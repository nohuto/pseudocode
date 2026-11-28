/*
 * XREFs of ?EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180050920
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800509D0 (-s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014D1B8 (-IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNewItemCommand::EnumSubCommands(struct IUnknown **this, struct IEnumExplorerCommand **a2)
{
  const struct _GUID *v3; // rdx
  int CommandTargetFromSite; // ebx
  void *v5; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  CommandTargetFromSite = IUnknown_GetCommandTargetFromSite(*(this - 1), (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( CommandTargetFromSite >= 0 )
    CommandTargetFromSite = CEnumNewItemSubCommands::s_CreateInstance(
                              (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                              v3,
                              (void **)a2);
  v5 = pv;
  pv = 0LL;
  CoTaskMemFree(v5);
  return (unsigned int)CommandTargetFromSite;
}
