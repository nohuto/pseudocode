/*
 * XREFs of ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x1801D21F6
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A7CD0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x1801D1B8A (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 */

unsigned int __fastcall CListViewHost::_PropVariantToText(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        char *a4,
        DWORD cch)
{
  WCHAR *v6; // rbx
  __int64 v8; // rcx
  WCHAR v9; // ax
  WCHAR *v10; // rax
  unsigned int result; // eax
  CListViewHost *v12; // r8
  PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax

  v6 = (WCHAR *)a4;
  if ( a3->vt )
  {
    if ( IsEqualGUID(&a2->fmtid, &PSGUID_FOLDER_COLUMNID) )
    {
      return PropVariantToString(a3, v6, cch);
    }
    else
    {
      FormatDisplayFlagsForKey = (unsigned int)CListViewHost::_GetFormatDisplayFlagsForKey(v12, a2);
      result = PSFormatForDisplay(a2, a3, FormatDisplayFlagsForKey, v6, cch);
      if ( result == -2147024774 )
        return 0;
    }
  }
  else
  {
    v8 = (int)cch;
    if ( (unsigned __int64)((int)cch - 1LL) > 0x7FFFFFFE )
    {
      result = -2147024809;
      if ( cch )
        *(_WORD *)a4 = 0;
    }
    else
    {
      do
      {
        if ( !(2147483646LL - (int)cch + v8) )
          break;
        v9 = *(WCHAR *)((char *)v6 + (char *)&pszStart - a4);
        if ( !v9 )
          break;
        *v6++ = v9;
        --v8;
      }
      while ( v8 );
      v10 = v6 - 1;
      if ( v8 )
        v10 = v6;
      *v10 = 0;
      return v8 == 0 ? 0x8007007A : 0;
    }
  }
  return result;
}
