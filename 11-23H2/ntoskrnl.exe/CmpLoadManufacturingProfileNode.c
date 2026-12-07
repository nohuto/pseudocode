/*
 * XREFs of CmpLoadManufacturingProfileNode
 * Callers:
 *     CmpLoadManufacturingProfileServicesNode
 * Callees:
 *     CmpFindSubKeyByName
 *     CmpLoadManufacturingModeNode
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlInitUnicodeStringEx
 */

bool __fastcall CmpLoadManufacturingProfileNode(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR a2,
        const WCHAR *a3,
        unsigned __int64 *a4,
        _DWORD *a5)
{
  unsigned int SubKeyByName; // edi
  unsigned __int64 CellFlat; // rax
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+20h] BYREF
  int v14; // [rsp+64h] [rbp+24h]

  v11 = 0LL;
  v13 = -1;
  v14 = 0;
  DestinationString = 0LL;
  if ( !a3 || !CmpLoadManufacturingModeNode(BugCheckParameter3, a2, (unsigned __int64 *)&v11, &v13) )
  {
    return 0;
  }
  if ( RtlInitUnicodeStringEx(&DestinationString, a3) < 0 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v13);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v13);
    }
    return 0;
  }
  SubKeyByName = CmpFindSubKeyByName(BugCheckParameter3, v11, (__m128i *)&DestinationString);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v13);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, &v13);
  }
  if ( SubKeyByName == -1 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, SubKeyByName, a5);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, SubKeyByName, (__int64)a5);
  }
  *a4 = CellFlat;
  return CellFlat != 0;
}
