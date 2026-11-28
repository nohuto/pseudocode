/*
 * XREFs of NtfsFsQuotaSetInfo @ 0x1C024A0E0
 * Callers:
 *     NtfsCommonSetQuota @ 0x1C0248050 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x1C003C40E (McTemplateU0ppww_EtwWriteTransfer.c)
 *     NtfsGetOwnerId @ 0x1C01A31BC (NtfsGetOwnerId.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C024ACB4 (NtfsPostRepairQuotaIndex.c)
 *     NtfsPrepareForDelete @ 0x1C024AEFC (NtfsPrepareForDelete.c)
 */

__int64 __fastcall NtfsFsQuotaSetInfo(__int64 a1, __int64 a2, _FILE_QUOTA_INFORMATION *a3, ULONG a4)
{
  _FILE_QUOTA_INFORMATION *v4; // rdi
  signed int v7; // ebx
  unsigned int v8; // r8d
  NTSTATUS v9; // eax
  __int64 NextEntryOffset; // rax
  ULONG ErrorOffset; // [rsp+68h] [rbp+10h] BYREF

  ErrorOffset = 0;
  v4 = a3;
  if ( *(_QWORD *)(a2 + 136) )
  {
    v9 = IoCheckQuotaBufferValidity(a3, a4, &ErrorOffset);
    v7 = v9;
    *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) = ErrorOffset;
    if ( v9 >= 0 )
    {
      ErrorOffset = 0;
      while ( 1 )
      {
        if ( RtlEqualSid(SeExports->SeAliasAdminsSid, &v4->Sid) && v4->QuotaLimit.QuadPart != -1 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            McTemplateU0ppww_EtwWriteTransfer(
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 32LL,
              &quotasup_c1649,
              KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2A067Bu);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2754171LL);
        }
        if ( v4->QuotaLimit.QuadPart == -2 )
        {
          v7 = NtfsPrepareForDelete(a1);
          if ( v7 < 0 )
            break;
        }
        else
        {
          NtfsGetOwnerId((_QWORD *)a1, &v4->Sid, 1, (__int64)v4);
        }
        NextEntryOffset = v4->NextEntryOffset;
        if ( !(_DWORD)NextEntryOffset )
          break;
        v4 = (_FILE_QUOTA_INFORMATION *)((char *)v4 + NextEntryOffset);
      }
      if ( (*(_DWORD *)(a2 + 4488) & 0xE00) != 0 && (*(_DWORD *)(a2 + 4488) & 0x40) != 0 )
        NtfsPostRepairQuotaIndex(a1);
    }
    else if ( NtfsStatusDebugFlags
           && (unsigned int)v9 < 0xFFFFFFED
           && v9 != -1073741802
           && v9 != -1073741807
           && (unsigned int)(v9 + 2147483643) > 1
           && v9 != -1073741608 )
    {
      v8 = 2754139;
      goto LABEL_4;
    }
  }
  else
  {
    v7 = -1073741808;
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2754124;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return (unsigned int)v7;
}
