/*
 * XREFs of NtfsGrowMftsAttributeListAllocation
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppi_EtwWriteTransfer
 *     McTemplateU0pppi_EtwWriteTransfer
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsAddAllocation
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 *     NtfsSnapshotScb
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsGrowMftsAttributeListAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r12
  __int16 *v10; // rax
  __int64 v11; // r13
  UNICODE_STRING v12; // [rsp+58h] [rbp-A0h] BYREF
  int v13[24]; // [rsp+70h] [rbp-88h] BYREF

  memset(v13, 0, 0x58uLL);
  v12 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL);
  NtfsAcquireSharedFcb(a1, v4, 0LL, 0);
  if ( NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v4, (int *)(v4 + 8), 32LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v13) )
  {
    v7 = *(_QWORD *)v13;
    LOBYTE(v6) = *(_BYTE *)(*(_QWORD *)v13 + 8LL);
    if ( (_BYTE)v6 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)v13 + 40LL);
    }
    else
    {
      v8 = *(unsigned int *)(*(_QWORD *)v13 + 16LL);
    }
    if ( v8 < 0x40000 )
    {
      if ( (_BYTE)v6 )
      {
        v9 = (unsigned int)(0x40000 - *(_DWORD *)(*(_QWORD *)v13 + 40LL));
        v12.Length = 0;
        v12.Buffer = 0LL;
        v10 = NtfsCreateScb(a1, v4, 32, &v12, 0, 0LL, 0LL);
        v11 = (__int64)v10;
        if ( (*((_DWORD *)v10 + 48) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, (__int64)v10, v7);
          NtfsSnapshotScb((_QWORD *)a1, v11);
        }
        NtfsCreateInternalAttributeStream(a1, v11, 1, 0, (__int64)L",.", 0LL);
        NtfsAddAllocation(
          a1,
          *(_FILE_OBJECT **)(v11 + 272),
          v11,
          *(__int64 *)(v7 + 40) >> *(_BYTE *)(a2 + 488),
          (v9 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488),
          0,
          0LL);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
        {
          McTemplateU0pppi_EtwWriteTransfer(v6, &mount_c7932, a2, a1, v11, v8);
        }
      }
      else
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
        {
          McTemplateU0ppi_EtwWriteTransfer(v6, v5, a2, a1, v8);
        }
        NtfsConvertToNonresident(a1, v4, v7, 0, v13);
      }
    }
  }
  else if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
         && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    McTemplateU0pp_EtwWriteTransfer(v6, &mount_c7803, a2, a1);
  }
  NtfsCleanupAttributeContext(v6, v13);
  NtfsReleaseFcbEx(a1, v4, 0);
}
