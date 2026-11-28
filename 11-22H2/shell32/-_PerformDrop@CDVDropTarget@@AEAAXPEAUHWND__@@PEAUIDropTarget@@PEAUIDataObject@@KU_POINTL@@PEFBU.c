/*
 * XREFs of ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180382C78
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036BFEC (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801B2130 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1802BB97C (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ?GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z @ 0x18036ED60 (-GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z.c)
 */

void __fastcall CDVDropTarget::_PerformDrop(
        CDVDropTarget *this,
        EdpHelpers *a2,
        struct IDropTarget *a3,
        struct IDataObject *a4,
        unsigned int a5,
        struct _POINTL a6,
        const struct _ITEMID_CHILD *a7,
        unsigned int *a8)
{
  int v12; // edi
  __int64 v13; // [rsp+50h] [rbp-41h] BYREF
  GUID fmtid; // [rsp+58h] [rbp-39h] BYREF
  DWORD pid; // [rsp+68h] [rbp-29h]
  struct SORTCOLUMN v16; // [rsp+70h] [rbp-21h] BYREF

  v12 = 0;
  if ( ((__int64 (__fastcall *)(struct IDropTarget *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_e0eecf93_8b48_44af_a377_07852487b85c,
         &v13) < 0 )
  {
    if ( (int)EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(a2, a3, a4, 0LL) >= 0 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))a3->lpVtbl[2].QueryInterface)(a3, a4, a5, a6, a8);
  }
  else
  {
    pid = 0;
    fmtid = 0LL;
    if ( (int)CDefView::GetSortColumns((CDVDropTarget *)((char *)this - 512), &v16, 1u) >= 0 )
    {
      pid = v16.propkey.pid;
      fmtid = v16.propkey.fmtid;
    }
    LOBYTE(v12) = (unsigned int)CDefView::IsMoveInSameFolder((CDVDropTarget *)((char *)this - 512)) == 0;
    (*(void (__fastcall **)(__int64, struct IDataObject *, _QWORD, struct _POINTL, const struct _ITEMID_CHILD *, int, GUID *, _DWORD, unsigned int *))(*(_QWORD *)v13 + 56LL))(
      v13,
      a4,
      a5,
      a6,
      a7,
      v12,
      &fmtid,
      *a8,
      a8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
}
