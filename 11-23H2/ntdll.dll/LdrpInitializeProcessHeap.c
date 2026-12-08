/*
 * XREFs of LdrpInitializeProcessHeap
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrpLogInternal
 *     memset$thunk$772440563353939046
 *     NtOpenPartition
 *     RtlCreateHeap
 */

HANDLE __fastcall LdrpInitializeProcessHeap(__int64 a1, PIMAGE_NT_HEADERS a2, PRTL_USER_PROCESS_PARAMETERS a3)
{
  ULONG v6; // ebx
  int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  SIZE_T SizeOfHeapReserve; // r8
  SIZE_T SizeOfHeapCommit; // r9
  int *Parameters; // rcx
  unsigned int v17; // edi
  HANDLE PartitionHandle; // [rsp+30h] [rbp-D0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v20[6]; // [rsp+70h] [rbp-90h] BYREF
  HANDLE v21; // [rsp+88h] [rbp-78h]
  int v22; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v23[20]; // [rsp+C4h] [rbp-3Ch] BYREF
  __int64 v24; // [rsp+D8h] [rbp-28h]
  __int64 v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  __int64 v27; // [rsp+F0h] [rbp-10h]

  memset_thunk_772440563353939046(v23, 0, 0x5CuLL);
  v22 = 96;
  v6 = 2;
  if ( !a1 )
  {
    goto LABEL_22;
  }
  if ( *(_DWORD *)a1 >= 0x4Cu )
  {
    v7 = *(_DWORD *)(a1 + 72);
    if ( v7 )
    {
      v8 = v7 & 0xFFFF0FFF;
      if ( v8 )
      {
        v6 = v8;
      }
    }
    goto LABEL_7;
  }
  if ( *(_DWORD *)a1 >= 0x20u )
  {
LABEL_7:
    v9 = v24;
    if ( *(_QWORD *)(a1 + 24) )
    {
      v9 = *(_QWORD *)(a1 + 24);
    }
    v24 = v9;
  }
  if ( *(_DWORD *)a1 >= 0x28u )
  {
    v10 = v25;
    if ( *(_QWORD *)(a1 + 32) )
    {
      v10 = *(_QWORD *)(a1 + 32);
    }
    v25 = v10;
  }
  if ( *(_DWORD *)a1 >= 0x38u )
  {
    v11 = v26;
    if ( *(_QWORD *)(a1 + 48) )
    {
      v11 = *(_QWORD *)(a1 + 48);
    }
    v26 = v11;
  }
  if ( *(_DWORD *)a1 >= 0x40u )
  {
    v12 = v27;
    if ( *(_QWORD *)(a1 + 56) )
    {
      v12 = *(_QWORD *)(a1 + 56);
    }
    v27 = v12;
  }
LABEL_22:
  SizeOfHeapReserve = 0LL;
  SizeOfHeapCommit = 0LL;
  if ( a2 )
  {
    SizeOfHeapReserve = a2->OptionalHeader.SizeOfHeapReserve;
    SizeOfHeapCommit = a2->OptionalHeader.SizeOfHeapCommit;
  }
  Parameters = &v22;
  if ( qword_180187418
    || (LdrpHeapPartitionName = a3->HeapPartitionName, _mm_srli_si128(LdrpHeapPartitionName, 8).m128i_u64[0]) )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&LdrpHeapPartitionName;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenPartition(&PartitionHandle, 0x1F0003u, &ObjectAttributes) < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        8493LL,
        "LdrpInitializeProcessHeap",
        0,
        "Cannot open partition.");
      return 0LL;
    }
    if ( a3->HeapMemoryTypeMask )
    {
      v17 = a3->HeapMemoryTypeMask & 0x1C;
      if ( !v17 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrinit.c",
          8508LL,
          "LdrpInitializeProcessHeap",
          0,
          "Invalid partition heap page types.");
        return 0LL;
      }
    }
    else
    {
      v17 = 8;
    }
    v6 = 258;
    memset_thunk_772440563353939046(v20, 0, 0x50uLL);
    Parameters = v20;
    v20[4] = -1;
    SizeOfHeapReserve = 0LL;
    v21 = PartitionHandle;
    SizeOfHeapCommit = 0LL;
    v20[0] = 5242883;
    v20[3] = v17;
  }
  if ( UseWOW64 || a2->OptionalHeader.Magic == 267 )
  {
    SizeOfHeapReserve = 0LL;
    SizeOfHeapCommit = 0LL;
  }
  else if ( a2->OptionalHeader.MajorSubsystemVersion <= 3u && a2->OptionalHeader.MinorSubsystemVersion < 0x33u )
  {
    v6 |= 0x10000u;
  }
  return RtlCreateHeap(v6, 0LL, SizeOfHeapReserve, SizeOfHeapCommit, 0LL, Parameters);
}
