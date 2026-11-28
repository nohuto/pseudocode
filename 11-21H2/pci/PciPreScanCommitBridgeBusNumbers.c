/*
 * XREFs of PciPreScanCommitBridgeBusNumbers @ 0x1C0073B90
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteBusNumsRaw @ 0x1C001BC94 (PciWriteBusNumsRaw.c)
 */

__int64 __fastcall PciPreScanCommitBridgeBusNumbers(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  char v4; // [rsp+20h] [rbp-18h]
  char v5; // [rsp+28h] [rbp-10h]

  if ( !*(_BYTE *)(a1 + 120) )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      v5 = *(_BYTE *)(a1 + 64);
      v4 = *(_BYTE *)(a1 + 63);
      return PciWriteBusNumsRaw(a3, *(_DWORD *)(a1 + 68), *(_DWORD *)(a1 + 52), *(_BYTE *)(a1 + 62), v4, v5);
    }
  }
  return result;
}
