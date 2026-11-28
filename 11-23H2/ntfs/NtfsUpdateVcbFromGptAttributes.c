/*
 * XREFs of NtfsUpdateVcbFromGptAttributes @ 0x1C00D0550
 * Callers:
 *     NtfsGetDiskProperties @ 0x1C00D0D98 (NtfsGetDiskProperties.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsInitializeDaxVcb @ 0x1C005EDD8 (NtfsInitializeDaxVcb.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsUpdateVcbFromGptAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  __int128 v9; // [rsp+58h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v8 = 0LL;
  v9 = 0LL;
  v5 = NtfsDeviceIoControl(a1, a2, 5636152LL, 0LL, 0LL, 0, &v8, 8, 0LL);
  if ( v5 >= 0 )
  {
    LOBYTE(v5) = 0;
    if ( (v8 & 0x2000000000000000LL) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(v2 + 24), 0x10u);
      v5 = NtfsDeviceIoControl(a1, a2, 5439892LL, 0LL, 0LL, 0, &v9, 16, 0LL);
      if ( v5 >= 0 )
      {
        if ( v2 )
        {
          LOBYTE(v5) = (*(_BYTE *)(v2 + 9034) ^ v9) & 1;
          *(_BYTE *)(v2 + 9034) ^= v5;
        }
      }
    }
    if ( HIBYTE(word_1C00A85D0) )
    {
      LOBYTE(v5) = 0;
      if ( (v8 & 0x400000000000000LL) != 0 )
      {
        if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v6, &mount_c6543, v2);
        }
        v5 = *(_DWORD *)(v2 + 380);
        if ( (v5 & 0x10) != 0 )
        {
          NtfsInitializeDaxVcb(a1, (_QWORD *)v2);
          LOBYTE(v5) = SetFlagInterlocked((unsigned int *)(v2 + 24), 0x40000u);
          *(_BYTE *)(v2 + 5601) = 1;
        }
        else if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
               && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000000LL) != 0 )
        {
          LOBYTE(v5) = McTemplateU0p_EtwWriteTransfer(v6, &mount_c6580, v2);
        }
      }
    }
  }
  return v5;
}
