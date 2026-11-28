/*
 * XREFs of ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x180310330
 * Callers:
 *     ??0CPickerClosingOperation@@QEAA@PEAX@Z @ 0x18030EFC8 (--0CPickerClosingOperation@@QEAA@PEAX@Z.c)
 *     ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x180378F10 (-HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFutureFileTime(unsigned int a1, struct _FILETIME *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = 0;
  v4 = 10000LL * a1;
  if ( is_mul_ok(a1, 0x2710uLL)
    && (GetSystemTimeAsFileTime(&SystemTimeAsFileTime),
        v4 + *(_QWORD *)&SystemTimeAsFileTime >= *(unsigned __int64 *)&SystemTimeAsFileTime) )
  {
    *a2 = (struct _FILETIME)(v4 + *(_QWORD *)&SystemTimeAsFileTime);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v3;
}
