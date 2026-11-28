/*
 * XREFs of ?QueryGetData@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18041D780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CMVPTokenData::QueryGetData(CMVPTokenData *this, struct tagFORMATETC *a2)
{
  CLIPFORMAT cfFormat; // r9
  DWORD tymed; // r8d
  int i; // edx
  int v5; // ecx

  cfFormat = a2->cfFormat;
  tymed = a2->tymed;
  for ( i = 0; ; i = 1 )
  {
    v5 = 0;
    if ( i )
      break;
    if ( word_180824CE0 == cfFormat && (tymed & *((_DWORD *)&word_180824CE0 + 6)) != 0 )
    {
      v5 = 1;
      return v5 == 0;
    }
  }
  return v5 == 0;
}
