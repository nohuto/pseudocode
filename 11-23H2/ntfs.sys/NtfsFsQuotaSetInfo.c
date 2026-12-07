/*
 * XREFs of NtfsFsQuotaSetInfo
 * Callers:
 *     NtfsCommonSetQuota
 * Callees:
 *     McTemplateU0ppww_EtwWriteTransfer
 *     NtfsGetOwnerId
 *     NtfsPostRepairQuotaIndex
 *     NtfsPrepareForDelete
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsFsQuotaSetInfo(__int64 a1, __int64 a2, _FILE_QUOTA_INFORMATION *a3, ULONG a4)
{
  _FILE_QUOTA_INFORMATION *v4; // rsi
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
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            McTemplateU0ppww_EtwWriteTransfer(
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 32LL,
              &quotasup_c1649,
              KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x2A067Bu);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000022, 0LL, 0LL, 2754171LL);
        }
        if ( v4->QuotaLimit.QuadPart == -2 )
        {
          v7 = NtfsPrepareForDelete((_LIST_ENTRY *)a1, a2, &v4->Sid);
          if ( v7 < 0 )
          {
            break;
          }
        }
        else
        {
          NtfsGetOwnerId((_LIST_ENTRY *)a1, &v4->Sid, 1, (__int64)v4);
        }
        NextEntryOffset = v4->NextEntryOffset;
        if ( !(_DWORD)NextEntryOffset )
        {
          break;
        }
        v4 = (_FILE_QUOTA_INFORMATION *)((char *)v4 + NextEntryOffset);
      }
      if ( (*(_DWORD *)(a2 + 4504) & 0xE00) != 0 && (*(_DWORD *)(a2 + 4504) & 0x40) != 0 )
      {
        NtfsPostRepairQuotaIndex(a1, a2);
      }
    }
    else if ( NtfsStatusDebugFlags
           && (unsigned int)v9 < 0xFFFFFFED
           && v9 != STATUS_MORE_PROCESSING_REQUIRED
           && v9 != STATUS_END_OF_FILE
           && (unsigned int)(v9 + 2147483643) > 1
           && v9 != STATUS_CANT_WAIT )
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
