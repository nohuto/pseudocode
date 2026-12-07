/*
 * XREFs of NtOfsFindRecord
 * Callers:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteFile
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsGetOwnerId
 *     NtfsGetRemainingQuota
 *     NtfsInitializeQuotaIndex
 *     NtfsLookupObjectId
 *     NtfsMarkUserLimit
 *     NtfsPrepareForDelete
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairDeleteReparseIndexEntryByFileReference
 *     NtfsSaveQuotaFlags
 *     NtfsUpdateFileQuota
 *     NtfsUpdateQuotaDefaults
 *     NtfsVerifyOwnerIndex
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memset
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsCleanupIndexContext
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsStatusTraceAndDebugInternal
 *     ReadIndexBuffer
 */

__int64 __fastcall NtOfsFindRecord(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // r13
  unsigned int v10; // ebx
  bool v11; // r10
  char v12; // r12
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r13
  bool v16; // cl
  bool v17; // zf
  __int64 v18; // r8
  unsigned __int16 *v19; // rdx
  unsigned __int64 v20; // r9
  unsigned __int16 *v21; // rcx
  __int64 *v22; // rcx
  int v24; // [rsp+20h] [rbp-208h]
  bool v25; // [rsp+52h] [rbp-1D6h]
  __int64 v27[46]; // [rsp+70h] [rbp-1B8h] BYREF

  v9 = a5;
  v10 = 0;
  memset(v27, 0, sizeof(v27));
  v27[12] = (__int64)&v27[14];
  LOWORD(v27[41]) = 3;
  v27[38] = (__int64)&v27[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 660) )
  {
    v27[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer(a1, a2, *(PVOID *)(a6 + 16), 2LL, 0LL, (PVOID *)&v27[22]);
    if ( *(_QWORD *)(a6 + 8) == v27[27] )
    {
      v27[25] = v27[23] + *(unsigned int *)(a6 + 4);
    }
    else
    {
      NtfsReinitializeIndexContext((__int64)a1, (__int64)v27);
    }
  }
  v11 = v27[22] != 0;
  v25 = v27[22] != 0;
  if ( v27[22] )
  {
LABEL_8:
    v18 = v27[38];
    v19 = *(unsigned __int16 **)(v27[38] + 24);
    v20 = v19[4];
    if ( *v19 + (unsigned int)v19[1] > (unsigned int)v20 || (unsigned __int64)v19[5] + 16 > v20 )
    {
      v22 = v27;
      if ( v11 )
      {
        v22 = 0LL;
      }
      NtfsAttachRepairInfo_IndexOffset(
        (__int64)a1,
        (__int64)v19,
        (_LIST_ENTRY *)0x141002D033ALL,
        0,
        v24,
        a2,
        (__int64)v22,
        (_QWORD *)v27[38],
        0LL,
        0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2D033Au);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 2949946LL);
    }
    else
    {
      if ( v27[38] == v27[12] )
      {
        *(_QWORD *)(v9 + 16) = 0LL;
        *(_QWORD *)(v9 + 24) = v27[2];
        v27[2] = 0LL;
        if ( a6 )
        {
          *(_DWORD *)(a6 + 4) = 0;
        }
      }
      else
      {
        *(_QWORD *)(v9 + 16) = *(_QWORD *)(v27[38] + 8);
        *(_QWORD *)(v9 + 24) = *(_QWORD *)v18;
        *(_QWORD *)v18 = 0LL;
        if ( a6 )
        {
          *(_DWORD *)a6 = *(_DWORD *)(a2 + 660);
          *(_DWORD *)(a6 + 4) = *(_DWORD *)(v18 + 24) - *(_DWORD *)(v18 + 8);
          *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL);
          *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 16LL);
        }
      }
      *(_QWORD *)(a4 + 8) = v19 + 8;
      *(_DWORD *)a4 = v19[5];
      *(_QWORD *)(a4 + 24) = (char *)v19 + *v19;
      *(_DWORD *)(a4 + 16) = v19[1];
    }
  }
  else
  {
    v12 = 0;
    FindFirstIndexEntry((__int64)a1, a2, a3, (__int64)v27);
    v14 = a3;
    v15 = *(_QWORD *)(a3 + 16);
    v16 = v15 != 0;
    while ( 1 )
    {
      LOBYTE(v13) = v16;
      if ( !FindNextIndexEntry(a1, a2, v14, v13, 0, (__int64)v27, v12, 0LL) )
      {
        break;
      }
      v17 = v15 == 0;
      if ( v15 )
      {
        v21 = *(unsigned __int16 **)(v27[38] + 24);
        *(_QWORD *)(a4 + 8) = v21 + 8;
        *(_DWORD *)a4 = v21[5];
        *(_QWORD *)(a4 + 24) = (char *)v21 + *v21;
        *(_DWORD *)(a4 + 16) = v21[1];
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(a3 + 16))(a4, *(_QWORD *)(a3 + 24)) )
        {
LABEL_7:
          v9 = a5;
          v11 = v25;
          goto LABEL_8;
        }
        v12 = 1;
        v17 = v15 == 0;
      }
      v14 = a3;
      v16 = v15 != 0;
      if ( v17 )
      {
        goto LABEL_7;
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x2D0309u);
    }
    v10 = -1073741198;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v27);
  return v10;
}
