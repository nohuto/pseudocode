/*
 * XREFs of ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800250A0
 * Callers:
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1801D7D26 (-_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_R.c)
 * Callees:
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x180007CF0 (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800226EC (-RevokeFromGIT@@YAXK@Z.c)
 *     ?_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z @ 0x180025CA4 (-_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CSendToMenu::Initialize(
        CSendToMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  if ( !CSendToMenu::_AllowSendTo(this, a3) )
    return 2147500037LL;
  RevokeFromGIT(*((_DWORD *)this + 9));
  return MarshalToGIT((struct IUnknown *)a3, &GUID_0000010e_0000_0000_c000_000000000046, (unsigned int *)this + 9);
}
