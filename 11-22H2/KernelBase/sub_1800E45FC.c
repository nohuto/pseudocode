/*
 * XREFs of sub_1800E45FC @ 0x1800E45FC
 * Callers:
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 *     sub_1800E4BC8 @ 0x1800E4BC8 (sub_1800E4BC8.c)
 * Callees:
 *     RegSetValueExA @ 0x180069000 (RegSetValueExA.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D85B4 @ 0x1800D85B4 (sub_1800D85B4.c)
 *     sub_1800DF548 @ 0x1800DF548 (sub_1800DF548.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 *     sub_1800E6030 @ 0x1800E6030 (sub_1800E6030.c)
 */

char __fastcall sub_1800E45FC(__int64 a1, unsigned int a2, _OWORD *a3, __int64 a4, BYTE *a5)
{
  char v6; // di
  DWORD cbData; // eax
  DWORD v8; // r9d
  __int64 v9; // rax
  DWORD v11[4]; // [rsp+30h] [rbp-58h] BYREF
  HKEY hKey[5]; // [rsp+40h] [rbp-48h] BYREF

  *(_OWORD *)v11 = *a3;
  v6 = 1;
  sub_1800DF548(a1, (__int64)hKey, a2, v11, 1);
  if ( !hKey[0] || RegSetValueExA(hKey[0], 0LL, 0, 3u, (const BYTE *)a4, 0x20u) )
    goto LABEL_15;
  if ( !a5 )
    goto LABEL_16;
  if ( (unsigned __int8)sub_1800E5418(&unk_180384538) )
  {
    if ( (*(_DWORD *)(a4 + 28) & 0x4000) != 0 )
    {
      *(_QWORD *)v11 = 0LL;
      if ( !(unsigned __int8)sub_1800E6030(a5, v11) )
      {
LABEL_15:
        v6 = 0;
        goto LABEL_16;
      }
      cbData = v11[0];
      v8 = 3;
      goto LABEL_14;
    }
    v9 = -1LL;
    do
      ++v9;
    while ( a5[v9] );
  }
  else
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a5[v9] );
  }
  v8 = 1;
  cbData = v9 + 1;
LABEL_14:
  if ( RegSetValueExA(hKey[0], "data", 0, v8, a5, cbData) )
    goto LABEL_15;
LABEL_16:
  sub_1800D85B4((__int64)hKey);
  return v6;
}
