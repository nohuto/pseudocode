/*
 * XREFs of ?xxxManageKeyboardModifiers@@YAXPEAUtagKL@@0@Z
 * Callers:
 *     xxxChangeForegroundKeyboardTable
 * Callees:
 *     ?xxxAdjustPushStateForKL@@YAXPEAUtagTHREADINFO@@PEAEPEAUtagKL@@22@Z
 *     __security_check_cookie
 *     xxxKeyEventEx
 */

void __fastcall xxxManageKeyboardModifiers(struct tagKL *a1, struct tagKL *a2)
{
  struct tagTHREADINFO *v2; // rsi
  __int64 v3; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int8 v11[16]; // [rsp+50h] [rbp-48h] BYREF
  __int128 v12; // [rsp+60h] [rbp-38h]

  v2 = gptiCurrent;
  v3 = 0LL;
  if ( *((_QWORD *)gptiCurrent + 55) )
  {
    if ( a1 )
    {
      *(_OWORD *)v11 = 0LL;
      v12 = 0LL;
      xxxAdjustPushStateForKL(gptiCurrent, v11, a1, a1, a2);
      xxxAdjustPushStateForKL(v2, v11, a2, a1, a2);
      v6 = *((_QWORD *)a1 + 6);
      if ( v6 )
      {
        v7 = *(unsigned int *)(*(_QWORD *)(v6 + 32) + 80LL);
        if ( (v7 & 1) != 0 && (*(_BYTE *)(SGDGetUserSessionState(v7) + 14060) & 4) == 0 )
        {
          xxxKeyEventEx(32930LL, 0x21Du, 0, 0LL, 0LL, 0LL, 0, 0, 0LL, 0LL);
        }
      }
    }
    else
    {
      do
      {
        *(_BYTE *)(*((_QWORD *)v2 + 55) + v3 + 236) &= 0xAAu;
        v8 = SGDGetUserSessionState(a1);
        *(_BYTE *)(v8 + v3 + 13992) &= 0xAAu;
        v10 = SGDGetUserSessionState(v9);
        *(_BYTE *)(v10 + v3++ + 14056) &= 0xAAu;
      }
      while ( v3 < 64 );
    }
  }
}
