/*
 * XREFs of sub_18014AC44 @ 0x18014AC44
 * Callers:
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800ACFFC @ 0x1800ACFFC (sub_1800ACFFC.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014AC44(
        __int16 *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rbx
  ULONG v13; // eax
  ULONG v14; // ecx
  _QWORD *v15; // rax
  _QWORD *v16; // r11
  __int64 (__fastcall *v17)(_QWORD *, _QWORD, __int64, _QWORD, __int64); // rax

  v8 = a8;
  if ( a8 && (a1 || a6) )
  {
LABEL_9:
    v14 = 87;
    goto LABEL_10;
  }
  v13 = sub_1800ACFFC((__int128 **)&a6);
  if ( !v13 )
  {
    v15 = sub_1800353B0(a1, a6, (_QWORD *)((unsigned __int64)&a8 & -(__int64)(v8 != 0)));
    v16 = v15;
    if ( v15 )
    {
      v17 = (__int64 (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD, __int64))v15[33];
      if ( v17 )
        return v17(v16, a2, a3, a4, a5);
    }
    goto LABEL_9;
  }
  v14 = v13;
LABEL_10:
  RtlSetLastWin32Error(v14);
  return 0LL;
}
