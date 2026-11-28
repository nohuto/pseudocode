/*
 * XREFs of ?Invoke@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033EE60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z @ 0x18033E7B8 (-ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z.c)
 */

__int64 __fastcall CSelectIconSizeCommand::Invoke(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 10);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, struct IBindCtx *))(*(_QWORD *)v4 + 24LL))(v4, *((_QWORD *)this - 1), a3);
    CIconSizeCommand::ExitPreview(*((_QWORD *)this + 10), 0);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), 0LL);
  }
  return _SetViewModeAndIconSizeForSite(
           *((struct IUnknown **)this - 1),
           (enum FOLDERVIEWMODE)*((_DWORD *)this + 16),
           *((_DWORD *)this + 17));
}
