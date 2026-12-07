/*
 * XREFs of KsepGetLoadedModulesList
 * Callers:
 *     KsepResolveApplicableShimsForDriver
 *     KseRegisterShimEx
 * Callees:
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     ZwQuerySystemInformation
 */

__int64 __fastcall KsepGetLoadedModulesList(int **a1)
{
  ULONG i; // edi
  int *Paged; // rax
  int *v4; // rbx
  NTSTATUS v5; // eax
  int v6; // ebp
  unsigned int v7; // edi
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF

  ReturnLength = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  for ( i = 304; ; i = 296 * v6 + 8 )
  {
    Paged = (int *)KsepPoolAllocatePaged(i);
    v4 = Paged;
    if ( !Paged )
    {
      break;
    }
    v5 = ZwQuerySystemInformation(SystemModuleInformation, Paged, i, &ReturnLength);
    v6 = *v4;
    v7 = v5;
    if ( v5 >= 0 )
    {
      *a1 = v4;
      return v7;
    }
    if ( v5 != STATUS_INFO_LENGTH_MISMATCH )
    {
      KsepPoolFreePaged(v4);
      return v7;
    }
    KsepPoolFreePaged(v4);
  }
  return (unsigned int)-1073741670;
}
