/*
 * XREFs of ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x1805AFF70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180179270 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x1805AF0A0 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805B0110 (-_GetUIObjectOf@CFolderItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x1805B4FD0 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolderItem::Verbs(CFolderItem *this, struct FolderItemVerbs **ppv)
{
  const struct _GUID *v5; // rdx
  int SafeForScripting; // ebx
  struct IContextMenu *v7; // [rsp+20h] [rbp-18h] BYREF

  if ( !ppv )
    return 2147942487LL;
  *ppv = 0LL;
  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  SafeForScripting = CFolderItem::_SecurityCheck(this);
  if ( SafeForScripting >= 0 )
  {
    SafeForScripting = 1;
    if ( (int)CFolderItem::_GetUIObjectOf(this, v5, (void **)&v7) >= 0 )
    {
      SafeForScripting = CFolderItemVerbs_Create(v7, ppv);
      if ( SafeForScripting >= 0 && *((_DWORD *)this + 6) )
      {
        SafeForScripting = MakeSafeForScripting((struct IUnknown **)ppv);
        if ( SafeForScripting >= 0 )
          IUnknown_SetSite((IUnknown *)*ppv, *(IUnknown **)(*((_QWORD *)this + 11) + 88LL));
      }
      ((void (__fastcall *)(struct IContextMenu *))v7->lpVtbl->Release)(v7);
    }
  }
  return (unsigned int)SafeForScripting;
}
