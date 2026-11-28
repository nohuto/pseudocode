/*
 * XREFs of GetPtrCalDataArray @ 0x18013E6F0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x18003B430 (Internal_EnumCalendarInfo.c)
 *     sub_18013E754 @ 0x18013E754 (sub_18013E754.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180149BD0 @ 0x180149BD0 (sub_180149BD0.c)
 */

__int64 __fastcall GetPtrCalDataArray(int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  ULONG LastError; // ebp

  v3 = a3;
  LastError = GetLastError();
  if ( a1 == 3 )
  {
    if ( !(unsigned int)sub_180149BD0() )
      return qword_180384FC0;
    RtlSetLastWin32Error(LastError);
  }
  return a2 + 2 * v3;
}
