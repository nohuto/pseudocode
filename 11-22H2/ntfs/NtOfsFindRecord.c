/*
 * XREFs of NtOfsFindRecord @ 0x1C01473FC
 * Callers:
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014291C (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C01459A0 (NtfsGetObjectIdExtendedInfo.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C014727C (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A420C (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C01A5164 (NtfsGetOwnerId.c)
 *     NtfsLookupObjectId @ 0x1C01DBBAA (NtfsLookupObjectId.c)
 *     NtfsGetRemainingQuota @ 0x1C01DF534 (NtfsGetRemainingQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0251DD4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C02525D4 (NtfsDeleteQuotaIndices.c)
 *     NtfsMarkUserLimit @ 0x1C02538D0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C0253F60 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C02552A4 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C0255640 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0255D14 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02560AC (NtfsVerifyOwnerIndex.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C02629C0 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C0262CF4 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsReinitializeIndexContext @ 0x1C00F7B10 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00FC830 (ReadIndexBuffer.c)
 *     NtfsCleanupIndexContext @ 0x1C0123AF0 (NtfsCleanupIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0211158 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // r13
  unsigned int v10; // ebx
  bool v11; // r10
  char v12; // r12
  __int64 v13; // rax
  __int64 v14; // r13
  char v15; // cl
  bool v16; // zf
  __int64 v17; // r8
  unsigned __int16 *v18; // rdx
  unsigned __int64 v19; // r9
  unsigned __int16 *v20; // rcx
  __int64 *v21; // rcx
  int v23; // [rsp+20h] [rbp-208h]
  bool v24; // [rsp+52h] [rbp-1D6h]
  __int64 v26[46]; // [rsp+70h] [rbp-1B8h] BYREF

  v9 = a5;
  v10 = 0;
  memset(v26, 0, sizeof(v26));
  v26[12] = (__int64)&v26[14];
  LOWORD(v26[41]) = 3;
  v26[38] = (__int64)&v26[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 660) )
  {
    v26[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer((__int64)a1, a2, *(PVOID *)(a6 + 16), 2, 0LL, (PVOID *)&v26[22]);
    if ( *(_QWORD *)(a6 + 8) == v26[27] )
      v26[25] = v26[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext((__int64)a1, (__int64)v26);
  }
  v11 = v26[22] != 0;
  v24 = v26[22] != 0;
  if ( v26[22] )
  {
LABEL_8:
    v17 = v26[38];
    v18 = *(unsigned __int16 **)(v26[38] + 24);
    v19 = v18[4];
    if ( *v18 + (unsigned int)v18[1] > (unsigned int)v19 || (unsigned __int64)v18[5] + 16 > v19 )
    {
      v21 = v26;
      if ( v11 )
        v21 = 0LL;
      NtfsAttachRepairInfo_IndexOffset((int)a1, v23, a2, (__int64)v21, v26[38], 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D033Au);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 2949946LL);
    }
    if ( v26[38] == v26[12] )
    {
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = v26[2];
      v26[2] = 0LL;
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = *(_QWORD *)(v26[38] + 8);
      *(_QWORD *)(v9 + 24) = *(_QWORD *)v17;
      *(_QWORD *)v17 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 660);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v17 + 24) - *(_DWORD *)(v17 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v17 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v17 + 8) + 16LL);
      }
    }
    *(_QWORD *)(a4 + 8) = v18 + 8;
    *(_DWORD *)a4 = v18[5];
    *(_QWORD *)(a4 + 24) = (char *)v18 + *v18;
    *(_DWORD *)(a4 + 16) = v18[1];
  }
  else
  {
    v12 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)v26);
    v13 = a3;
    v14 = *(_QWORD *)(a3 + 16);
    v15 = v14 != 0;
    while ( FindNextIndexEntry((__int64)a1, a2, v13, v15, 0, (__int64)v26, v12, 0LL) )
    {
      v16 = v14 == 0;
      if ( v14 )
      {
        v20 = *(unsigned __int16 **)(v26[38] + 24);
        *(_QWORD *)(a4 + 8) = v20 + 8;
        *(_DWORD *)a4 = v20[5];
        *(_QWORD *)(a4 + 24) = (char *)v20 + *v20;
        *(_DWORD *)(a4 + 16) = v20[1];
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(a3 + 16))(a4, *(_QWORD *)(a3 + 24)) )
        {
LABEL_7:
          v9 = a5;
          v11 = v24;
          goto LABEL_8;
        }
        v12 = 1;
        v16 = v14 == 0;
      }
      v13 = a3;
      v15 = v14 != 0;
      if ( v16 )
        goto LABEL_7;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x2D0309u);
    v10 = -1073741198;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v26);
  return v10;
}
