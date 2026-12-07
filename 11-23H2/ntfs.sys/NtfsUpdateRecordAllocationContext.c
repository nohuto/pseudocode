/*
 * XREFs of NtfsUpdateRecordAllocationContext
 * Callers:
 *     GetIndexBuffer
 *     NtfsCleanDirectory
 * Callees:
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateInternalAttributeStream
 *     NtfsInitializeRecordAllocation
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsUpdateRecordAllocationContext(__int64 a1, __int64 a2, __int64 *a3, int *a4)
{
  const UNICODE_STRING *v4; // rdi
  int *v6; // r14
  int v9; // r8d
  int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  __int64 result; // rax
  ULONG v15; // ecx
  __int64 v16; // rax
  void *v17; // rax
  __int64 v18; // rax
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF

  v4 = (const UNICODE_STRING *)(a2 + 256);
  v6 = (int *)&v19;
  if ( a4 )
  {
    v6 = a4;
  }
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 176), v4, 0LL, 0, 0LL, 0, (_DWORD)a3) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 176) + 8LL,
      0x11A00141345LL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      v4->Length >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11A00141345LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x141345u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315653LL);
    __debugbreak();
  }
  v10 = 1;
  if ( !*(_QWORD *)(a2 + 272) )
  {
    v16 = *(_QWORD *)(a2 + 176);
    if ( *(_DWORD *)(v16 + 8) <= 0xBu || (*(_DWORD *)(v16 + 4) & 0x20100) != 0 )
    {
      v17 = 0LL;
    }
    else
    {
      v17 = &unk_1C0074080;
    }
    LOBYTE(v9) = 1;
    NtfsCreateInternalAttributeStream(a1, a2, v9, 0, (__int64)v17, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000000) != 0 )
  {
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a2 + 28) )
  {
LABEL_9:
    v12 = 64;
    goto LABEL_10;
  }
  v11 = (*(_DWORD *)(a2 + 24) >> 2) / *(_DWORD *)(a2 + 720);
  v12 = v11;
  if ( !v11 )
  {
LABEL_16:
    v12 = 1;
  }
  else
  {
    if ( v11 > 0x40 )
    {
      goto LABEL_9;
    }
    if ( ((v11 - 1) & v11) != 0 )
    {
      LODWORD(v18) = 0;
      do
      {
        v18 = (unsigned int)(v18 + 1);
        v12 >>= 1;
      }
      while ( v12 );
      if ( (unsigned int)v18 >= 8 )
      {
        v12 = 128;
      }
      else
      {
        v12 = (unsigned __int8)BitMask[v18];
      }
    }
  }
LABEL_10:
  v13 = *(_DWORD *)(a2 + 720);
  result = *(unsigned int *)(*(_QWORD *)(a2 + 184) + 356LL);
  if ( v13 < (unsigned int)result )
  {
    result = (unsigned int)result / v13;
    v10 = result;
    v12 = -(int)result & (result + v12 - 1);
  }
  v15 = 4;
  *v6 = v10;
  if ( v12 >= 4 )
  {
    v15 = v12 + 1;
  }
  if ( !*(_BYTE *)(a2 + 726) )
  {
    return NtfsInitializeRecordAllocation((_LIST_ENTRY *)a1, a2, a3, *(_DWORD *)(a2 + 720), v12, v15, a2 + 576);
  }
  *(_DWORD *)(a2 + 608) = v12;
  *(_DWORD *)(a2 + 612) = v15;
  return result;
}
