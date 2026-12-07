/*
 * XREFs of ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CItemTile::_InitIcon(CItemTile *this, const struct CONFIRM_CONFLICT_ITEM *a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  __int64 Descendent; // rsi
  __int64 v7; // rdx
  __int64 Graphic; // rax
  __int64 v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-30h]
  __int64 v12; // [rsp+28h] [rbp-28h]
  HGDIOBJ ho; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF

  v4 = -2147023728;
  v5 = StrToID((__int64)L"tileIcon");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
  if ( Descendent )
  {
    v15 = 0LL;
    v4 = ((__int64 (__fastcall *)(IShellItem2 *, GUID *, __int64 *))a2->pShellItem->lpVtbl->QueryInterface)(
           a2->pShellItem,
           &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
           &v15);
    if ( v4 >= 0 )
    {
      v14 = 0LL;
      ho = (HGDIOBJ)0x3C0000003CLL;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v15 + 32LL))(
             v15,
             0x3C0000003CLL,
             16LL,
             &v14);
      if ( v4 >= 0 )
      {
        ho = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v14 + 56LL))(v14, &ho);
        if ( v4 >= 0 )
        {
          LOBYTE(v12) = 0;
          LOBYTE(v11) = 0;
          LOBYTE(v7) = 2;
          Graphic = DirectUI::Value::CreateGraphic((__int64)ho, v7, 0xFFFFFFFFLL, 0LL, v11, v12);
          v9 = Graphic;
          if ( Graphic )
          {
            v4 = DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
            DirectUI::Value::Release(v9);
          }
          else
          {
            DeleteObject(ho);
          }
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
  }
  return (unsigned int)v4;
}
