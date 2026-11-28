/*
 * XREFs of ?GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801AC2A0
 * Callers:
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1801AD652 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 * Callees:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1801AC12A (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CExplorerBrowser::GetPropertyBag(
        CExplorerBrowser *this,
        DWORD a2,
        const struct _GUID *a3,
        void **a4)
{
  const unsigned __int16 *v5; // rdx
  unsigned int v6; // r10d
  const struct _ITEMIDLIST_ABSOLUTE *v7; // rax

  *a4 = 0LL;
  v5 = (const unsigned __int16 *)*((_QWORD *)this + 42);
  v6 = -2147467259;
  if ( v5 )
  {
    v6 = -2147418113;
    if ( !*((_DWORD *)this + 88) )
    {
      v7 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 23);
      if ( v7 )
        return (unsigned int)GetBrowserSettingsPropertyBag(v7, v5, a2, a3, a4);
    }
    v7 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 22);
    if ( v7 )
      return (unsigned int)GetBrowserSettingsPropertyBag(v7, v5, a2, a3, a4);
  }
  return v6;
}
