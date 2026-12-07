/*
 * XREFs of ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ShouldAllowLibraryEditing
 */

__int64 __fastcall CEmptyLibraryPage::LayoutInitialized(CEmptyLibraryPage *this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  struct IShellItem *v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = CBarrierPage::LayoutInitialized(this);
  if ( v3 >= 0 && (int)IUnknown_QueryCurrentItem(*((struct IUnknown **)this - 1), v2, (void **)&v7) >= 0 )
  {
    if ( !(unsigned int)ShouldAllowLibraryEditing(v7) )
    {
      v4 = StrToID((__int64)L"AddFolderButton");
      Descendent = DirectUI::Element::FindDescendent((__int64)this - 224, v4);
      if ( Descendent )
      {
        DirectUI::Element::SetEnabled(Descendent, 0LL);
      }
    }
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v3;
}
