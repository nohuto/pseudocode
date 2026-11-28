/*
 * XREFs of ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x1800A411C
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A3B4C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 * Callees:
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x18006BB48 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A4250 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x1800A43C8 (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ @ 0x1800A44F8 (-ensure_data@-$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z @ 0x1800A5F58 (--$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PaintBatch::BeginBatch(PaintBatch *this, int a2, const struct tagRECT *a3)
{
  int v4; // edi
  std::_Ref_count_base **v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rax
  volatile signed __int32 *v9; // rcx
  int v10; // [rsp+30h] [rbp-39h] BYREF
  int v11; // [rsp+34h] [rbp-35h] BYREF
  _BYTE v12[16]; // [rsp+38h] [rbp-31h] BYREF
  int v13; // [rsp+48h] [rbp-21h] BYREF
  void **v14; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v15[3]; // [rsp+58h] [rbp-11h] BYREF
  int v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  std::_Ref_count_base *v18[2]; // [rsp+80h] [rbp+17h]

  v4 = a2;
  v13 = a2;
  v6 = (std::_Ref_count_base **)((char *)this + 48);
  v7 = *((_QWORD *)this + 6);
  if ( v7 && (*(_QWORD *)(v7 + 128) || (*(_DWORD *)(v7 + 32) & 0x100) != 0) )
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset((_QWORD *)this + 6);
  v8 = (_QWORD *)tip::tip_test<_tip_PaintWallpaperTest>::ensure_data(v6);
  tip::details::test_common_data<0>::start(*v8 + 8LL, v12);
  v14 = &tip::test_watcher<_tip_DisableSpotlightCollectionTest>::`vftable';
  v15[0] = 0LL;
  v15[1] = &v14;
  v15[2] = 0LL;
  v16 = 0;
  v17 = 0LL;
  if ( *v6 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  *(_OWORD *)v18 = 0LL;
  v9 = (volatile signed __int32 *)v6[1];
  if ( v9 )
  {
    _InterlockedIncrement(v9 + 2);
    v9 = (volatile signed __int32 *)v6[1];
    v4 = v13;
  }
  v18[0] = *v6;
  v18[1] = (std::_Ref_count_base *)v9;
  v10 = a3->bottom - a3->top;
  v11 = a3->right - a3->left;
  DesktopWallpaperTelemetry::BeginBatch<unsigned int const &,unsigned int &,long const &,long const &,long,long>(
    (_DWORD)this + 72,
    (unsigned int)&v13,
    (_DWORD)a3,
    (_DWORD)a3 + 4,
    (__int64)&v11,
    (__int64)&v10);
  *((_DWORD *)this + 26) = v4;
  *(struct tagRECT *)((char *)this + 108) = *a3;
  if ( v18[1] )
    std::_Ref_count_base::_Decref(v18[1]);
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
}
