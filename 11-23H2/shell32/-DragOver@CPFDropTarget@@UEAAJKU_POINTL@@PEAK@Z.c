/*
 * XREFs of ?DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1803E8F40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x1803EA7D8 (-_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x1803EBD7C (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CPFDropTarget::DragOver(
        struct IDataObject **this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  int v8; // ebp
  struct IDataObject *v9; // rcx
  struct IDataObject *v10; // r8

  v8 = -2147467259;
  if ( !(unsigned int)CPFDropTarget::_AllowDrop((CPFDropTarget *)this, this[4]) || (a2 & 4) != 0 )
  {
    *a4 = 0;
  }
  else if ( (*a4 & 0xFFFFFFFB) != 0 )
  {
    *a4 = 4;
  }
  v9 = this[2];
  if ( v9 )
    v8 = ((__int64 (__fastcall *)(struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))v9->lpVtbl->GetDataHere)(
           v9,
           a2,
           a3,
           a4);
  v10 = this[4];
  if ( v10 && v8 >= 0 && (*a4 & 0xFFFFFFFB) == 0 )
    CPFDropTarget::_SubstituteDescriptionOnDataObject((CPFDropTarget *)this, *a4, v10);
  return (unsigned int)v8;
}
