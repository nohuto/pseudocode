/*
 * XREFs of sub_18001F2F4 @ 0x18001F2F4
 * Callers:
 *     sub_18001EBC8 @ 0x18001EBC8 (sub_18001EBC8.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     GetGeoInfoEx @ 0x18014A420 (GetGeoInfoEx.c)
 *     SetUserGeoName @ 0x18014A4C0 (SetUserGeoName.c)
 * Callees:
 *     sub_18001F8D0 @ 0x18001F8D0 (sub_18001F8D0.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall sub_18001F2F4(__int64 a1)
{
  int v1; // ebp
  int v2; // edi
  __int64 v3; // r15
  int v5; // eax
  int v6; // esi
  __int64 v7; // rbx
  int v8; // ecx
  int v9; // eax

  v1 = 0;
  v2 = dword_180381F00 - 1;
  v3 = qword_180381F08;
  if ( dword_180381F00 - 1 < 0 )
    return 0LL;
  while ( 1 )
  {
    v5 = (v2 + v1) / 2;
    v6 = v5;
    v7 = v3 + 12LL * v5;
    if ( !a1 || !v7 )
    {
      RtlSetLastWin32Error(0x57u);
      v8 = 0;
      goto LABEL_5;
    }
    v8 = sub_18001F8D0(a1, v3 + 12LL * v5, 1LL);
    if ( v8 == 2 )
      break;
LABEL_5:
    v9 = v6 - 1;
    if ( v8 != 1 )
      v9 = v2;
    v2 = v9;
    if ( v8 != 1 )
      v1 = v6 + 1;
    if ( v1 > v9 )
      return 0LL;
  }
  if ( v6 >= dword_180381F10 )
    return 0LL;
  return qword_180381F18 + 104LL * *(unsigned int *)(v7 + 8);
}
