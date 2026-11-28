/*
 * XREFs of NtfsZeroDataInCache @ 0x1C02021B8
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1C0037D7C (McTemplateU0pppd_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 */

NTSTATUS __fastcall NtfsZeroDataInCache(__int64 a1, __int64 a2, LONGLONG QuadPart, unsigned int a4)
{
  __int64 v4; // rsi
  NTSTATUS result; // eax
  LONGLONG v8; // r13
  __int64 v9; // rcx
  struct _MDL *v10; // r8
  PMDL v11; // r14
  PVOID MappedSystemVa; // rax
  PMDL MdlChain[2]; // [rsp+38h] [rbp-70h] BYREF
  LONGLONG v14; // [rsp+48h] [rbp-60h]
  __int64 v15; // [rsp+50h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+58h] [rbp-50h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int v18; // [rsp+C8h] [rbp+20h]

  v18 = a4;
  FileOffset.QuadPart = QuadPart;
  v4 = a4;
  MdlChain[0] = 0LL;
  IoStatus = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x2000) != 0 )
  {
    McTemplateU0pppd_EtwWriteTransfer(a1, &cachesup_c4679, a1, a2, QuadPart, a4);
    QuadPart = FileOffset.QuadPart;
  }
  if ( !*(_QWORD *)(a2 + 272) )
  {
    NtfsCreateInternalAttributeStream(a1, a2, 0, 0, (__int64)L"\"$", 0LL);
    QuadPart = FileOffset.QuadPart;
  }
  result = QuadPart + v4;
  v14 = QuadPart + v4;
  v8 = QuadPart + v4;
  MdlChain[1] = (PMDL)(QuadPart + v4);
  v9 = QuadPart + v4;
  v15 = QuadPart + v4;
  while ( QuadPart < v8 )
  {
    MdlChain[0] = 0LL;
    CcPrepareMdlWrite(*(PFILE_OBJECT *)(a2 + 272), &FileOffset, v4, MdlChain, &IoStatus);
    v10 = MdlChain[0];
    v11 = MdlChain[0];
    while ( v11 )
    {
      if ( (v11->MdlFlags & 5) != 0 )
        MappedSystemVa = v11->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v11, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( !MappedSystemVa )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x512A2u);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 332450LL);
      }
      memset(MappedSystemVa, 0, v11->ByteCount);
      v11 = v11->Next;
      v10 = MdlChain[0];
    }
    if ( v10 )
      CcMdlWriteComplete(*(PFILE_OBJECT *)(a2 + 272), &FileOffset, v10);
    QuadPart = (unsigned int)v4 + FileOffset.QuadPart;
    FileOffset.QuadPart = QuadPart;
    result = v14;
    v9 = v15;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x2000) != 0 )
  {
    return McTemplateU0p_EtwWriteTransfer(v9, &cachesup_c4793, a1);
  }
  return result;
}
