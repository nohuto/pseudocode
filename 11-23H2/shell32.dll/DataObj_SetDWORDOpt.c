/*
 * XREFs of ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 * Callers:
 *     ??0CDropSource@@QEAA@PEAUIDataObject@@@Z
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
 *     ?QueryContinueDrag@CDropSource@@UEAAJHK@Z
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 */

__int64 __fastcall DataObj_SetDWORDOpt(struct IDataObject *a1, __int16 a2, int a3)
{
  int v6; // ebx
  _DWORD *v7; // rax
  void *v8; // rdi

  if ( a1 )
  {
    v6 = -2147024882;
    v7 = GlobalAlloc(0x40u, 4uLL);
    v8 = v7;
    if ( v7 )
    {
      *v7 = a3;
      v6 = DataObj_SetGlobalWithIndex(a1, a2, v7);
      if ( v6 < 0 )
      {
        GlobalFree(v8);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
