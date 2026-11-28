/*
 * XREFs of ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E8D30
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180058750 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x1803EA7D8 (-_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x1803EBD7C (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CPFDropTarget::DragEnter(
        IUnknown **this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v9; // esi
  bool v10; // sf
  unsigned int v11; // eax
  IUnknown *v12; // rcx
  __int16 v13; // bp
  _DWORD *v14; // rax
  void *v15; // rbx

  v9 = -2147467259;
  if ( !(unsigned int)CPFDropTarget::_AllowDrop((CPFDropTarget *)this, a2) || (v10 = GetKeyState(16) < 0, v11 = 4, v10) )
    v11 = 0;
  *a5 = v11;
  IUnknown_Set(this + 4, (IUnknown *)a2);
  v12 = this[2];
  if ( v12 )
    v9 = ((__int64 (__fastcall *)(IUnknown *, struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))v12->lpVtbl[1].QueryInterface)(
           v12,
           a2,
           a3,
           a4,
           a5);
  if ( this[4] )
  {
    if ( v9 >= 0 && (*a5 & 0xFFFFFFFB) == 0 )
    {
      CPFDropTarget::_SubstituteDescriptionOnDataObject((CPFDropTarget *)this, *a5, a2);
      *((_DWORD *)this + 14) = DataObj_GetDWORD(a2, (unsigned __int16)word_18082461C, 0);
      v13 = word_18082461C;
      v14 = GlobalAlloc(0x40u, 4uLL);
      v15 = v14;
      if ( v14 )
      {
        *v14 = 4;
        if ( (int)DataObj_SetGlobalWithIndex(a2, v13, v14) < 0 )
          GlobalFree(v15);
      }
    }
  }
  return (unsigned int)v9;
}
