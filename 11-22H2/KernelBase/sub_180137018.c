/*
 * XREFs of sub_180137018 @ 0x180137018
 * Callers:
 *     sub_180136E3C @ 0x180136E3C (sub_180136E3C.c)
 * Callees:
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     IsDebuggerPresent @ 0x180016910 (IsDebuggerPresent.c)
 *     OutputDebugStringW @ 0x180060070 (OutputDebugStringW.c)
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 *     sub_18008CC30 @ 0x18008CC30 (sub_18008CC30.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180138994 @ 0x180138994 (sub_180138994.c)
 *     sub_18013A278 @ 0x18013A278 (sub_18013A278.c)
 */

void __fastcall __noreturn sub_180137018(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _WORD *a8)
{
  int v11; // eax
  int v12; // eax
  bool v13; // zf
  int v14; // r12d
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+24h] [rbp-DCh]
  int v20; // [rsp+28h] [rbp-D8h]
  int v21; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v22; // [rsp+30h] [rbp-D0h]
  _WORD *v23; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  int v28; // [rsp+60h] [rbp-A0h]
  int v29; // [rsp+64h] [rbp-9Ch]
  __int128 v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+78h] [rbp-88h]
  __int128 v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  __int64 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  _BYTE v37[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2072]; // [rsp+4C0h] [rbp+3C0h] BYREF

  OutputString[0] = 0;
  v37[0] = 0;
  v11 = *(_DWORD *)(a7 + 4);
  v20 = *(_DWORD *)a7;
  v21 = v11;
  v12 = sub_18008CC30(v20);
  v13 = *(_BYTE *)(a7 + 8) == 0;
  v14 = v12;
  v18 = 3;
  v15 = 0;
  if ( !v13 )
    v15 = 8;
  v19 = v15;
  v22 = _InterlockedIncrement(&dword_180383B04);
  if ( !a8 || (v23 = a8, !*a8) )
    v23 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v27 = a3;
  v33 = 0LL;
  v28 = a2;
  v29 = v14;
  v25 = 0LL;
  v26 = 0LL;
  v35 = a6;
  v36 = a1;
  v32 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( qword_180383530 )
    v34 = qword_180383530(v16);
  else
    v34 = 0LL;
  if ( qword_180384DC8 )
    qword_180384DC8(&v18);
  if ( qword_180383520 )
    qword_180383520(&v18, v37, 1024LL);
  if ( qword_180383518 )
    qword_180383518(&v18);
  if ( qword_180384F20 && (v19 & 2) == 0 )
    qword_180384F20(&v18);
  if ( v20 >= 0 )
  {
    v20 = -2147418113;
    v21 = sub_18007CDA0(-2147418113);
  }
  if ( (byte_180384F00
     || (!qword_180384EF8 ? (v17 = IsDebuggerPresent()) : (v17 = (unsigned __int8)qword_180384EF8(v16)), v17))
    && (v19 & 2) == 0 )
  {
    if ( qword_180384F08 && !byte_180384F11 )
      qword_180384F08(&v18, OutputString, 2048LL);
    if ( !OutputString[0] )
      sub_180138994(OutputString, 2048LL, &v18);
    OutputDebugStringW(OutputString);
  }
  else if ( qword_180384F08 && !byte_180384F11 )
  {
    qword_180384F08(&v18, 0LL, 0LL);
  }
  if ( (v19 & 4) != 0 || byte_180384F10 )
  {
    if ( qword_180384DE0 )
      qword_180384DE0(v16);
  }
  sub_18013A278(&v18);
}
