/*
 * XREFs of ?EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18002FE50
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18002FEF0 (-s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004FBAC (-IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNewItemCommand::EnumSubCommands(struct IUnknown **this, struct IEnumExplorerCommand **a2)
{
  const struct _GUID *v3; // rdx
  int IDListFromView; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  IDListFromView = IUnknown_GetIDListFromView(*(this - 1), (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( IDListFromView >= 0 )
    IDListFromView = CEnumNewItemSubCommands::s_CreateInstance((const struct _ITEMIDLIST_ABSOLUTE *)pv, v3, (void **)a2);
  CoTaskMemFree(pv);
  return (unsigned int)IDListFromView;
}
