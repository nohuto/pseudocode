/*
 * XREFs of WPP_RECORDER_SF_sdssqs @ 0x1C0024544
 * Callers:
 *     PciDebugDumpHotPlugAction @ 0x1C0021F68 (PciDebugDumpHotPlugAction.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_sdssqs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        char a7,
        const char *a8,
        const char *a9,
        char a10,
        const char *a11)
{
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rbp
  const char *v16; // r14
  __int64 v17; // r8
  __int64 v18; // r10
  __int64 v19; // r10
  const char *v20; // r12
  __int64 v21; // r9
  __int64 v22; // r9
  const char *v23; // r15
  __int64 v24; // r8
  const char *v25; // r11
  __int64 v26; // rdx
  __int64 v27; // rdx
  const char *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rbx
  int v34; // [rsp+20h] [rbp-98h]

  v11 = (__int64)a11;
  v12 = (__int64)a9;
  v13 = -1LL;
  v14 = (__int64)a8;
  v16 = a6;
  v17 = 5LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( a11 )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( a11[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a11;
    if ( !a11 )
      v20 = "NULL";
    if ( a9 )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( a9[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = a9;
    if ( !a9 )
      v23 = "NULL";
    if ( a8 )
    {
      v24 = -1LL;
      do
        ++v24;
      while ( a8[v24] );
      v17 = v24 + 1;
    }
    v25 = a8;
    if ( !a8 )
      v25 = "NULL";
    if ( a6 )
    {
      v26 = -1LL;
      do
        ++v26;
      while ( a6[v26] );
      v27 = v26 + 1;
    }
    else
    {
      v27 = 5LL;
    }
    v28 = a6;
    if ( !a6 )
      v28 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_6ab22a5abd58366f64216af9f1419641_Traceguids,
      16LL,
      v28,
      v27,
      &a7,
      4LL,
      v25,
      v17,
      v23,
      v22,
      &a10,
      8LL,
      v20,
      v19,
      0LL);
  }
  if ( v11 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( *(_BYTE *)(v11 + v29) );
  }
  if ( v12 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( *(_BYTE *)(v12 + v30) );
  }
  if ( v14 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( *(_BYTE *)(v31 + v14) );
  }
  if ( a6 )
  {
    do
      ++v13;
    while ( a6[v13] );
    v32 = v13 + 1;
  }
  else
  {
    v32 = 5LL;
  }
  if ( !a6 )
    v16 = "NULL";
  LOWORD(v34) = 16;
  return WppAutoLogTrace(a1, 4LL, 2LL, &WPP_6ab22a5abd58366f64216af9f1419641_Traceguids, v34, v16, v32, &a7);
}
