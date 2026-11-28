/*
 * XREFs of SetFirewallAuditMetadata @ 0x1C01717B0
 * Callers:
 *     WfpAleAuditEvent @ 0x1C017193C (WfpAleAuditEvent.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     RtlStringCbCopyW @ 0x1C00C1DF8 (RtlStringCbCopyW.c)
 *     WfpReportSysErrorAsHResult @ 0x1C017D154 (WfpReportSysErrorAsHResult.c)
 */

__int64 __fastcall SetFirewallAuditMetadata(
        __int64 a1,
        unsigned __int16 a2,
        __int64 *a3,
        _UNICODE_STRING *a4,
        _BYTE *a5)
{
  __int64 FilterById; // rdi
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int *v12; // rax
  const wchar_t *v13; // rsi
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebp
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  _QWORD v20[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  FilterById = 0LL;
  v21 = 0LL;
  v20[0] = 0LL;
  RtlInitUnicodeString(a4, L"Unknown");
  if ( !a1 )
    goto LABEL_23;
  FilterById = KfdFindFilterById(a2, a1, &v21, v20);
  if ( !FilterById )
  {
    v10 = v21;
    if ( !v21 )
      goto LABEL_23;
    v11 = *(_QWORD *)(v21 + 56);
    if ( !v11 )
      goto LABEL_18;
    if ( (*(_BYTE *)(v21 + 26) & 0x40) != 0 && *(_DWORD *)(v11 + 64) == 8 )
    {
      v12 = *(unsigned int **)(v11 + 72);
      v13 = (const wchar_t *)*((_QWORD *)v12 + 1);
      v14 = *v12;
    }
    else
    {
      v13 = *(const wchar_t **)(v11 + 16);
      if ( v13 )
      {
        v15 = wcsnlen(*(const wchar_t **)(v11 + 16), 0x100uLL);
        v10 = v21;
      }
      else
      {
        v15 = 0;
      }
      v14 = (unsigned int)(2 * v15 + 2);
    }
    if ( !v13 || (unsigned int)v14 <= 2 )
      goto LABEL_18;
    v16 = v14;
    FilterById = WfpPoolAllocNonPaged(v14, 0x4B656C41u, a3);
    if ( !FilterById )
    {
      v17 = RtlStringCbCopyW((NTSTRSAFE_PWSTR)*a3, v16, v13);
      if ( v17 < 0 )
      {
        FilterById = WfpReportSysErrorAsHResult(v18, "RtlStringCbCopyW", (unsigned int)v17);
        goto LABEL_20;
      }
      RtlInitUnicodeString(a4, (PCWSTR)*a3);
      v10 = v21;
LABEL_18:
      if ( !v10 )
        goto LABEL_23;
      *a5 = *(_BYTE *)(v10 + 26) & 0x80;
LABEL_20:
      if ( !FilterById )
        goto LABEL_23;
    }
  }
  if ( *a3 )
  {
    WfpPoolFree((void **)a3);
    *a3 = 0LL;
  }
LABEL_23:
  if ( v20[0] )
    KfdReleaseFilterContext();
  return FilterById;
}
