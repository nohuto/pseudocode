/*
 * XREFs of PopPowerRequestStatsGetIdForRequest
 * Callers:
 *     PopPowerRequestStatsCreate
 * Callees:
 *     ExAllocatePool2
 *     PopAnsiStringToUnicodeString
 *     PopPowerRequestStatsFreeId
 *     PopPowerRequestStatsIdConcat
 *     PopPowerRequestStatsIsDetailedRequestReason
 *     PopUnicodeStringDeepCopy
 *     PsGetCurrentProcess
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PopPowerRequestStatsGetIdForRequest(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbp
  char IsDetailedRequestReason; // al
  unsigned __int64 v5; // rbx
  char v6; // r14
  unsigned int v7; // ecx
  unsigned __int64 v8; // rdx
  unsigned int v9; // eax
  NTSTATUS v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  char *Pool2; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rcx
  UNICODE_STRING *v18; // rbp
  __int64 CurrentProcess; // rax
  int v20; // eax
  UNICODE_STRING v21; // xmm0
  __int64 v23; // rsi
  const WCHAR *i; // rbp
  __int64 v25; // rax
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-38h] BYREF
  STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  DestinationString = 0LL;
  SourceString = 0LL;
  IsDetailedRequestReason = PopPowerRequestStatsIsDetailedRequestReason(v2);
  v5 = 0LL;
  v6 = IsDetailedRequestReason;
  if ( !*(_QWORD *)(v2 + 48) || (v5 = (v2 + 63) & 0xFFFFFFFFFFFFFFF8uLL, !IsDetailedRequestReason) )
  {
LABEL_8:
    v7 = 64;
LABEL_9:
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'TQWP');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    if ( *(_DWORD *)v2 )
    {
      CurrentProcess = PsGetCurrentProcess(v12, v11, v14, v15);
      RtlInitAnsiString(&DestinationString, (PCSZ)(CurrentProcess + 1448));
      v18 = (UNICODE_STRING *)(Pool2 + 8);
      v10 = PopAnsiStringToUnicodeString((PUNICODE_STRING)(Pool2 + 8), &DestinationString);
      if ( v10 < 0 )
      {
        goto LABEL_26;
      }
      *(_DWORD *)Pool2 |= 2u;
    }
    else
    {
      v16 = *(_QWORD *)(v2 + 8);
      if ( v16 && (v17 = *(_QWORD *)(v16 + 8)) != 0 )
      {
        v18 = (UNICODE_STRING *)(Pool2 + 8);
        *(_OWORD *)(Pool2 + 8) = *(_OWORD *)(v17 + 56);
      }
      else
      {
        v18 = (UNICODE_STRING *)(Pool2 + 8);
        RtlInitUnicodeString((PUNICODE_STRING)(Pool2 + 8), UNIDENTIFIED_DRIVER);
      }
    }
    v20 = *(_DWORD *)Pool2;
    if ( v6 )
    {
      *(_DWORD *)Pool2 = v20 | 1;
      *((_WORD *)Pool2 + 20) = *(_WORD *)(v5 + 16);
      *((_DWORD *)Pool2 + 11) = *(_DWORD *)(v5 + 20);
      RtlInitUnicodeString((PUNICODE_STRING)(Pool2 + 24), (PCWSTR)(v5 + *(_QWORD *)(v5 + 8)));
      v23 = 0LL;
      for ( i = (const WCHAR *)(v5 + *(_QWORD *)(v5 + 24));
            (unsigned int)v23 < *((_DWORD *)Pool2 + 11);
            i = (const WCHAR *)((char *)i + *(unsigned __int16 *)&Pool2[8 * v25] + 2) )
      {
        RtlInitUnicodeString((PUNICODE_STRING)&Pool2[16 * v23 + 48], i);
        v25 = 2 * (v23 + 3);
        v23 = (unsigned int)(v23 + 1);
      }
      goto LABEL_30;
    }
    if ( (v20 & 2) != 0 )
    {
LABEL_23:
      if ( v5 )
      {
        if ( (*(_DWORD *)v5 & 1) != 0 )
        {
          RtlInitUnicodeString(&SourceString, (PCWSTR)(v5 + *(_QWORD *)(v5 + 8)));
          v10 = PopPowerRequestStatsIdConcat(v18, &SourceString);
          if ( v10 < 0 )
          {
            goto LABEL_26;
          }
        }
      }
LABEL_30:
      *a2 = Pool2;
      return 0;
    }
    SourceString = 0LL;
    v10 = PopUnicodeStringDeepCopy(&SourceString, v18, v14, 0x54515750u);
    if ( v10 >= 0 )
    {
      v21 = SourceString;
      *(_DWORD *)Pool2 |= 2u;
      *v18 = v21;
      goto LABEL_23;
    }
LABEL_26:
    PopPowerRequestStatsFreeId((PVOID *)Pool2);
    return (unsigned int)v10;
  }
  v7 = -1;
  v8 = 16LL * *(unsigned int *)(v5 + 20);
  if ( v8 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  v9 = v8 + 48;
  if ( (int)v8 + 48 >= (unsigned int)v8 )
  {
    v7 = v8 + 48;
  }
  v10 = v9 < (unsigned int)v8 ? 0xC0000095 : 0;
  if ( v9 >= (unsigned int)v8 )
  {
    if ( v7 > 0x40 )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  return (unsigned int)v10;
}
