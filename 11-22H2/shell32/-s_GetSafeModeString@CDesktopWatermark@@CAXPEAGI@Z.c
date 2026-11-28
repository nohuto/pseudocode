/*
 * XREFs of ?s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1805CE878
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x18014AAAC (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CDesktopWatermark::s_GetSafeModeString(unsigned __int16 *a1)
{
  bool v2; // zf
  WCHAR *v3; // r8
  int v4; // [rsp+30h] [rbp-D0h] BYREF
  char *v5; // [rsp+38h] [rbp-C8h]
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  char *v7; // [rsp+48h] [rbp-B8h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+88h] [rbp-78h]
  int v10; // [rsp+90h] [rbp-70h]
  const wchar_t *v11; // [rsp+98h] [rbp-68h]
  int *v12; // [rsp+A0h] [rbp-60h]
  int v13; // [rsp+A8h] [rbp-58h]
  __int64 v14; // [rsp+B0h] [rbp-50h]
  int v15; // [rsp+B8h] [rbp-48h]
  __int64 v16; // [rsp+C0h] [rbp-40h]
  int v17; // [rsp+C8h] [rbp-38h]
  __int128 v18; // [rsp+D0h] [rbp-30h]
  int v19; // [rsp+E0h] [rbp-20h]
  __int64 v20; // [rsp+E8h] [rbp-18h]
  int v21; // [rsp+F0h] [rbp-10h]
  WCHAR Buffer[128]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v23[128]; // [rsp+200h] [rbp+100h] BYREF
  char v24; // [rsp+300h] [rbp+200h] BYREF
  char v25; // [rsp+400h] [rbp+300h] BYREF

  QueryTable.Name = L"BuildLab";
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultType = 0x1000000;
  QueryTable.Flags = 288;
  QueryTable.EntryContext = &v6;
  v10 = 288;
  v11 = L"CSDVersion";
  v13 = 0x1000000;
  v12 = &v4;
  v6 = 0x1000000;
  v7 = &v24;
  v4 = 0x1000000;
  v5 = &v25;
  QueryTable.DefaultLength = 0;
  v9 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v18 = 0LL;
  v19 = 0;
  v20 = 0LL;
  v21 = 0;
  RtlQueryRegistryValuesEx(3u, &pszStart, &QueryTable, 0LL, 0LL);
  Buffer[0] = 0;
  LoadStringW(g_hinst, 0x8144u, Buffer, 128);
  v23[0] = 0;
  LoadStringW(g_hinst, 0x8145u, v23, 128);
  v2 = (_WORD)v4 == 0;
  v3 = Buffer;
  *a1 = 0;
  if ( !v2 )
    v3 = v23;
  StringCchPrintfW(a1, 644LL, v3, &pszStart, v7, v5);
}
