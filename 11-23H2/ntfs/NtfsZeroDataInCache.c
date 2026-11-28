/*
 * XREFs of NtfsZeroDataInCache @ 0x1C020B648
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1C0049274 (McTemplateU0pppd_EtwWriteTransfer.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 */

NTSTATUS __fastcall NtfsZeroDataInCache(__int64 a1, __int64 a2, LONGLONG QuadPart, unsigned int a4)
{
  __int64 v4; // rsi
  PFILE_OBJECT *v7; // r15
  NTSTATUS result; // eax
  LONGLONG v9; // r13
  __int64 v10; // rcx
  struct _MDL *v11; // r8
  PMDL v12; // r14
  PVOID MappedSystemVa; // rax
  PMDL MdlChain[3]; // [rsp+38h] [rbp-70h] BYREF
  LONGLONG v15; // [rsp+50h] [rbp-58h]
  __int64 v16; // [rsp+58h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+60h] [rbp-48h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int v19; // [rsp+C8h] [rbp+20h]

  v19 = a4;
  FileOffset.QuadPart = QuadPart;
  v4 = a4;
  MdlChain[0] = 0LL;
  IoStatus = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x2000) != 0 )
  {
    McTemplateU0pppd_EtwWriteTransfer(a1, &cachesup_c4673, a1, a2, QuadPart, a4);
    QuadPart = FileOffset.QuadPart;
  }
  v7 = (PFILE_OBJECT *)(a2 + 272);
  MdlChain[2] = (PMDL)(a2 + 272);
  if ( !*(_QWORD *)(a2 + 272) )
  {
    NtfsCreateInternalAttributeStream(a1, a2, 0, 0, (__int64)L"\"$", 0LL);
    QuadPart = FileOffset.QuadPart;
  }
  result = QuadPart + v4;
  v15 = QuadPart + v4;
  v9 = QuadPart + v4;
  MdlChain[1] = (PMDL)(QuadPart + v4);
  v10 = QuadPart + v4;
  v16 = QuadPart + v4;
  while ( QuadPart < v9 )
  {
    MdlChain[0] = 0LL;
    CcPrepareMdlWrite(*v7, &FileOffset, v4, MdlChain, &IoStatus);
    v11 = MdlChain[0];
    v12 = MdlChain[0];
    while ( v12 )
    {
      if ( (v12->MdlFlags & 5) != 0 )
        MappedSystemVa = v12->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v12, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( !MappedSystemVa )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x5129Cu);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 332444LL);
      }
      memset(MappedSystemVa, 0, v12->ByteCount);
      v12 = v12->Next;
      v11 = MdlChain[0];
    }
    if ( v11 )
      CcMdlWriteComplete(*v7, &FileOffset, v11);
    QuadPart = (unsigned int)v4 + FileOffset.QuadPart;
    FileOffset.QuadPart = QuadPart;
    result = v15;
    v10 = v16;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x2000) != 0 )
  {
    return McTemplateU0p_EtwWriteTransfer(v10, &cachesup_c4787, a1);
  }
  return result;
}
