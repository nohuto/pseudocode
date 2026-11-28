/*
 * XREFs of WfpAlepCopyCredentialData @ 0x1C00BBDCC
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x1C00BBA78 (WfpAleInsertCredentialInformation.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpSizeTMultiply @ 0x1C00BC000 (WfpSizeTMultiply.c)
 *     WfpSizeTAdd @ 0x1C00BC050 (WfpSizeTAdd.c)
 *     RtlStringCbCopyNW @ 0x1C00BC098 (RtlStringCbCopyNW.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 */

__int64 __fastcall WfpAlepCopyCredentialData(
        STRSAFE_PCNZWCH pszSrc,
        __int64 a2,
        const wchar_t *a3,
        __int64 a4,
        STRSAFE_PCNZWCH pszSrca,
        __int64 a6,
        __int64 a7)
{
  const WCHAR *v7; // rsi
  const WCHAR *v8; // r14
  __int64 v12; // rdi
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  NTSTRSAFE_PWSTR pszDest; // [rsp+20h] [rbp-50h] BYREF
  NTSTRSAFE_PWSTR v19; // [rsp+28h] [rbp-48h] BYREF
  NTSTRSAFE_PWSTR v20; // [rsp+30h] [rbp-40h] BYREF
  size_t cbToCopy; // [rsp+38h] [rbp-38h] BYREF
  size_t cbDest; // [rsp+40h] [rbp-30h] BYREF
  size_t v23; // [rsp+48h] [rbp-28h] BYREF
  size_t v24; // [rsp+50h] [rbp-20h] BYREF
  size_t v25; // [rsp+58h] [rbp-18h] BYREF
  size_t v26[2]; // [rsp+60h] [rbp-10h] BYREF

  pszDest = 0LL;
  v7 = 0LL;
  cbDest = 0LL;
  cbToCopy = 0LL;
  v8 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v26[0] = 0LL;
  v25 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v12 = WfpSizeTMultiply(a2, 2LL, &cbToCopy);
  if ( !v12 )
  {
    v12 = WfpSizeTAdd(cbToCopy, 2LL, &cbDest);
    if ( !v12 )
    {
      v12 = WfpPoolAllocNonPaged(cbDest, 0x69436C41u, (__int64 *)&pszDest);
      if ( !v12 )
      {
        v13 = RtlStringCbCopyNW(pszDest, cbDest, pszSrc, cbToCopy);
        if ( v13 )
          goto LABEL_15;
        v12 = WfpSizeTMultiply(a4, 2LL, &v23);
        if ( v12 )
          goto LABEL_16;
        v12 = WfpSizeTAdd(v23, 2LL, &v24);
        if ( v12 )
          goto LABEL_16;
        v15 = WfpPoolAllocNonPaged(v24, 0x69436C41u, (__int64 *)&v19);
        v8 = (const WCHAR *)v19;
        v12 = v15;
        if ( v15 )
          goto LABEL_16;
        v13 = RtlStringCbCopyNW(v19, v24, a3, v23);
        if ( v13 )
        {
LABEL_15:
          v12 = WfpReportSysErrorAsNtStatus(v14, (int)"RtlStringCbCopyNW", v13);
          if ( !v12 )
            return v12;
          goto LABEL_16;
        }
        v12 = WfpSizeTMultiply(a6, 2LL, &v25);
        if ( !v12 )
        {
          v12 = WfpSizeTAdd(v25, 2LL, v26);
          if ( !v12 )
          {
            v16 = WfpPoolAllocNonPaged(v26[0], 0x69436C41u, (__int64 *)&v20);
            v7 = (const WCHAR *)v20;
            v12 = v16;
            if ( !v16 )
            {
              v13 = RtlStringCbCopyNW(v20, v26[0], pszSrca, v25);
              if ( !v13 )
              {
                RtlInitUnicodeString((PUNICODE_STRING)(a7 + 8), (PCWSTR)pszDest);
                RtlInitUnicodeString((PUNICODE_STRING)(a7 + 24), v8);
                RtlInitUnicodeString((PUNICODE_STRING)(a7 + 40), v7);
                return v12;
              }
              goto LABEL_15;
            }
          }
        }
      }
LABEL_16:
      if ( pszDest )
        WfpPoolFree((void **)&pszDest);
      if ( v8 )
        WfpPoolFree((void **)&v19);
      if ( v7 )
        WfpPoolFree((void **)&v20);
    }
  }
  if ( v12 )
    WfpReportError(v12, "WfpAlepCopyCredentialData");
  return v12;
}
