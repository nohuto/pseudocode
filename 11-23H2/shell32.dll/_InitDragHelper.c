/*
 * XREFs of ?_InitDragHelper@@YAHXZ
 * Callers:
 *     CDragDropHelper_CreateInstance
 *     DAD_DragEnterEx2
 *     SHDoDragDrop
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_IsSHILInited@@YAHXZ
 *     FileIconInit
 */

__int64 _InitDragHelper(void)
{
  unsigned int v0; // ebx
  CDragDropHelper *v1; // rax

  v0 = 0;
  if ( !(unsigned int)_IsSHILInited() )
  {
    FileIconInit(1);
  }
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
