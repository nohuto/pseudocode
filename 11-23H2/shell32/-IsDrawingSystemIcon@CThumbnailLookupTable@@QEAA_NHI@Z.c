/*
 * XREFs of ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x1801B08F4
 * Callers:
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x1801B5E50 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x180358650 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1803DFA30 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x1803E14E0 (-_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801B05AC (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CThumbnailLookupTable::IsDrawingSystemIcon(
        CThumbnailLookupTable *this,
        unsigned int a2,
        unsigned int a3)
{
  bool v6; // di
  int v8; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-28h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v6 = 0;
  v9 = 0LL;
  if ( (int)CThumbnailLookupTable::GetAggregatedImageList(this, a3, &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120, &v9) >= 0
    && (*(int (__fastcall **)(void *, _QWORD, int *, _BYTE *))(*(_QWORD *)v9 + 56LL))(v9, a2, &v8, v10) >= 0 )
  {
    v6 = v8 == 0;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return v6;
}
