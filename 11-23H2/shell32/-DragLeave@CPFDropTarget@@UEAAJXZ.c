/*
 * XREFs of ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x1803E8E70
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800246A4 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DB5D4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPFDropTarget::DragLeave(CPFDropTarget *this)
{
  __int64 *v1; // rdi
  struct IDataObject *v3; // rcx
  unsigned int v4; // esi
  int v5; // ebp
  __int16 v6; // r15
  struct IDataObject *v7; // r12
  _DWORD *v8; // rax
  void *v9; // r14
  __int64 v10; // rcx

  v1 = (__int64 *)((char *)this + 32);
  v3 = (struct IDataObject *)*((_QWORD *)this + 4);
  v4 = -2147467259;
  if ( v3 )
  {
    RemoveDescriptionFromDataObject(v3, (unsigned __int16)g_cfDropDescription);
    v5 = *((_DWORD *)this + 14);
    v6 = word_18082461C;
    v7 = (struct IDataObject *)*v1;
    v8 = GlobalAlloc(0x40u, 4uLL);
    v9 = v8;
    if ( v8 )
    {
      *v8 = v5;
      if ( (int)DataObj_SetGlobalWithIndex(v7, v6, v8) < 0 )
        GlobalFree(v9);
    }
    SafeRelease<IDataObject>(v1);
  }
  v10 = *((_QWORD *)this + 2);
  if ( v10 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10);
  return v4;
}
