/*
 * XREFs of FreeIDListArrayFull @ 0x18020CE38
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18007C4A0 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802798F0 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x1802B5C44 (-InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWAL.c)
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802BC3D8 (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 *     ?OnDefaultCommand@CExplorerBrowser@@UEAAJPEAUIShellView@@@Z @ 0x1802DD840 (-OnDefaultCommand@CExplorerBrowser@@UEAAJPEAUIShellView@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1804B62F0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1804B7EB0 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeIDListArrayFull(LPVOID *a1, unsigned int a2)
{
  LPVOID *v3; // rbx
  __int64 v4; // rsi

  if ( a2 )
  {
    v3 = a1;
    v4 = a2;
    do
    {
      CoTaskMemFree(*v3++);
      --v4;
    }
    while ( v4 );
  }
  CoTaskMemFree(a1);
}
