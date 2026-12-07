/*
 * XREFs of PiSwInterfaceCreate
 * Callers:
 *     PiSwCompleteCreate
 *     PiSwIrpInterfaceRegister
 * Callees:
 *     ExAllocatePool2
 *     PiSwInterfaceFree
 *     PnpAllocatePWSTR
 *     PnpCopyDevPropertyArray
 */

__int64 __fastcall PiSwInterfaceCreate(NTSTRSAFE_PCWSTR pszSrc, __int64 a2, unsigned int a3, PVOID *a4)
{
  PVOID *Pool2; // rax
  int PWSTR; // ebx
  __int64 v10; // r8

  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'WpnP');
  *a4 = Pool2;
  if ( Pool2 )
  {
    PWSTR = PnpAllocatePWSTR(pszSrc, 0x7FFFFFFFuLL, 0x57706E50u, Pool2 + 2);
    if ( PWSTR >= 0 )
    {
      PWSTR = PnpCopyDevPropertyArray(a3, a2, v10, (_DWORD *)*a4 + 8, (PVOID *)*a4 + 3);
      if ( PWSTR >= 0 )
      {
        return (unsigned int)PWSTR;
      }
    }
  }
  else
  {
    PWSTR = -1073741670;
  }
  if ( *a4 )
  {
    PiSwInterfaceFree(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)PWSTR;
}
