/*
 * XREFs of ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHI@Z @ 0x1801F8EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E1184 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180168224 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceAsync(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        const wchar_t *a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned int a7)
{
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(Microsoft::Diagnostics::UtcApiManager *, const wchar_t *, const wchar_t *, _QWORD, int, int, __int64, int); // r11
  int v15; // eax
  _BYTE v17[16]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  v19 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v17,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 224),
    (__int64)&v19);
  if ( v17[8] )
  {
    v14 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::UtcApiManager *, const wchar_t *, const wchar_t *, _QWORD, int, int, __int64, int))(*(_QWORD *)this + 152LL);
    LODWORD(v19) = a7;
    BYTE4(v19) = 1;
    v15 = v14(this, a2, a3, a4, a5, a6, v19, 1);
    v11 = v15;
    if ( v15 >= 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v12 = (unsigned int)v15;
    v13 = 1787LL;
  }
  else
  {
    v11 = -2017128405;
    v12 = 2277838891LL;
    v13 = 1784LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v12);
LABEL_7:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
  return v11;
}
