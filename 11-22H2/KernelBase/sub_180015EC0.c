/*
 * XREFs of sub_180015EC0 @ 0x180015EC0
 * Callers:
 *     sub_180015EB4 @ 0x180015EB4 (sub_180015EB4.c)
 * Callees:
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     IsDebuggerPresent @ 0x180016910 (IsDebuggerPresent.c)
 *     sub_180016A34 @ 0x180016A34 (sub_180016A34.c)
 *     OutputDebugStringW @ 0x180060070 (OutputDebugStringW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180138994 @ 0x180138994 (sub_180138994.c)
 *     sub_18013A278 @ 0x18013A278 (sub_18013A278.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

void __fastcall sub_180015EC0(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6, int *a7, _WORD *a8)
{
  int v11; // eax
  int v12; // eax
  __int64 v13; // r8
  bool v14; // zf
  int v15; // r15d
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // [rsp+20h] [rbp-E0h] BYREF
  int v20; // [rsp+24h] [rbp-DCh]
  int v21; // [rsp+28h] [rbp-D8h]
  int v22; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v23; // [rsp+30h] [rbp-D0h]
  _WORD *v24; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  __int64 v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  int v29; // [rsp+60h] [rbp-A0h]
  int v30; // [rsp+64h] [rbp-9Ch]
  __int128 v31; // [rsp+68h] [rbp-98h]
  __int128 v32; // [rsp+78h] [rbp-88h]
  __int128 v33; // [rsp+88h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  __int64 v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  __int64 v37; // [rsp+B0h] [rbp-50h]
  char v38[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2048]; // [rsp+4C0h] [rbp+3C0h] BYREF

  OutputString[0] = 0;
  v38[0] = 0;
  v11 = a7[1];
  v21 = *a7;
  v22 = v11;
  v12 = sub_180016A34();
  v14 = *(_BYTE *)(v13 + 8) == 0;
  v15 = v12;
  v19 = 1;
  v16 = 0;
  if ( !v14 )
    v16 = 8;
  v20 = v16;
  v23 = _InterlockedIncrement(&dword_180383B04);
  if ( !a8 || (v24 = a8, !*a8) )
    v24 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v28 = a3;
  v34 = 0LL;
  v29 = a2;
  v30 = v15;
  v26 = 0LL;
  v27 = 0LL;
  v36 = a6;
  v37 = a1;
  v33 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( qword_180383530 )
    v35 = qword_180383530(v17);
  else
    v35 = 0LL;
  if ( qword_180384DC8 )
    qword_180384DC8(&v19);
  if ( qword_180383520 )
    qword_180383520(&v19, v38, 1024LL);
  if ( qword_180383518 )
    qword_180383518(&v19);
  if ( qword_180384F20 && (v20 & 2) == 0 )
    qword_180384F20(&v19);
  if ( v21 >= 0 )
    sub_18013A374(v17);
  if ( (byte_180384F00
     || (qword_180384EF8 ? (v18 = (unsigned __int8)qword_180384EF8(v17)) : (v18 = IsDebuggerPresent()), v18))
    && (v20 & 2) == 0 )
  {
    if ( qword_180384F08 && !byte_180384F11 )
      qword_180384F08(&v19, OutputString, 2048LL);
    if ( !OutputString[0] )
      sub_180138994(OutputString, 2048LL, &v19);
    OutputDebugStringW(OutputString);
  }
  else if ( qword_180384F08 && !byte_180384F11 )
  {
    qword_180384F08(&v19, 0LL, 0LL);
  }
  if ( ((v20 & 4) != 0 || byte_180384F10) && qword_180384DE0 )
    qword_180384DE0(v17);
  if ( (v20 & 1) != 0 )
    sub_18013A278(&v19);
}
