/*
 * XREFs of FindVersionResourceSafe @ 0x18003E6D8
 * Callers:
 *     GetFileVersionInfoExW @ 0x18003D140 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18003D3B0 (GetFileVersionInfoSizeExW.c)
 *     MergeLNFixedVerInfo @ 0x18003E948 (MergeLNFixedVerInfo.c)
 *     GetFileVersionInfoByHandle @ 0x180122590 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindVersionResourceSafe(int a1, __int64 a2, _DWORD *a3)
{
  _QWORD v5[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( (int)LdrResSearchResource(a2, &unk_180293740, 3LL, a1 != 0 ? 4360 : 4352, v5, &v6, 0LL, 0LL) >= 0 )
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
