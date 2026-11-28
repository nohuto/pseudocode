/*
 * XREFs of ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ @ 0x1801068C0
 * Callers:
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x180105428 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801056D0 (-GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180105EA0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::UpdateCacheHistoryList(char **this)
{
  char *v2; // rax
  __int64 v3; // r8
  _WORD *v4; // rdx
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // edi
  void *v9; // rdi
  unsigned __int64 v10; // r8
  void **v12; // [rsp+20h] [rbp-268h]
  LPVOID pv[4]; // [rsp+30h] [rbp-258h] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v2 = (char *)(this + 32);
  v3 = 5LL;
  do
  {
    v4 = v2;
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v4 = *(_WORD **)v2;
    *((_QWORD *)v2 + 2) = 0LL;
    *v4 = 0;
    v2 += 32;
    --v3;
  }
  while ( v3 );
  v5 = 0;
  while ( 1 )
  {
    LODWORD(v12) = v5;
    v6 = StringCchPrintfW(Buffer, 260LL, L"%s%u", L"BackgroundHistoryPath", v12);
    v8 = v6;
    if ( v6 < 0 )
      break;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    if ( (int)SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                (const WCHAR *)Buffer,
                v7,
                pv) < 0 )
    {
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      return 0LL;
    }
    v9 = pv[0];
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)pv[0] + v10) );
    std::wstring::assign(&this[4 * v5 + 32], pv[0], v10);
    if ( v9 )
      CoTaskMemFree(v9);
    if ( ++v5 >= 5 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCC,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
    (const char *)(unsigned int)v6);
  return v8;
}
