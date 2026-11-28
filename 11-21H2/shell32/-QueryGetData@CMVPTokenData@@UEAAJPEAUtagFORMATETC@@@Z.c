/*
 * XREFs of ?QueryGetData@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18039CCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPTokenData::QueryGetData(CMVPTokenData *this, struct tagFORMATETC *a2)
{
  int v2; // ecx
  __int64 result; // rax

  v2 = 0;
  result = 1LL;
  while ( !v2 )
  {
    if ( word_180755C90 == a2->cfFormat && (a2->tymed & *((_DWORD *)&word_180755C90 + 6)) != 0 )
      return 0LL;
    v2 = 1;
  }
  return result;
}
