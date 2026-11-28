/*
 * XREFs of ?get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180663A00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18065C100 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180662428 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShortcut::get_Target(CShortcut *this, struct FolderItem **a2)
{
  __int64 result; // rax
  const struct _GUID *v5; // rdx
  const struct _GUID *v6; // r8
  struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 10) + 32LL))(
         *((_QWORD *)this + 10),
         &Src) )
  {
    return 2147500037LL;
  }
  result = CFolderItem_CreateFromIDList(0LL, Src, a2);
  if ( (int)result >= 0 )
  {
    if ( *((_DWORD *)this + 4) )
      return MakeSafeForScripting((struct IUnknown **)a2, v5, v6);
  }
  return result;
}
