/*
 * XREFs of ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x1803799AC
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x180379EB8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18037A798 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Make@VCMruDataCompare@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMruDataCompare@@@12@XZ @ 0x1803790B0 (--$Make@VCMruDataCompare@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMruDataCompare@@@12@XZ.c)
 *     ?GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z @ 0x180408950 (-GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::GetMruDataList(CQuickSharingTargetList *this, struct IMruDataList2 **a2)
{
  IImmersiveRawInputTouchNotification **v3; // rax
  struct IMruDataCompare *v4; // rbx
  IImmersiveRawInputTouchNotification *v5; // rcx
  unsigned int QuickLinkDataList; // edi
  IImmersiveRawInputTouchNotification *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  *a2 = 0LL;
  v3 = Microsoft::WRL::Details::Make<CMruDataCompare,>(&v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(IImmersiveRawInputTouchNotification *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v4 )
  {
    QuickLinkDataList = GetQuickLinkDataList(v4, a2);
    (*(void (__fastcall **)(struct IMruDataCompare *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return QuickLinkDataList;
}
