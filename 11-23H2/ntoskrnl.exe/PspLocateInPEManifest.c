/*
 * XREFs of PspLocateInPEManifest
 * Callers:
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     LdrResSearchResource
 *     MmCheckImageMapping
 */

int __fastcall PspLocateInPEManifest(__int64 a1, __int64 a2)
{
  bool v2; // zf
  unsigned __int64 v4; // r10
  int result; // eax
  int v6; // eax
  __int16 v7; // ax
  unsigned __int64 ResourcePath[5]; // [rsp+40h] [rbp-28h] BYREF
  char v9; // [rsp+70h] [rbp+8h] BYREF
  ULONG_PTR ResourceLength; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 1408) == 0LL;
  v4 = *(_QWORD *)(a1 + 1312);
  v9 = 0;
  if ( !v2 )
  {
    v7 = *(_WORD *)(a1 + 2412);
    if ( v7 == 332 || v7 == 452 )
    {
      result = MmCheckImageMapping(a1, (__int64)&v9);
      if ( result < 0 )
      {
        return result;
      }
      if ( !v9 )
      {
        v4 |= 1uLL;
      }
    }
  }
  ResourcePath[2] = 0LL;
  ResourceLength = 0LL;
  ResourcePath[0] = 24LL;
  ResourcePath[1] = 1LL;
  result = LdrResSearchResource((PVOID)v4, ResourcePath, 3u, 0x30u, (PVOID *)(a2 + 304), &ResourceLength, 0LL, 0LL);
  if ( result >= 0 )
  {
    v6 = ResourceLength;
    if ( ResourceLength > 0xFFFFFFFF )
    {
      return -1073741701;
    }
    *(_BYTE *)(a2 + 8) |= 0x20u;
    *(_DWORD *)(a2 + 312) = v6;
    *(_DWORD *)(*(_QWORD *)(a2 + 208) + 8LL) |= 0x2000u;
    return 0;
  }
  if ( (unsigned int)(result + 1073741687) <= 2 || result == -1073741308 )
  {
    return 0;
  }
  return result;
}
