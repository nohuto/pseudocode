/*
 * XREFs of VslSecurePoolAllocate
 * Callers:
 *     ExAllocatePool3
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslSecurePoolAllocate(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct _MDL *a4,
        __int64 a5,
        unsigned int a6,
        _QWORD *a7)
{
  __int64 v11; // rcx
  int v12; // ebx
  __int64 *v14[10]; // [rsp+30h] [rbp-B1h] BYREF
  _QWORD v15[14]; // [rsp+80h] [rbp-61h] BYREF

  memset(v15, 0, 0x68uLL);
  memset(v14, 0, 0x48uLL);
  v15[5] = a5;
  v15[1] = a1;
  v15[2] = a3;
  v15[6] = __PAIR64__(a6, a2);
  v12 = VslpLockPagesForTransfer((__int64)v14, a4, a3, 0, 0);
  if ( v12 >= 0 )
  {
    v15[3] = v14[0];
    LOBYTE(v11) = 2;
    v15[4] = v14[7];
    v12 = VslpEnterIumSecureMode(v11, 81LL, 0LL, v15);
    if ( v12 >= 0 )
    {
      *a7 = v15[2];
    }
  }
  if ( v14[0] )
  {
    VslpUnlockPagesForTransfer(v14);
  }
  return (unsigned int)v12;
}
