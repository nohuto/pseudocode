/*
 * XREFs of GetPtrCalDataArray @ 0x1801044F0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180054310 (Internal_EnumCalendarInfo.c)
 *     GetPtrCalDataByEra @ 0x180104554 (GetPtrCalDataByEra.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     InitJapaneseEraStruct @ 0x18010F7B0 (InitJapaneseEraStruct.c)
 */

__int64 __fastcall GetPtrCalDataArray(int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  DWORD LastError; // ebp

  v3 = a3;
  LastError = GetLastError();
  if ( a1 == 3 )
  {
    if ( !(unsigned int)InitJapaneseEraStruct() )
      return gpapsJapaneseEraItems;
    SetLastError_0(LastError);
  }
  return a2 + 2 * v3;
}
