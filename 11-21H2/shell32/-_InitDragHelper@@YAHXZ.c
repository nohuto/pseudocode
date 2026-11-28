/*
 * XREFs of ?_InitDragHelper@@YAHXZ @ 0x18029F38C
 * Callers:
 *     CDragDropHelper_CreateInstance @ 0x1802A0410 (CDragDropHelper_CreateInstance.c)
 *     DAD_DragEnterEx2 @ 0x1802A0470 (DAD_DragEnterEx2.c)
 *     SHDoDragDrop @ 0x1802A0650 (SHDoDragDrop.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x18006796C (-_IsSHILInited@@YAHXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     FileIconInit @ 0x1800CD230 (FileIconInit.c)
 */

__int64 _InitDragHelper(void)
{
  unsigned int v0; // ebx
  CDragDropHelper *v1; // rax

  v0 = 0;
  if ( !(unsigned int)_IsSHILInited() )
    FileIconInit(1);
  if ( !g_pdiDragImages )
  {
    v1 = (CDragDropHelper *)operator new(0x520uLL);
    if ( !v1 )
    {
      g_pdiDragImages = 0LL;
      return v0;
    }
    *((_QWORD *)v1 + 7) = 0LL;
    *(_QWORD *)v1 = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
    *((_QWORD *)v1 + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
    *((_QWORD *)v1 + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
    *((_QWORD *)v1 + 4) = 0LL;
    *((_QWORD *)v1 + 20) = 0LL;
    g_pdiDragImages = v1;
  }
  return 1;
}
