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

__int64 __fastcall VslGetEtwDebugId(__int64 a1, __int64 a2, void **a3, unsigned int *a4)
{
  struct _MDL *v8; // rbx
  struct _MDL *i; // rdx
  int v10; // edi
  struct _MDL *Pool2; // rax
  __int64 v12; // rcx
  __int64 *v14[10]; // [rsp+30h] [rbp-99h] BYREF
  _QWORD v15[14]; // [rsp+80h] [rbp-49h] BYREF

  memset(v15, 0, 0x68uLL);
  memset(v14, 0, 0x48uLL);
  v8 = (struct _MDL *)*a3;
  for ( i = (struct _MDL *)*a3; ; i = Pool2 )
  {
    v10 = VslpLockPagesForTransfer((__int64)v14, i, *a4, 2, 0);
    if ( v10 < 0 )
    {
      break;
    }
    v15[1] = *(_QWORD *)(a1 + 992);
    v15[4] = v14[7];
    LOBYTE(v12) = 2;
    v15[3] = v14[0];
    v15[2] = a2;
    v10 = VslpEnterIumSecureMode(v12, 17LL, 0LL, v15);
    VslpUnlockPagesForTransfer(v14);
    *a4 = v15[5];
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
