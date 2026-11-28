/*
 * XREFs of sub_18003E948 @ 0x18003E948
 * Callers:
 *     GetFileVersionInfoExW @ 0x18003D140 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoByHandle @ 0x180129CA0 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     sub_18003E6D8 @ 0x18003E6D8 (sub_18003E6D8.c)
 *     sub_180129C44 @ 0x180129C44 (sub_180129C44.c)
 */

__int64 __fastcall sub_18003E948(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned int v5; // [rsp+20h] [rbp-18h]
  unsigned int v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  v6 = 0;
  v3 = sub_18003E6D8(0, a1, &v6);
  if ( v3 )
  {
    if ( v6 < 0x5C )
    {
      return 13;
    }
    else
    {
      *(_OWORD *)(a2 + 40) = *(_OWORD *)(v3 + 40);
      *(_OWORD *)(a2 + 56) = *(_OWORD *)(v3 + 56);
      *(_OWORD *)(a2 + 72) = *(_OWORD *)(v3 + 72);
      *(_DWORD *)(a2 + 88) = *(_DWORD *)(v3 + 88);
    }
  }
  else
  {
    return 1813;
  }
  return v5;
}
