/*
 * XREFs of ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z
 * Callers:
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
