/*
 * XREFs of NtfsAreClustersDangling @ 0x1C002C540
 * Callers:
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01705A0 (NtfsLockVolumeInternal.c)
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C02A0CCC (FsLibGroupSubExtentsByDanglingMdl.c)
 */

char __fastcall NtfsAreClustersDangling(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  bool v3; // zf
  __int64 v7; // rcx
  unsigned int v8; // eax
  void *v9; // rdx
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
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
        {
          v9 = &verfysup_c1223;
LABEL_21:
          McTemplateU0p_EtwWriteTransfer(v7, v9, a2);
        }
        return 1;
      }
      if ( !v11 )
        break;
      v8 = v2++;
      if ( v8 >= 5 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
        {
          v9 = &verfysup_c1234;
          goto LABEL_21;
        }
        return 1;
      }
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v7, &verfysup_c1204, a2);
    }
  }
  return 0;
}
