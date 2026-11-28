/*
 * XREFs of wil::scope_exit__lambda_5ee0f2c77b5035fb53a54fd2031633ac___ @ 0x1801F55C8
 * Callers:
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1801FD870 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_5ee0f2c77b5035fb53a54fd2031633ac___(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_BYTE *)(a1 + 16) = 1;
  result = a1;
  *(_OWORD *)a1 = v2;
  return result;
}
