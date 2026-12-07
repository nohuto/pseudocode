/*
 * XREFs of ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     HIMAGELIST_QueryInterface
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ImageList_GetMirrored(struct _IMAGELIST *a1, struct IImageList **a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  v3 = HIMAGELIST_QueryInterface(a1, &GUID_e94cc23b_0916_4ba6_93f4_aa52b5355ee8, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, GUID *, struct IImageList **))(*(_QWORD *)ppv + 56LL))(
           ppv,
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           a2);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)v3;
}
