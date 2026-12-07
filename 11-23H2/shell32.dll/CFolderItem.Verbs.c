/*
 * XREFs of ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetUIObjectOf@CFolderItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderItem::Verbs(CFolderItem *this, struct FolderItemVerbs **ppv)
{
  const struct _GUID *v5; // rdx
  int SafeForScripting; // ebx
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8
  struct IContextMenu *v9; // [rsp+20h] [rbp-18h] BYREF

  if ( !ppv )
  {
    return 2147942487LL;
  }
  *ppv = 0LL;
  if ( !*((_DWORD *)this + 26) )
  {
    return 2147549183LL;
  }
  SafeForScripting = CFolderItem::_SecurityCheck(this);
  if ( SafeForScripting >= 0 )
  {
    SafeForScripting = 1;
    if ( (int)CFolderItem::_GetUIObjectOf(this, v5, (void **)&v9) >= 0 )
    {
      SafeForScripting = CFolderItemVerbs_Create(v9, ppv);
      if ( SafeForScripting >= 0 && *((_DWORD *)this + 6) )
      {
        SafeForScripting = MakeSafeForScripting((struct IUnknown **)ppv, v7, v8);
        if ( SafeForScripting >= 0 )
        {
          IUnknown_SetSite((IUnknown *)*ppv, *(IUnknown **)(*((_QWORD *)this + 11) + 88LL));
        }
      }
      ((void (__fastcall *)(struct IContextMenu *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)SafeForScripting;
}
