/*
 * XREFs of ?get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x18065F180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x18065CA80 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18065EEC0 (-_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::get_Verbs(CFolderItemsMultiLevel *this, struct FolderItemVerbs **a2)
{
  signed int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx
  struct IContextMenu *v8; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = -2147467259;
  v6 = *((_QWORD *)this + 11);
  if ( v6 )
    v5 = *(_DWORD *)(v6 + 24) != 0 ? 0x80070005 : 0;
  if ( v5 >= 0 )
  {
    v5 = 1;
    if ( (int)CFolderItemsMultiLevel::_GetUIObjectOf((HDPA *)this, (const struct _GUID *)a2, (void **)&v8) >= 0 )
    {
      v5 = CFolderItemVerbs_Create(v8, a2);
      if ( v5 >= 0 )
      {
        v7 = *((_QWORD *)this + 11);
        if ( v7 )
          IUnknown_SetSite((IUnknown *)*a2, *(IUnknown **)(v7 + 88));
        else
          v5 = -2147418113;
      }
      ((void (__fastcall *)(struct IContextMenu *))v8->lpVtbl->Release)(v8);
    }
  }
  return (unsigned int)v5;
}
