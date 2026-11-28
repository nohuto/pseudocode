/*
 * XREFs of NtOfsFindRecord @ 0x1C00CEE50
 * Callers:
 *     NtfsDeleteObjectIdInternal @ 0x1C00CC8D8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00CD830 (NtfsGetObjectIdExtendedInfo.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00CF210 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A2278 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C01A31BC (NtfsGetOwnerId.c)
 *     NtfsLookupObjectId @ 0x1C01CF74C (NtfsLookupObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0248944 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0249134 (NtfsDeleteQuotaIndices.c)
 *     NtfsGetRemainingQuota @ 0x1C024A460 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C024A890 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C024AEFC (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C024C244 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C024CC38 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C024CFBC (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C025AC20 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C025AF48 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCleanupIndexContext @ 0x1C00E7FB4 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00EF440 (ReadIndexBuffer.c)
 *     NtfsReinitializeIndexContext @ 0x1C0132228 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C02079A8 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // r13
  unsigned int v10; // ebx
  __int64 *v11; // rdx
  char v12; // r12
  __int64 v13; // r13
  bool v14; // zf
  char v15; // r10
  unsigned __int16 *v16; // r8
  unsigned __int64 v17; // r9
  unsigned __int16 *v18; // rcx
  __int64 *v19; // rax
  int v21; // [rsp+20h] [rbp-208h]
  __int64 v23[46]; // [rsp+70h] [rbp-1B8h] BYREF

  v9 = a5;
  v10 = 0;
  memset(v23, 0, sizeof(v23));
  v23[12] = (__int64)&v23[14];
  LOWORD(v23[41]) = 3;
  v11 = &v23[22];
  v23[38] = (__int64)&v23[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 660) )
  {
    v23[27] = *(_QWORD *)(a6 + 8);
    v21 = 0;
    ReadIndexBuffer(a1, a2, *(_QWORD *)(a6 + 16), 2LL);
    if ( *(_QWORD *)(a6 + 8) == v23[27] )
      v23[25] = v23[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext(a1, v23);
    v11 = (__int64 *)v23[38];
  }
  if ( v23[22] )
  {
    v15 = 1;
LABEL_8:
    v16 = (unsigned __int16 *)v11[3];
    v17 = v16[4];
    if ( *v16 + (unsigned int)v16[1] > (unsigned int)v17 || (unsigned __int64)v16[5] + 16 > v17 )
    {
      v19 = v23;
      if ( v15 )
        v19 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(a1, v21, a2, (__int64)v19, (__int64)v11, 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2D033Au);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 2949946LL);
    }
    if ( v11 == (__int64 *)v23[12] )
    {
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = v23[2];
      v23[2] = 0LL;
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = v11[1];
      *(_QWORD *)(v9 + 24) = *v11;
      *v11 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 660);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v11 + 6) - *((_DWORD *)v11 + 2);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(v11[1] + 8);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(v11[1] + 16);
      }
    }
    *(_QWORD *)(a4 + 8) = v16 + 8;
    *(_DWORD *)a4 = v16[5];
    *(_QWORD *)(a4 + 24) = (char *)v16 + *v16;
    *(_DWORD *)(a4 + 16) = v16[1];
  }
  else
  {
    v12 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)v23);
    v13 = *(_QWORD *)(a3 + 16);
    while ( (unsigned __int8)FindNextIndexEntry(a1, a2, 0, (__int64)v23, v12, 0LL) )
    {
      v14 = v13 == 0;
      if ( v13 )
      {
        v18 = *(unsigned __int16 **)(v23[38] + 24);
        *(_QWORD *)(a4 + 8) = v18 + 8;
        *(_DWORD *)a4 = v18[5];
        *(_QWORD *)(a4 + 24) = (char *)v18 + *v18;
        *(_DWORD *)(a4 + 16) = v18[1];
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(a3 + 16))(a4, *(_QWORD *)(a3 + 24)) )
        {
LABEL_7:
          v11 = (__int64 *)v23[38];
          v9 = a5;
          v15 = 0;
          goto LABEL_8;
        }
        v12 = 1;
        v14 = v13 == 0;
      }
      if ( v14 )
        goto LABEL_7;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x2D0309u);
    v10 = -1073741198;
  }
  NtfsCleanupIndexContext(a1, v23);
  return v10;
}
