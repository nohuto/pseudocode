/*
 * XREFs of WfpAlepAcceptRedirectSetProxyConnectionClassify @ 0x1C0162CB0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepAcceptRedirectSetProxyConnectionClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v7; // ecx
  __int64 v8; // rax

  v7 = 0;
  *a7 = 8198;
  v8 = *(_QWORD *)(a2 + 560);
  if ( v8 )
    _InterlockedOr((volatile signed __int32 *)(v8 + 56), 2u);
  else
    return (unsigned int)WfpReportSysErrorAsNtStatus(
                           0LL,
                           (int)"WfpAlepAcceptRedirectSetProxyConnectionClassify",
                           -1073741811);
  return v7;
}
