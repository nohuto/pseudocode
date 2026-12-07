/*
 * XREFs of ApiSetEditionHandleAndPostKeyEvent
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionHandleAndPostKeyEvent
 *     SendMessageTo
 */

__int64 __fastcall ApiSetEditionHandleAndPostKeyEvent(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int16 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int16 a15,
        __int64 a16)
{
  unsigned int v16; // edi
  __int64 *v21; // rax
  __int64 v23; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+28h] [rbp-70h]
  __int64 v25; // [rsp+30h] [rbp-68h]
  __int64 v26; // [rsp+38h] [rbp-60h]
  __int64 v27; // [rsp+40h] [rbp-58h]
  __int64 v28; // [rsp+48h] [rbp-50h]
  __int64 v29; // [rsp+58h] [rbp-40h]
  __int64 v30; // [rsp+70h] [rbp-28h]
  __int64 v31; // [rsp+80h] [rbp-18h] BYREF

  v16 = 0;
  v31 = 0LL;
  if ( gpqForeground )
  {
    v21 = *(__int64 **)(gpqForeground + 120);
    if ( v21 || (v21 = *(__int64 **)(gpqForeground + 128)) != 0LL )
    {
      v31 = *v21;
    }
  }
  SendMessageTo(3LL, &v31, 8u);
  if ( qword_1C028E770 && (int)qword_1C028E770() >= 0 )
  {
    LOWORD(v30) = a15;
    LODWORD(v29) = a12;
    LOWORD(v28) = a10;
    LOWORD(v27) = a9;
    LOWORD(v26) = a8;
    LOWORD(v25) = a7;
    LODWORD(v24) = a6;
    LOBYTE(v23) = a5;
    return (unsigned int)EditionHandleAndPostKeyEvent(
                           a1,
                           a2,
                           a3,
                           a4,
                           v23,
                           v24,
                           v25,
                           v26,
                           v27,
                           v28,
                           a11,
                           v29,
                           a13,
                           a14,
                           v30,
                           a16);
  }
  return v16;
}
