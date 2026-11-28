/*
 * XREFs of GetPtrCalData @ 0x18013E6B0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x18003B430 (Internal_EnumCalendarInfo.c)
 *     sub_18013E754 @ 0x18013E754 (sub_18013E754.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPtrCalData(int a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  if ( a1 == 3 && qword_180384FC0 )
    return *(_QWORD *)(qword_180384FC0 + 8LL * a4);
  else
    return a2 + 2LL * *(unsigned int *)(a3 + 4LL * a4 - 4);
}
