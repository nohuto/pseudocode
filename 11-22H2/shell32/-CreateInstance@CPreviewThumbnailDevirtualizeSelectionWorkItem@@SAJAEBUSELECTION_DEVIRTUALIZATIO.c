/*
 * XREFs of ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18050E14C
 * Callers:
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x18050EFA0 (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18003DD18 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x180065520 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050E620 (-QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Initialize@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x18050ECA0 (-_Initialize@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBUSELECTION_DEVIRTUALIZATION.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::CreateInstance(
        const struct SELECTION_DEVIRTUALIZATION_PARAMS *a1,
        struct IFrameWorkItem **ppv)
{
  CFrameWorkItem *v4; // rax
  CFrameWorkItem *v5; // rbx
  int Interface; // edi

  *ppv = 0LL;
  v4 = (CFrameWorkItem *)operator new(0x88uLL);
  v5 = v4;
  if ( v4 )
  {
    CFrameWorkItem::CFrameWorkItem(v4);
    *(_QWORD *)v5 = &CPreviewThumbnailDevirtualizeSelectionWorkItem::`vftable'{for `CFrameWorkItem'};
    *((_QWORD *)v5 + 8) = &CPreviewThumbnailDevirtualizeSelectionWorkItem::`vftable'{for `IObjectWithUIThreadState'};
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 10) = 0LL;
    *((_DWORD *)v5 + 29) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    Interface = CPreviewThumbnailDevirtualizeSelectionWorkItem::_Initialize(v5, a1);
    if ( Interface >= 0 )
      Interface = CPreviewThumbnailDevirtualizeSelectionWorkItem::QueryInterface(
                    v5,
                    &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
                    (void **)ppv);
    CFrameWorkItem::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Interface;
}
