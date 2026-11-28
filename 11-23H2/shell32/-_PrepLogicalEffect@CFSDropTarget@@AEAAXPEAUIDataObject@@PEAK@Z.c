/*
 * XREFs of ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAUIDataObject@@PEAK@Z @ 0x18055DD20
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055AB50 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 */

void __fastcall CFSDropTarget::_PrepLogicalEffect(CFSDropTarget *this, struct IDataObject *a2, unsigned int *a3)
{
  int v3; // ebp
  __int16 v5; // r14
  _DWORD *v7; // rax
  void *v8; // rdi

  v3 = *a3;
  v5 = word_180824630;
  v7 = GlobalAlloc(0x40u, 4uLL);
  v8 = v7;
  if ( v7 )
  {
    *v7 = v3;
    if ( (int)DataObj_SetGlobalWithIndex(a2, v5, v7) >= 0 )
    {
      if ( *a3 == 2 )
        *a3 = 0;
    }
    else
    {
      GlobalFree(v8);
    }
  }
}
