/*
 * XREFs of VslGetEtwDebugId
 * Callers:
 *     EtwpLocateDbgIdForRegEntry
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslGetEtwDebugId(_KPROCESS *a1, __int64 a2, void **a3, unsigned int *a4)
{
  struct _MDL *v8; // rbx
  struct _MDL *i; // rdx
  int v10; // edi
  struct _MDL *Pool2; // rax
  __int64 *v13[10]; // [rsp+30h] [rbp-99h] BYREF
  _QWORD v14[14]; // [rsp+80h] [rbp-49h] BYREF

  memset(v14, 0, 0x68uLL);
  memset(v13, 0, 0x48uLL);
  v8 = (struct _MDL *)*a3;
  for ( i = (struct _MDL *)*a3; ; i = Pool2 )
  {
    v10 = VslpLockPagesForTransfer((__int64)v13, i, *a4, 2, 0);
    if ( v10 < 0 )
    {
      break;
    }
    v14[1] = a1->SecureState.SecureHandle;
    v14[4] = v13[7];
    v14[3] = v13[0];
    v14[2] = a2;
    v10 = VslpEnterIumSecureMode(2u, 17, 0, (ULONGLONG)v14);
    VslpUnlockPagesForTransfer(v13);
    *a4 = v14[5];
    if ( v10 >= 0 )
    {
      *a3 = v8;
      return (unsigned int)v10;
    }
    if ( v10 != -1073741789 )
    {
      break;
    }
    if ( v8 != *a3 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_PAGED, *a4, 'TsmV');
    v8 = Pool2;
    if ( !Pool2 )
    {
      v10 = -1073741670;
      break;
    }
  }
  if ( v8 != *a3 && v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v10;
}
