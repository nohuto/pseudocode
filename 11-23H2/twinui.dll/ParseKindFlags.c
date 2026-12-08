/*
 * XREFs of ?ParseKindFlags@@YA?AW4KIND_FLAGS@@AEBUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ParseKindFlags(PROPVARIANT *a1)
{
  unsigned int v1; // edi
  __int64 i; // rbx
  unsigned int v4; // r14d
  _DWORD *v5; // rsi

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < a1->lVal; i = (unsigned int)(i + 1) )
  {
    v4 = 0;
    v5 = &unk_1804803A8;
    do
    {
      if ( CompareStringOrdinal(*(LPCWCH *)&a1->bstrblobVal.pData[8 * i], -1, *((LPCWCH *)v5 - 1), -1, 1) == 2 )
      {
        v1 |= *v5;
      }
      ++v4;
      v5 += 4;
    }
    while ( v4 < 7 );
  }
  return v1;
}
