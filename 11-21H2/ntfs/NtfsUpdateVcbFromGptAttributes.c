/*
 * XREFs of NtfsUpdateVcbFromGptAttributes @ 0x1C0156958
 * Callers:
 *     NtfsGetDiskProperties @ 0x1C00CF388 (NtfsGetDiskProperties.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsInitializeDaxVcb @ 0x1C005CB90 (NtfsInitializeDaxVcb.c)
 *     NtfsDeviceIoControl @ 0x1C00D1A74 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsUpdateVcbFromGptAttributes(__int64 a1, _DEVICE_OBJECT *a2)
{
  __int64 v2; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  __int128 v9; // [rsp+58h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v8 = 0LL;
  v9 = 0LL;
  v5 = NtfsDeviceIoControl(a1, a2, 0x560038u, 0, 0LL, 0, &v8, 8u, 0LL);
  if ( v5 >= 0 )
  {
    LOBYTE(v5) = 0;
    if ( (v8 & 0x2000000000000000LL) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(v2 + 24), 0x10u);
      v5 = NtfsDeviceIoControl(a1, a2, 0x530194u, 0, 0LL, 0, &v9, 0x10u, 0LL);
      if ( v5 >= 0 )
      {
        if ( v2 )
        {
          LOBYTE(v5) = (v9 ^ *(_BYTE *)(v2 + 9010)) & 1;
          *(_BYTE *)(v2 + 9010) ^= v5;
        }
      }
    }
    if ( HIBYTE(word_1C00A45E8) )
    {
      LOBYTE(v5) = 0;
      if ( (v8 & 0x400000000000000LL) != 0 )
      {
        if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v6, &mount_c6499, v2);
        }
        v5 = *(_DWORD *)(v2 + 380);
        if ( (v5 & 0x10) != 0 )
        {
          NtfsInitializeDaxVcb(a1, (_QWORD *)v2);
          LOBYTE(v5) = SetFlagInterlocked((unsigned int *)(v2 + 24), 0x40000u);
          *(_BYTE *)(v2 + 5585) = 1;
        }
        else if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
               && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000000LL) != 0 )
        {
          LOBYTE(v5) = McTemplateU0p_EtwWriteTransfer(v6, &mount_c6536, v2);
        }
      }
    }
  }
  return v5;
}
