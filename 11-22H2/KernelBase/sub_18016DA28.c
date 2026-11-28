/*
 * XREFs of sub_18016DA28 @ 0x18016DA28
 * Callers:
 *     sub_1800FE110 @ 0x1800FE110 (sub_1800FE110.c)
 * Callees:
 *     sub_1800FE0A4 @ 0x1800FE0A4 (sub_1800FE0A4.c)
 *     sub_1800FE22C @ 0x1800FE22C (sub_1800FE22C.c)
 *     PcwIsNotifierAlive @ 0x18016C9C0 (PcwIsNotifierAlive.c)
 *     sub_18016E01C @ 0x18016E01C (sub_18016E01C.c)
 */

__int64 __fastcall sub_18016DA28(__int64 a1, __int64 a2)
{
  _RTL_SRWLOCK *v4; // rbp
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _RTL_SRWLOCK *v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // rax
  char OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2 || *(_DWORD *)(a2 + 4) )
  {
    v9 = (_RTL_SRWLOCK *)(a1 + 128);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
    v10 = sub_1800FE0A4(a1, (_QWORD *)a2);
    v11 = v10;
    if ( v10 )
    {
      --*(_DWORD *)(a1 + 152);
      v12 = *v10;
      if ( *(_QWORD **)(*v10 + 8LL) != v10 || (v13 = (_QWORD *)v10[1], (_QWORD *)*v13 != v11) )
LABEL_17:
        __fastfail(3u);
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
    }
    RtlReleaseSRWLockExclusive(v9);
    if ( v11 )
      sub_18016E01C(*(_QWORD *)(a1 + 176));
  }
  else
  {
    v4 = (_RTL_SRWLOCK *)(a1 + 128);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
    v5 = *(_QWORD **)(a1 + 136);
    while ( v5 != (_QWORD *)(a1 + 136) )
    {
      v6 = v5;
      v5 = (_QWORD *)*v5;
      PcwIsNotifierAlive(&OutputBuffer, *(_QWORD *)(a1 + 168), v6 + 4);
      if ( !OutputBuffer )
      {
        --*(_DWORD *)(a1 + 152);
        v7 = *v6;
        if ( *(_QWORD **)(*v6 + 8LL) != v6 )
          goto LABEL_17;
        v8 = (_QWORD *)v6[1];
        if ( (_QWORD *)*v8 != v6 )
          goto LABEL_17;
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        sub_18016E01C(*(_QWORD *)(a1 + 176));
      }
    }
    RtlReleaseSRWLockExclusive(v4);
  }
  return sub_1800FE22C(a1, 0, 0LL, 0);
}
