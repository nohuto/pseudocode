/*
 * XREFs of ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800AEE74
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800AEC74 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1801CD7B0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801CD8E0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x18050DCE0 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180510420 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180514B70 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x180519EB0 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800AEF34 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GIT_UnregisterProgress(unsigned int a1, const struct _GUID *a2, unsigned int a3)
{
  int v5; // ebx
  void *v7; // [rsp+30h] [rbp-28h] BYREF

  v5 = UnMarshalFromGIT(a1, &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, &v7);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(void *, const struct _GUID *, _QWORD, __int64))(*(_QWORD *)v7 + 48LL))(v7, a2, a3, 2LL);
    v5 = (*(__int64 (__fastcall **)(void *, const struct _GUID *, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
