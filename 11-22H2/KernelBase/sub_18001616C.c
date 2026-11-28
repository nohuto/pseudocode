/*
 * XREFs of sub_18001616C @ 0x18001616C
 * Callers:
 *     sub_180015D54 @ 0x180015D54 (sub_180015D54.c)
 * Callees:
 *     sub_180015C90 @ 0x180015C90 (sub_180015C90.c)
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     IsDebuggerPresent @ 0x180016910 (IsDebuggerPresent.c)
 *     sub_180016A34 @ 0x180016A34 (sub_180016A34.c)
 *     sub_180016AF0 @ 0x180016AF0 (sub_180016AF0.c)
 *     OutputDebugStringW @ 0x180060070 (OutputDebugStringW.c)
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 *     sub_18008CC30 @ 0x18008CC30 (sub_18008CC30.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180138994 @ 0x180138994 (sub_180138994.c)
 *     sub_18013908C @ 0x18013908C (sub_18013908C.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

void __fastcall sub_18001616C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        _WORD *a9,
        int a10,
        LPCWSTR lpOutputString,
        int a12,
        _BYTE *a13,
        int a14,
        __int64 a15)
{
  int v17; // esi
  unsigned int v18; // edi
  int v19; // eax
  _WORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 (*v25)(void); // rax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  int v32; // [rsp+88h] [rbp+10h]

  v32 = a2;
  v17 = 0;
  *lpOutputString = 0;
  *a13 = 0;
  v18 = *(_DWORD *)a8;
  *(_DWORD *)(a15 + 8) = *(_DWORD *)a8;
  *(_DWORD *)(a15 + 12) = *(_DWORD *)(a8 + 4);
  switch ( a7 )
  {
    case 0:
      v19 = sub_18013908C(v18);
      goto LABEL_4;
    case 1:
      v19 = sub_180016A34(v18);
LABEL_4:
      v17 = v19;
      break;
    case 2:
      if ( (v18 & 0x80000000) == 0 )
      {
        v18 = -2147024228;
        sub_180015C90(a1, a2, a3, a4, a5, a6, 0x8007029C);
        *(_DWORD *)(a15 + 8) = -2147024228;
        *(_DWORD *)(a15 + 12) = sub_18007CDA0(2147943068LL, v28, v29, v30);
      }
      v19 = sub_180016AF0(v18);
      goto LABEL_4;
    case 3:
      v19 = sub_18008CC30(v18);
      goto LABEL_4;
  }
  *(_DWORD *)a15 = a7;
  *(_DWORD *)(a15 + 4) = 0;
  if ( *(_BYTE *)(a8 + 8) )
    *(_DWORD *)(a15 + 4) = 8;
  *(_DWORD *)(a15 + 16) = _InterlockedIncrement(&dword_180383B04);
  v20 = a9;
  if ( !a9 || !*a9 )
    v20 = 0LL;
  *(_QWORD *)(a15 + 24) = v20;
  *(_DWORD *)(a15 + 32) = GetCurrentThreadId();
  *(_DWORD *)(a15 + 64) = v32;
  *(_QWORD *)(a15 + 40) = a5;
  *(_QWORD *)(a15 + 136) = a6;
  *(_QWORD *)(a15 + 144) = a1;
  v25 = (__int64 (*)(void))qword_180383530;
  *(_QWORD *)(a15 + 56) = a3;
  *(_DWORD *)(a15 + 68) = v17;
  *(_QWORD *)(a15 + 48) = a4;
  *(_QWORD *)(a15 + 72) = 0LL;
  *(_OWORD *)(a15 + 80) = 0LL;
  *(_OWORD *)(a15 + 96) = 0LL;
  *(_OWORD *)(a15 + 112) = 0LL;
  if ( v25 )
    v26 = v25();
  else
    v26 = 0LL;
  *(_QWORD *)(a15 + 128) = v26;
  if ( qword_180384DC8 )
    qword_180384DC8(a15);
  if ( qword_180383520 )
    qword_180383520(a15, a13, 1024LL);
  if ( qword_180383518 )
    qword_180383518(a15);
  if ( qword_180384F20 && (*(_BYTE *)(a15 + 4) & 2) == 0 )
    qword_180384F20(a15);
  if ( *(int *)(a15 + 8) >= 0 )
  {
    if ( a7 != 3 )
      sub_18013A374(v22);
    *(_DWORD *)(a15 + 8) = -2147418113;
    *(_DWORD *)(a15 + 12) = sub_18007CDA0(2147549183LL, v21, v23, v24);
  }
  if ( (byte_180384F00
     || (qword_180384EF8 ? (v27 = (unsigned __int8)qword_180384EF8(v22)) : (v27 = IsDebuggerPresent()), v27))
    && (*(_BYTE *)(a15 + 4) & 2) == 0 )
  {
    if ( qword_180384F08 && !byte_180384F11 )
      qword_180384F08(a15, lpOutputString, 2048LL);
    if ( !*lpOutputString )
      sub_180138994(lpOutputString, 2048LL, a15);
    OutputDebugStringW(lpOutputString);
  }
  else if ( qword_180384F08 && !byte_180384F11 )
  {
    qword_180384F08(a15, 0LL, 0LL);
  }
  if ( (*(_BYTE *)(a15 + 4) & 4) != 0 || byte_180384F10 )
  {
    if ( qword_180384DE0 )
      qword_180384DE0(v22);
  }
}
