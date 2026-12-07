/*
 * XREFs of VslConnectSwInterrupt
 * Callers:
 *     KiConnectSwInterrupt
 *     PipInitializeCoreDriversAndElam
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     HvlIsCoreSharingPossible
 *     HvlQueryVsmConnection
 *     KeBugCheckEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KiAreCodePatchesAllowed
 *     memset
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslConnectSwInterrupt(struct _MDL *BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  int v5; // eax
  int v6; // eax
  struct _MDL *Pool2; // rax
  int v8; // eax
  __int64 Prcb; // rax
  int v10; // edx
  ULONG_PTR BugCheckParameter4; // rdi
  __int64 **v12; // rbx
  __int64 v13; // r15
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v15[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v16; // [rsp+48h] [rbp-B8h]
  int v17; // [rsp+4Ah] [rbp-B6h]
  __int16 v18; // [rsp+4Eh] [rbp-B2h]
  _QWORD v19[14]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v20[28]; // [rsp+C0h] [rbp-40h] BYREF

  v17 = 0;
  v18 = 0;
  v14 = 0;
  if ( !HvlQueryVsmConnection(0LL) )
  {
    return 3224698910LL;
  }
  if ( BugCheckParameter3 > 0x1FA000 )
  {
    KeBugCheckEx(0x13Du, 0xFFFFFFFFuLL, (ULONG_PTR)BugCheckParameter2, BugCheckParameter3, 0x1FA000uLL);
  }
  memset(v20, 0, 0xD8uLL);
  if ( BugCheckParameter2 )
  {
    v5 = VslpLockPagesForTransfer((__int64)v20, BugCheckParameter2, BugCheckParameter3, 0, 0);
    if ( v5 < 0 )
    {
      KeBugCheckEx(0x13Du, 0xFFFFFFFEuLL, (ULONG_PTR)BugCheckParameter2, BugCheckParameter3, v5);
    }
  }
  v6 = VslpLockPagesForTransfer((__int64)&v20[9], (struct _MDL *)&VslpTraceLog, 0xA08u, 2, 0);
  if ( v6 < 0 )
  {
    KeBugCheckEx(0x13Du, 0xFFFFFFFCuLL, (ULONG_PTR)&VslpTraceLog, 0xA08uLL, v6);
  }
  memset(v19, 0, 0x68uLL);
  v19[1] = v20[0];
  v19[2] = v20[7];
  v19[4] = v20[9];
  v19[5] = v20[16];
  if ( KiAreCodePatchesAllowed() )
  {
    Pool2 = (struct _MDL *)VslpHotpatchLog;
    if ( VslpHotpatchLog
      || (Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50008uLL, 'goLH'),
          (VslpHotpatchLog = (ULONG_PTR)Pool2) != 0) )
    {
      v8 = VslpLockPagesForTransfer((__int64)&v20[18], Pool2, 0x50008u, 2, 2);
      if ( v8 < 0 )
      {
        KeBugCheckEx(0x13Du, 0xFFFFFFFBuLL, VslpHotpatchLog, 0x50008uLL, v8);
      }
      v19[6] = v20[18];
      v19[7] = v20[25];
    }
  }
  v15[1] = (unsigned __int16 *)qword_140D1EFF8[0];
  v15[0] = (unsigned __int16 *)KeActiveProcessors;
  v16 = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v14, v15) )
  {
    Prcb = KeGetPrcb(v14);
    if ( ((*(_QWORD *)(Prcb + 34912) - 1LL) & *(_QWORD *)(Prcb + 34912)) != 0 )
    {
      LODWORD(v19[3]) |= 1u;
      break;
    }
  }
  if ( HvlIsCoreSharingPossible() )
  {
    LODWORD(v19[3]) = v10 | 1;
  }
  BugCheckParameter4 = (int)VslpEnterIumSecureMode(2u, 52, 0, (ULONGLONG)v19);
  v12 = (__int64 **)v20;
  v13 = 3LL;
  do
  {
    if ( *((_WORD *)v12 + 9) )
    {
      VslpUnlockPagesForTransfer(v12);
    }
    v12 += 9;
    --v13;
  }
  while ( v13 );
  if ( (BugCheckParameter4 & 0x80000000) != 0LL )
  {
    KeBugCheckEx(0x13Du, 0xFFFFFFFDuLL, (ULONG_PTR)BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
  }
  return (unsigned int)BugCheckParameter4;
}
