/*
 * XREFs of ?QueueWork@DXGWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 * Callers:
 *     ?CompletePresentIndirectInternal@BLTQUEUE@@AEAAJPEAVBLTENTRY@@PEAT_LARGE_INTEGER@@H@Z
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     ?UpdatePostComposition@@YAXIEIIPEAVADAPTER_DISPLAY@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall DXGWORKQUEUE::QueueWork(PLIST_ENTRY ListHead, _LIST_ENTRY *a2, _LIST_ENTRY *a3)
{
  _LIST_ENTRY *v6; // rax

  v6 = (_LIST_ENTRY *)operator new[](0x20uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( !v6 )
  {
    return 3221225495LL;
  }
  *v6 = 0LL;
  v6[1] = 0LL;
  v6[1].Flink = a2;
  v6[1].Blink = a3;
  ExInterlockedInsertTailList(ListHead, v6, (PKSPIN_LOCK)&ListHead[1]);
  return 0LL;
}
