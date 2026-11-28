/*
 * XREFs of NtfsIsBootSectorNtfs @ 0x1C015D1D4
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsGetTrueSectorsPerCluster @ 0x1C0029C9C (NtfsGetTrueSectorsPerCluster.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0045BD0 (McTemplateU0ppd_EtwWriteTransfer.c)
 */

char __fastcall NtfsIsBootSectorNtfs(__int64 a1)
{
  unsigned int TrueSectorsPerCluster; // eax
  __int64 v2; // r9
  __int64 v3; // r11
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r10
  unsigned int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // rdx

  TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(*(_BYTE *)(a1 + 13));
  v5 = *(unsigned int *)(v4 + 364);
  v6 = TrueSectorsPerCluster;
  if ( (unsigned int)v5 < 0x100
    || *(_BYTE *)(v2 + 3) != 78
    || *(_BYTE *)(v2 + 4) != 84
    || *(_BYTE *)(v2 + 5) != 70
    || *(_BYTE *)(v2 + 6) != 83
    || *(_BYTE *)(v2 + 7) != 32
    || *(_BYTE *)(v2 + 8) != 32
    || *(_BYTE *)(v2 + 9) != 32
    || *(_BYTE *)(v2 + 10) != 32
    || *(_BYTE *)(v2 + 11)
    || (v8 = *(unsigned __int8 *)(v2 + 12) << 8, v8 != (_DWORD)v5)
    || v8 > 0x1000
    || !(_DWORD)v6
    || (((_DWORD)v6 - 1) & (unsigned int)v6) != 0
    || *(_BYTE *)(v2 + 14)
    || *(_BYTE *)(v2 + 15)
    || *(_BYTE *)(v2 + 16)
    || *(_BYTE *)(v2 + 17)
    || *(_BYTE *)(v2 + 18)
    || *(_BYTE *)(v2 + 19)
    || *(_BYTE *)(v2 + 20)
    || *(_BYTE *)(v2 + 22)
    || *(_BYTE *)(v2 + 23)
    || *(_BYTE *)(v2 + 32)
    || *(_BYTE *)(v2 + 33)
    || *(_BYTE *)(v2 + 34)
    || *(_BYTE *)(v2 + 35)
    || (v9 = *(_QWORD *)(v2 + 40), v9 <= 0)
    || v9 > *(_QWORD *)(v3 + 432)
    || (v5 = 0xFFFFFFFFLL, v10 = *(_QWORD *)(v3 + 424) / v6, v10 > 0xFFFFFFFFLL)
    || *(_QWORD *)(v2 + 48) > v10
    || *(_QWORD *)(v2 + 56) > v10
    || ((LOBYTE(v5) = *(_BYTE *)(v2 + 64), v11 = 0x8000808B007FFFFFuLL, (unsigned __int8)(v5 + 31) > 0x3Fu)
     || !_bittest64((const __int64 *)&v11, (char)(v5 + 31)))
    && (_BYTE)v5 != 64
    || ((LOBYTE(v5) = *(_BYTE *)(v2 + 68), (unsigned __int8)(v5 + 31) > 0x3Fu)
     || !_bittest64((const __int64 *)&v11, (char)(v5 + 31)))
    && (_BYTE)v5 != 64 )
  {
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x400000000LL) != 0 )
      McTemplateU0ppd_EtwWriteTransfer(v5, &mount_c841, v3);
    return 0;
  }
  else
  {
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x400000000LL) != 0 )
      McTemplateU0pp_EtwWriteTransfer(v5, &mount_c830, v3);
    return 1;
  }
}
