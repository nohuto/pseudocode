/*
 * XREFs of ?LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1800D0440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInformation::LoadFromDisk(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 128) = a3 != 0;
  *(_DWORD *)(a1 + 132) = 4 - (a3 != 2);
  return 0LL;
}
