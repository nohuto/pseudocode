/*
 * XREFs of ?NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     VariantToIDList
 */

__int64 __fastcall CShellDispatch::NameSpace(IUnknown **this, struct tagVARIANT *a2, struct Folder **a3)
{
  int SafeForScripting; // ebx
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  if ( !a3 )
  {
    return 2147942487LL;
  }
  *a3 = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( (int)VariantToIDList((__int64)a2, (LPITEMIDLIST *)&pv) < 0 )
  {
    return 1;
  }
  else
  {
    SafeForScripting = CFolder_Create(
                         0LL,
                         (const ITEMIDLIST *)pv,
                         0LL,
                         &GUID_bbcbde60_c3ff_11ce_8350_444553540000,
                         (void **)a3);
    if ( SafeForScripting >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a3, this[9]);
      if ( *((_DWORD *)this + 4) )
      {
        SafeForScripting = MakeSafeForScripting((struct IUnknown **)a3, v7, v8);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)SafeForScripting;
}
