/*
 * XREFs of sub_18003E6D8 @ 0x18003E6D8
 * Callers:
 *     GetFileVersionInfoExW @ 0x18003D140 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18003D3B0 (GetFileVersionInfoSizeExW.c)
 *     sub_18003E948 @ 0x18003E948 (sub_18003E948.c)
 *     GetFileVersionInfoByHandle @ 0x180129CA0 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18003E6D8(int a1, __int64 a2, _DWORD *a3)
{
  _QWORD v5[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( (int)LdrResSearchResource(a2, &unk_18029B580, 3LL, a1 != 0 ? 4360 : 4352, v5, &v6, 0LL, 0LL) >= 0 )
  {
    if ( v6 <= 0xFFFFFFFF )
    {
      *a3 = v6;
      return v5[0];
    }
    *a3 = -1;
  }
  return 0LL;
}
