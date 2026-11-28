/*
 * XREFs of ?GetState@CExplorerCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18040A4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateDataObjectFromShellItemArray @ 0x1801BED64 (CreateDataObjectFromShellItemArray.c)
 */

HRESULT __fastcall CExplorerCommandOverIContextMenu::GetState(
        CExplorerCommandOverIContextMenu *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  HRESULT result; // eax
  __int64 v8; // rdx

  *a4 = 1;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 14) + 16LL) + 24LL))(*((_QWORD *)this + 14) + 16LL);
  if ( result >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)this + 11, 0LL);
    return CreateDataObjectFromShellItemArray((__int64)a2, v8, (void **)this + 11);
  }
  return result;
}
