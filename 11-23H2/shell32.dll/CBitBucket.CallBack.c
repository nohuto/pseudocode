/*
 * XREFs of ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     CDefFolderMenu_MergeMenu
 */

__int64 __fastcall CBitBucket::CallBack(
        CBitBucket *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        WCHAR *a6,
        struct DFMICS *a7)
{
  unsigned int v7; // edx

  v7 = 0;
  switch ( a5 )
  {
    case 1u:
      CDefFolderMenu_MergeMenu(g_hinst, 226, 0, (__int64)a7);
      return 1;
    case 5u:
    case 9u:
    case 0xBu:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             a5,
                             a6,
                             (WCHAR *)a7,
                             (const struct ICIVERBTOIDMAP *)&off_18070ACB0);
    case 0xCu:
      if ( a6 == (WCHAR *)139 || a6 == (WCHAR *)4294967291LL || a6 == (WCHAR *)0xFFFFFFFFLL )
      {
        if ( !a4 )
        {
          return v7;
        }
        return (unsigned int)CBitBucket::_LaunchThread((CBitBucket *)((char *)this - 40), a3, a4, (__int64)a6, a7);
      }
      return 1;
    case 0xDu:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             a5,
                             a6,
                             (WCHAR *)a7,
                             (const struct ICIVERBTOIDMAP *)&off_18070ACB0);
    case 0xEu:
      *(_QWORD *)&a7->cbSize = 4294967291LL;
      return v7;
  }
  if ( a5 - 15 < 2 )
  {
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           a6,
                           (WCHAR *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_18070ACB0);
  }
  return (unsigned int)-2147467263;
}
