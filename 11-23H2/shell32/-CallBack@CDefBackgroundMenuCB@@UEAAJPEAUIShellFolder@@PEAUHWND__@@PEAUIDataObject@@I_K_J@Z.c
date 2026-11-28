/*
 * XREFs of ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802BAFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1800269CC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     CDefFolderMenu_MergeMenu @ 0x1801A57C0 (CDefFolderMenu_MergeMenu.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18026F4F4 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802BC640 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x1802BDA7C (-SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefBackgroundMenuCB::CallBack(
        CDefBackgroundMenuCB *this,
        IUnknown *a2,
        struct IBindCtx *a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        unsigned __int16 *a7)
{
  unsigned int v8; // ebx
  const struct _ITEMIDLIST_RELATIVE *v10; // rdx
  struct tagPOINT v13; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  switch ( a5 )
  {
    case 2u:
      if ( a6 )
        return 1;
      Stub_GetPosition(a4, (HWND)a3, &v13);
      return (unsigned int)SHPropertiesForUnk((HWND)a3, a2, a7, v13);
    case 5u:
    case 9u:
    case 0xBu:
    case 0xDu:
    case 0xFu:
    case 0x10u:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             a5,
                             a6,
                             (__int64)a7,
                             (const struct ICIVERBTOIDMAP *)&c_rgidmPropertiesBGArray);
    case 0x11u:
      if ( (a6 & 0x10002) == 0 )
      {
        v10 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 2);
        if ( !v10 || (v13.x = 0, _GetAttributesFromFolderAndIDList(0LL, v10, a3, 64, (unsigned int *)&v13), v13.x) )
          CDefFolderMenu_MergeMenu(g_hinst, 220, 0, (__int64)a7);
      }
      break;
    default:
      return (unsigned int)-2147467263;
  }
  return v8;
}
