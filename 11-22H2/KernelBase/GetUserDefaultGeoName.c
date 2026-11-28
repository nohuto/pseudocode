/*
 * XREFs of GetUserDefaultGeoName @ 0x180089D90
 * Callers:
 *     SetUserGeoName @ 0x18014A4C0 (SetUserGeoName.c)
 * Callees:
 *     sub_18001EBC8 @ 0x18001EBC8 (sub_18001EBC8.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     sub_18003A6A0 @ 0x18003A6A0 (sub_18003A6A0.c)
 *     sub_18003ED08 @ 0x18003ED08 (sub_18003ED08.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

int __stdcall GetUserDefaultGeoName(LPWSTR geoName, int geoNameCount)
{
  int v2; // ebx
  __int64 v3; // rdi
  wchar_t *v5; // rsi
  _WORD *v6; // rax
  int v7; // eax
  int v8; // r11d
  ULONG v10; // ecx
  __int16 v11; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v3 = geoNameCount;
  if ( geoNameCount < 0 || !geoName && geoNameCount > 0 )
  {
    v10 = 87;
    goto LABEL_18;
  }
  v5 = L"001";
  v6 = (_WORD *)sub_18001EBC8();
  if ( v6 )
  {
    v5 = v6 + 30;
    if ( v6[30] == 88 && v6[31] == 88 && v6[38] )
    {
      sub_18003ED08((unsigned __int16)v6[38], 0xAu, 3u, &v11, 4u);
      v5 = (wchar_t *)&v11;
    }
  }
  v7 = sub_1800367DC(v5);
  if ( !(_DWORD)v3 )
    return v7 + 1;
  if ( (int)v3 < v7 + 1 )
  {
    v10 = 122;
LABEL_18:
    RtlSetLastWin32Error(v10);
    return 0;
  }
  if ( (int)sub_18003A6A0(geoName, v3, (__int64)v5, v7) >= 0 )
    return v8;
  return v2;
}
