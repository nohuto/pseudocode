/*
 * XREFs of MdlInvariantPostProcessing1
 * Callers:
 *     IovpCompleteRequest2
 * Callees:
 *     KeDelayExecutionThread
 *     MdlInvariantFindMdlInfo
 *     MmMapLockedPagesSpecifyCache
 *     MmMdlPageContentsState
 *     RtlpComputeCrcInternal
 *     VerifierBugCheckIfAppropriate
 */

int __fastcall MdlInvariantPostProcessing1(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  unsigned __int64 MdlInfo; // rax
  __int64 v5; // rbx
  struct _MDL *v6; // rcx
  char v9; // dl
  __int64 v10; // rcx
  __int64 v11; // r11
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rsi
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  ULONG_PTR v16; // rdx
  __int64 v17; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  MdlInfo = (unsigned __int64)&retaddr;
  v5 = 0LL;
  v6 = *(struct _MDL **)(a2 + 8);
  if ( v6->Next )
  {
    return MdlInfo;
  }
  LODWORD(MdlInfo) = KeGetCurrentIrql();
  if ( (unsigned __int8)MdlInfo < 2u && v6->ByteCount == -1 )
  {
    return MdlInfo;
  }
  LODWORD(MdlInfo) = MmVerifierData;
  v9 = *(_BYTE *)(a2 + 67);
  if ( (MmVerifierData & 0x2000) != 0 && (MmVerifierData & 0x4000) == 0 && v9 != *(_BYTE *)(a2 + 66) )
  {
    return MdlInfo;
  }
  LODWORD(MdlInfo) = MmMdlPageContentsState(v6, MmMdlPageContentsQuery);
  if ( (_DWORD)MdlInfo != 1 )
  {
    return MdlInfo;
  }
  v10 = *(_QWORD *)(a1 + 224);
  if ( v10 )
  {
    *(_QWORD *)(v10 + 16) = *(_QWORD *)(a2 + 8);
  }
  MdlInfo = (unsigned __int64)MdlInvariantFindMdlInfo(a1, *(_QWORD *)(a2 + 8));
  v12 = MdlInfo;
  if ( !MdlInfo && *(_BYTE *)a3 == 4 )
  {
    return MdlInfo;
  }
  if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
  {
    v13 = *(_QWORD *)(v11 + 24);
  }
  else
  {
    MdlInfo = (unsigned __int64)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000020u);
    v13 = MdlInfo;
  }
  if ( !v13 )
  {
    return MdlInfo;
  }
  if ( v12 )
  {
    MdlInfo = *(unsigned int *)(v12 + 24);
    v14 = *(unsigned int *)(*(_QWORD *)(a2 + 8) + 40LL);
    if ( (_DWORD)MdlInfo != (_DWORD)v14 )
    {
      v15 = *(_QWORD *)(v12 + 16);
      if ( v13 < v15 || (MdlInfo += v15, v13 + v14 > MdlInfo) )
      {
        LOBYTE(v5) = *(_BYTE *)a3 != 4;
        v16 = v5 + 4112;
LABEL_28:
        LODWORD(MdlInfo) = VerifierBugCheckIfAppropriate(0xC4u, v16, *(_QWORD *)(a3 + 40), a2, v13);
        return MdlInfo;
      }
      goto LABEL_24;
    }
  }
  if ( *(_BYTE *)a3 != 4 )
  {
LABEL_24:
    if ( *(_BYTE *)a3 == 3 )
    {
      LODWORD(MdlInfo) = KeGetCurrentIrql();
      if ( (unsigned __int8)MdlInfo < 2u )
      {
        v17 = RtlpComputeCrcInternal(v13, *(unsigned int *)(*(_QWORD *)(a2 + 8) + 40LL), 0LL, (__int64)&Crc64Ctrl);
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&IovMdlInvariant10Milliseconds);
        MdlInfo = RtlpComputeCrcInternal(v13, *(unsigned int *)(*(_QWORD *)(a2 + 8) + 40LL), 0LL, (__int64)&Crc64Ctrl);
        if ( v17 != MdlInfo )
        {
          v16 = 4113LL;
          goto LABEL_28;
        }
      }
    }
    return MdlInfo;
  }
  MdlInfo = RtlpComputeCrcInternal(v13, *(unsigned int *)(*(_QWORD *)(a2 + 8) + 40LL), 0LL, (__int64)&Crc64Ctrl);
  if ( MdlInfo != *(_QWORD *)(v12 + 8) )
  {
    v16 = 4112LL;
    goto LABEL_28;
  }
  return MdlInfo;
}
