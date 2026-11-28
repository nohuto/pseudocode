/*
 * XREFs of NtfsGrowMftsAttributeListAllocation @ 0x1C01AB8F0
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C0046728 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0ppi_EtwWriteTransfer @ 0x1C00561D8 (McTemplateU0ppi_EtwWriteTransfer.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsGrowMftsAttributeListAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  char v8; // al
  __int64 v9; // r15
  __int64 v10; // r12
  __int16 *v11; // rax
  __int64 v12; // r13
  size_t v13; // [rsp+40h] [rbp-B8h]
  UNICODE_STRING v14; // [rsp+58h] [rbp-A0h] BYREF
  int v15[24]; // [rsp+70h] [rbp-88h] BYREF

  memset(v15, 0, 0x58uLL);
  v14 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL);
  NtfsAcquireSharedFcb(a1, v4, 0LL, 0);
  LODWORD(v13) = 0;
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 32, 0LL, 0LL, 0, 0LL, v13, (__int64)v15) )
  {
    v7 = *(_QWORD *)v15;
    v8 = *(_BYTE *)(*(_QWORD *)v15 + 8LL);
    if ( v8 )
      v9 = *(_QWORD *)(*(_QWORD *)v15 + 40LL);
    else
      v9 = *(unsigned int *)(*(_QWORD *)v15 + 16LL);
    v6 = 0x40000LL;
    if ( v9 < 0x40000 )
    {
      if ( v8 )
      {
        v10 = (unsigned int)(0x40000 - *(_DWORD *)(*(_QWORD *)v15 + 40LL));
        v14.Length = 0;
        v14.Buffer = 0LL;
        v11 = NtfsCreateScb(a1, v4, 32, &v14, 0, 0LL, 0LL);
        v12 = (__int64)v11;
        if ( (*((_DWORD *)v11 + 48) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, (__int64)v11, v7);
          NtfsSnapshotScb(a1, v12);
        }
        NtfsCreateInternalAttributeStream(a1, v12, 1, 0, (__int64)L",.", 0LL);
        NtfsAddAllocation(
          a1,
          *(_FILE_OBJECT **)(v12 + 272),
          v12,
          *(__int64 *)(v7 + 40) >> *(_BYTE *)(a2 + 488),
          (v10 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488),
          0,
          0LL);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
        {
          McTemplateU0pppi_EtwWriteTransfer(v6, &mount_c7884, a2, a1, v12, v9);
        }
      }
      else
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
        {
          McTemplateU0ppi_EtwWriteTransfer(0x40000LL, v5, a2, a1, v9);
        }
        NtfsConvertToNonresident(a1, v4, v7, 0, (__int64 *)v15);
      }
    }
  }
  else if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
         && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
  {
    McTemplateU0pp_EtwWriteTransfer(v6, &mount_c7755, a2, a1);
  }
  NtfsCleanupAttributeContext(v6, v15);
  NtfsReleaseFcbEx(a1, v4, 0);
}
