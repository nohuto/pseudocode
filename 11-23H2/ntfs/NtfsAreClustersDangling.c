/*
 * XREFs of NtfsAreClustersDangling @ 0x1C002B9A8
 * Callers:
 *     NtfsDismountVolume @ 0x1C0179E04 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF64 (NtfsLockVolumeInternal.c)
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C02AE5D4 (FsLibGroupSubExtentsByDanglingMdl.c)
 */

char __fastcall NtfsAreClustersDangling(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  bool v3; // zf
  __int64 v6; // rcx
  unsigned int v7; // eax
  void *v8; // rdx
  LARGE_INTEGER Interval; // [rsp+58h] [rbp+10h] BYREF
  char v11; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v11 = 0;
  v3 = (*(_DWORD *)(a2 + 24) & 0x40000) == 0;
  Interval.QuadPart = -20000000LL;
  if ( !v3 && *(_QWORD *)(a2 + 224) && *(__int64 *)(a2 + 296) > 0 && *(_DWORD *)(a2 + 356) )
  {
    while ( 1 )
    {
      KeDelayExecutionThread(0, 0, &Interval);
      if ( (int)FsLibGroupSubExtentsByDanglingMdl(
                  *(_QWORD *)(a2 + 224),
                  0,
                  *(_QWORD *)(a2 + 296),
                  *(_DWORD *)(a2 + 356),
                  0LL,
                  0LL,
                  (__int64)&v11) < 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
        {
          v8 = &verfysup_c1351;
LABEL_21:
          McTemplateU0p_EtwWriteTransfer(v6, v8, a2);
        }
        return 1;
      }
      if ( !v11 )
        break;
      v7 = v2++;
      if ( v7 >= 5 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
        {
          v8 = &verfysup_c1362;
          goto LABEL_21;
        }
        return 1;
      }
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v6, &verfysup_c1332, a2);
    }
  }
  return 0;
}
