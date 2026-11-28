/*
 * XREFs of ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x180533914
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x180531D74 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CItemTile::_InitIcon(CItemTile *this, const struct CONFIRM_CONFLICT_ITEM *a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v8; // rbx
  HGDIOBJ ho; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  v4 = -2147023728;
  v5 = StrToID(L"tileIcon");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    v12 = 0LL;
    v4 = ((__int64 (__fastcall *)(IShellItem2 *, GUID *, __int64 *))a2->pShellItem->lpVtbl->QueryInterface)(
           a2->pShellItem,
           &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
           &v12);
    if ( v4 >= 0 )
    {
      v11 = 0LL;
      ho = (HGDIOBJ)0x3C0000003CLL;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 32LL))(
             v12,
             0x3C0000003CLL,
             16LL,
             &v11);
      if ( v4 >= 0 )
      {
        ho = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v11 + 56LL))(v11, &ho);
        if ( v4 >= 0 )
        {
          Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
          v8 = Graphic;
          if ( Graphic )
          {
            v4 = DirectUI::Element::SetValue(
                   Descendent,
                   (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                   1,
                   Graphic);
            DirectUI::Value::Release(v8);
          }
          else
          {
            DeleteObject(ho);
          }
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  }
  return (unsigned int)v4;
}
