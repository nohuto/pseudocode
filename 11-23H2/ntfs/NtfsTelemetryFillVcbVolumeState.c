/*
 * XREFs of NtfsTelemetryFillVcbVolumeState @ 0x1C01B4594
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryFillVcbVolumeState(__int64 a1)
{
  __int64 v1; // rax
  _BYTE *v2; // r8
  char v4; // dl
  __int64 v5; // rcx
  char v6; // dl
  char v7; // cl
  char v8; // cl
  char v9; // dl
  char result; // al

  v1 = *(_QWORD *)(a1 + 32);
  v2 = (_BYTE *)(a1 + 9032);
  if ( v1 )
  {
    v4 = *v2 ^ (*v2 ^ (*(_WORD *)(v1 + 444) >> 14)) & 1;
    *v2 = v4;
    *v2 = v4 & 0xFD | (*(_BYTE *)(v1 + 444) != 0 ? 2 : 0);
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL);
  if ( v5 )
    *v2 ^= (*v2 ^ (*(_DWORD *)(v5 + 48) >> 6)) & 4;
  v6 = *(_BYTE *)(a1 + 6868);
  v7 = 16 * *(_BYTE *)(a1 + 6865);
  *v2 ^= (*v2 ^ (8 * *(_BYTE *)(a1 + 6864))) & 8;
  v8 = *v2 ^ (*v2 ^ v7) & 0x10;
  v9 = v8 ^ (v8 ^ (32 * v6)) & 0x20;
  *v2 = v9;
  *v2 = v9 ^ (v9 ^ BYTE1(dword_1C00A81B8)) & 0x40;
  result = (*(_BYTE *)(a1 + 9034) ^ (*(_DWORD *)(a1 + 380) >> 3)) & 2;
  *(_BYTE *)(a1 + 9034) ^= result;
  return result;
}
