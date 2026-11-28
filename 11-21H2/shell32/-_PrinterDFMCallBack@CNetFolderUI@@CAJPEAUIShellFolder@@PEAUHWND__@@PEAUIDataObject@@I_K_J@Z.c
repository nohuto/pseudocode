/*
 * XREFs of ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804DEDB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     CDefFolderMenu_MergeMenu @ 0x180165860 (CDefFolderMenu_MergeMenu.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1801FDA48 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     SHInvokePrinterCommandW @ 0x18020EAA0 (SHInvokePrinterCommandW.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18025AA18 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802783D0 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z @ 0x1804DE6A8 (-IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1804DE9B4 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolderUI::_PrinterDFMCallBack(
        struct IShellFolder *a1,
        HWND a2,
        struct IDataObject *a3,
        unsigned int a4,
        unsigned __int64 a5,
        WCHAR *a6)
{
  unsigned int v6; // ebx
  UINT v8; // edi
  struct _IDA *v9; // rbp
  BOOL fModal; // r14d
  UINT v11; // esi
  const struct IDNETRESOURCE *IDListPtr; // rax
  const struct IDNETRESOURCE *v13; // rcx
  struct _IDA *v15; // [rsp+30h] [rbp-278h] BYREF
  struct tagSTGMEDIUM v16; // [rsp+38h] [rbp-270h] BYREF
  WCHAR Buf1[264]; // [rsp+50h] [rbp-258h] BYREF

  v6 = 0;
  if ( a4 == 1 )
    return 1;
  v8 = 2;
  switch ( a4 )
  {
    case 2u:
      v6 = 1;
      if ( a5 != 25 && a5 != 15 || SHGetItemArrayFromDataObj(a3, &v16, &v15) < 0 )
        return v6;
      v9 = v15;
      if ( a5 == 25 )
      {
        v8 = 5;
      }
      else if ( v15->cidl > 1 )
      {
        fModal = 1;
LABEL_25:
        v11 = 0;
        do
        {
          IDListPtr = IDA_GetIDListPtr(v9, v11);
          if ( CNetFolderUI::IsPrintShare(IDListPtr) )
          {
            CNetFolderUI::_CopyResName(v13, Buf1);
            SHInvokePrinterCommandW(a2, v8, Buf1, 0LL, fModal);
          }
          ++v11;
        }
        while ( v11 < v9->cidl );
        return v6;
      }
      fModal = 0;
      if ( !v15->cidl )
        return v6;
      goto LABEL_25;
    case 5u:
      goto LABEL_15;
    case 9u:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_18065B3D0,
                             a4,
                             (CHAR *)a5,
                             a6,
                             (const struct ICIVERBTOIDMAP *)&stru_18065B3D0);
  }
  if ( a4 != 10 )
  {
    if ( a4 != 11 )
    {
      if ( a4 != 13 )
      {
        if ( a4 <= 0xE || a4 > 0x10 )
          return (unsigned int)-2147467263;
        goto LABEL_15;
      }
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_18065B3D0,
                             a4,
                             (CHAR *)a5,
                             a6,
                             (const struct ICIVERBTOIDMAP *)&stru_18065B3D0);
    }
LABEL_15:
    v6 = HandleStandardDFM(
           (HINSTANCE)&stru_18065B3D0,
           a4,
           (CHAR *)a5,
           a6,
           (const struct ICIVERBTOIDMAP *)&stru_18065B3D0);
    if ( v6 != 1 )
      return v6;
    if ( (unsigned __int16)a5 < 0xFFFBu || (unsigned __int16)a5 > 0xFFFCu )
      return (unsigned int)-2147467259;
    return 1;
  }
  if ( a3 )
  {
    CDefFolderMenu_MergeMenu(g_hinst, 0xE9u, 0, (__int64)a6);
    if ( (a5 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a6, 0, 0x400u);
  }
  return v6;
}
