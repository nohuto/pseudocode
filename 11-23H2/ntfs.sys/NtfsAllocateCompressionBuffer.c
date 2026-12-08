/*
 * XREFs of NtfsAllocateCompressionBuffer
 * Callers:
 *     NtfsPlanComplexIoRuns
 *     NtfsPrepareComplexBuffers
 * Callees:
 *     NtfsBuildZeroMdl
 *     NtfsCreateMdlAndBuffer
 *     NtfsDeleteMdlAndBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAllocateCompressionBuffer(
        _BOOL8 a1,
        __int64 a2,
        _IRP *a3,
        __int64 a4,
        ULONG *a5,
        unsigned __int8 a6)
{
  ULONG *v6; // r15
  ULONG *v7; // rsi
  void **v9; // r14
  ULONG v11; // r8d
  _LIST_ENTRY *v13; // rbp
  __int64 result; // rax
  _MDL *v15; // rcx
  _MDL *v16; // rax
  _MDL *v17; // [rsp+88h] [rbp+20h] BYREF

  v6 = a5;
  v7 = (ULONG *)(a4 + 40);
  v9 = (void **)(a4 + 32);
  v11 = *(_DWORD *)(a4 + 40);
  v13 = (_LIST_ENTRY *)a1;
  v17 = 0LL;
  if ( *a5 > v11 || (a1 = *v9 == 0LL, a6 != a1) )
  {
    if ( *(_QWORD *)(a4 + 48) )
    {
      a3->MdlAddress->ByteCount = v11;
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a2 + 184), a3->MdlAddress, *v9);
      a3->MdlAddress = *(PMDL *)(a4 + 48);
      a3->UserBuffer = *(PVOID *)(a4 + 56);
      *(_QWORD *)(a4 + 48) = 0LL;
      *v9 = 0LL;
    }
    *v7 = *v6;
    if ( a6 )
    {
      v16 = NtfsBuildZeroMdl(a1, *v6);
      v15 = v16;
      if ( !v16 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v13, 0xC000009A, 0xC0E79u);
        }
        NtfsRaiseStatusInternal(v13, 0xC000009A, 0LL, 0LL, 790137LL);
      }
      *v7 = v16->ByteCount;
    }
    else
    {
      NtfsCreateMdlAndBuffer(
        (__int64)v13,
        0LL,
        2 - ((*(_DWORD *)(a2 + 496) & 8) != 0),
        NonPagedPoolNxCacheAligned,
        v7,
        &v17,
        v9);
      v15 = v17;
    }
    *(_QWORD *)(a4 + 48) = a3->MdlAddress;
    *(_QWORD *)(a4 + 56) = a3->UserBuffer;
    a3->MdlAddress = v15;
    a3->UserBuffer = *v9;
  }
  result = *v7;
  *v6 = result;
  return result;
}
