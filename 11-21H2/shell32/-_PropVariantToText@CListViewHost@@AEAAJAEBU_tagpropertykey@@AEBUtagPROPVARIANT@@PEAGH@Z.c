/*
 * XREFs of ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x180173AB0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180063900 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x1804AFDAC (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 */

unsigned int __fastcall CListViewHost::_PropVariantToText(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        unsigned __int16 *a4,
        DWORD cch)
{
  WCHAR *v5; // rbx
  __int64 v8; // rcx
  WCHAR v9; // ax
  WCHAR *v10; // rax
  unsigned int result; // eax
  __int64 v12; // rax
  enum PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax

  v5 = a4;
  if ( a3->vt )
  {
    v12 = *(_QWORD *)&a2->fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
    if ( *(_QWORD *)&a2->fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
      v12 = *(_QWORD *)a2->fmtid.Data4 - 0x2319B0B80447F794LL;
    if ( v12 )
    {
      FormatDisplayFlagsForKey = CListViewHost::_GetFormatDisplayFlagsForKey(this, a2);
      result = PSFormatForDisplay(a2, a3, FormatDisplayFlagsForKey, v5, cch);
      if ( result == -2147024774 )
        return 0;
    }
    else
    {
      return PropVariantToString(a3, a4, cch);
    }
  }
  else
  {
    v8 = (int)cch;
    if ( (unsigned __int64)((int)cch - 1LL) > 0x7FFFFFFE )
    {
      result = -2147024809;
      if ( cch )
        *a4 = 0;
    }
    else
    {
      do
      {
        if ( !(2147483646LL - (int)cch + v8) )
          break;
        v9 = *(WCHAR *)((char *)v5 + (char *)&pszStart - (char *)a4);
        if ( !v9 )
          break;
        *v5++ = v9;
        --v8;
      }
      while ( v8 );
      v10 = v5 - 1;
      if ( v8 )
        v10 = v5;
      *v10 = 0;
      return v8 == 0 ? 0x8007007A : 0;
    }
  }
  return result;
}
