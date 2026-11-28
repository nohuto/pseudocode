/*
 * XREFs of ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x1805D5E60
 * Callers:
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1805D4D80 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x1805D4F80 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805B83DC (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_SaveOrderStream@CSFToolbar@@MEAAJXZ @ 0x1805C7860 (-_SaveOrderStream@CSFToolbar@@MEAAJXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1805D10E4 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z @ 0x1805D3C04 (-_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_SaveOrderStream(CMenuSFToolbar *this)
{
  int v2; // edi
  __int64 v3; // rax
  int v4; // r8d
  __int64 v5; // rdx
  __int64 v6; // rcx
  HKEY v7; // rcx
  const WCHAR *v8; // rdx
  struct IStream *v9; // rax
  struct _DPA *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v14; // [rsp+30h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( *((_QWORD *)this + 35)
    && *((_DWORD *)this + 145) == SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE) )
  {
    CMenuSFToolbar::_FindMinPromotedItems((HWND *)this, 1);
    if ( (*((_DWORD *)this + 92) & 0x10000) == 0 )
    {
      v3 = *((_QWORD *)this + 35);
      v4 = 0;
      if ( *(int *)v3 > 0 )
      {
        v5 = 0LL;
        do
        {
          ++v4;
          v6 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + v5);
          v5 += 8LL;
          *(_DWORD *)(v6 + 8) = -5;
          v3 = *((_QWORD *)this + 35);
        }
        while ( v4 < *(_DWORD *)v3 );
      }
    }
    v14 = 0LL;
    v7 = (HKEY)*((_QWORD *)this + 63);
    if ( v7 )
    {
      v8 = L"Menu";
      if ( (*(_BYTE *)(*((_QWORD *)this + 52) + 304LL) & 0x40) == 0 )
        v8 = &pszStart;
      v9 = SHOpenRegStream2W(v7, v8, L"Order", 0x1001u);
      v14 = (__int64)v9;
    }
    else
    {
      CMenuSFToolbar::CallCB(this, 0LL, 8u, (__int64)&IID_IStream, (__int64)&v14);
      v9 = (struct IStream *)v14;
    }
    if ( v9 )
    {
      v10 = (struct _DPA *)*((_QWORD *)this + 34);
      if ( !v10 )
        v10 = (struct _DPA *)*((_QWORD *)this + 35);
      v2 = OrderList_SaveToStream(v9, v10, *((struct IShellFolder **)this + 27));
      if ( v2 >= 0 )
        CMenuSFToolbar::CallCB(this, 0LL, 0x2Du, (__int64)&IID_IStream, (__int64)&v14);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v2 >= 0 )
        return (unsigned int)CSFToolbar::_SaveOrderStream(this, v11, v12);
    }
  }
  return (unsigned int)v2;
}
