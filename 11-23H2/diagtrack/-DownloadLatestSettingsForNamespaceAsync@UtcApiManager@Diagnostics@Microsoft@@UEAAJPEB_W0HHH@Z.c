/*
 * XREFs of ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHH@Z @ 0x1801F7C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E15C4 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180167AF4 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceAsync(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        const wchar_t *a3,
        unsigned int a4,
        int a5,
        int a6)
{
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  _BYTE v16[16]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v18 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v16,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 224),
    (__int64)&v18);
  if ( v16[8] )
  {
    v13 = *(_QWORD *)this;
    BYTE4(v18) = 0;
    v14 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::UtcApiManager *, const wchar_t *, const wchar_t *, _QWORD, int, int, __int64, int))(v13 + 152))(
            this,
            a2,
            a3,
            a4,
            a5,
            a6,
            v18,
            1);
    v10 = v14;
    if ( v14 >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v11 = (unsigned int)v14;
    v12 = 1723LL;
  }
  else
  {
    v10 = -2017128405;
    v11 = 2277838891LL;
    v12 = 1720LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v11);
LABEL_7:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
  return v10;
}
