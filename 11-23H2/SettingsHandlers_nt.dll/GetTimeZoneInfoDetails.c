/*
 * XREFs of GetTimeZoneInfoDetails
 * Callers:
 *     GetTimeZoneInfo
 * Callees:
 *     __security_check_cookie
 *     GetDWordRegValue
 *     GetRTZI
 */

__int64 __fastcall GetTimeZoneInfoDetails(HKEY a1, _DWORD *a2)
{
  int v4; // ebx
  int RTZI; // esi
  BYTE v7[8]; // [rsp+20h] [rbp-58h] BYREF
  BYTE v8[48]; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  RTZI = GetRTZI(a1, L"TZI", v8);
  if ( RTZI >= 0 )
  {
    *a2 = *(_DWORD *)v8;
    a2[1] = 0;
    if ( GetDWordRegValue(a1, L"IsObsolete", v7) )
    {
      a2[1] = *(_DWORD *)v7 != 0;
    }
    a2[2] = 0;
    if ( GetDWordRegValue(a1, L"IsCustom", v7) )
    {
      LOBYTE(v4) = *(_DWORD *)v7 != 0;
      a2[2] = v4;
    }
  }
  return (unsigned int)RTZI;
}
