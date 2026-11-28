/*
 * XREFs of ?_InitDragHelper@@YAHXZ @ 0x1802EE584
 * Callers:
 *     CDragDropHelper_CreateInstance @ 0x1801A89E0 (CDragDropHelper_CreateInstance.c)
 *     DAD_DragEnterEx2 @ 0x1802EF230 (DAD_DragEnterEx2.c)
 *     SHDoDragDrop @ 0x1802EF410 (SHDoDragDrop.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x18007293C (-_IsSHILInited@@YAHXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     FileIconInit @ 0x180318600 (FileIconInit.c)
 */

__int64 _InitDragHelper(void)
{
  unsigned int v0; // ebx
  CDragDropHelper *v1; // rax

  v0 = 0;
  if ( !(unsigned int)_IsSHILInited() )
    FileIconInit(1LL);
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
