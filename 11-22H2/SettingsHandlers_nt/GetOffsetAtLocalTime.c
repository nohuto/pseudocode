/*
 * XREFs of GetOffsetAtLocalTime @ 0x180222640
 * Callers:
 *     GetUtcFromLocalTimeAndOffset @ 0x180222A40 (GetUtcFromLocalTimeAndOffset.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     FindOffsetAtLocalTime @ 0x180223F1C (FindOffsetAtLocalTime.c)
 *     GetDstDataForYear @ 0x1802242A8 (GetDstDataForYear.c)
 */

__int64 __fastcall GetOffsetAtLocalTime(__int64 a1, unsigned __int16 *a2, __int64 a3, char a4, __int64 a5)
{
  int DstDataForYear; // ebx
  __int64 v9; // r8
  _BYTE v11[8]; // [rsp+30h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-80h]
  __int16 v13; // [rsp+40h] [rbp-78h]
  __int128 v14; // [rsp+4Ch] [rbp-6Ch]
  __int128 v15; // [rsp+5Ch] [rbp-5Ch]
  int v16; // [rsp+6Ch] [rbp-4Ch]

  memset_0(v11, 0, 0x48uLL);
  DstDataForYear = GetDstDataForYear(a1, *a2, v11);
  if ( DstDataForYear >= 0 )
  {
    if ( (a4 & 2) != 0 )
    {
      v13 = 0;
      v14 = 0LL;
      v16 = 0;
      v15 = 0LL;
    }
    DstDataForYear = FindOffsetAtLocalTime(v11, a2, v9, a5);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)DstDataForYear;
}
