/*
 * XREFs of _anonymous_namespace_::InitOnceCapabilities::Initializer @ 0x180132BEC
 * Callers:
 *     QueryIoRingCapabilities @ 0x180133580 (QueryIoRingCapabilities.c)
 * Callees:
 *     ?_FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180132C24 (-_FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

NTSTATUS __fastcall anonymous_namespace_::InitOnceCapabilities::Initializer(PVOID IoRingCapabilities)
{
  NTSTATUS result; // eax
  void *v2; // rdx
  unsigned int v3; // r8d
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = NtQueryIoRingCapabilities(0x14uLL, IoRingCapabilities);
  if ( result < 0 )
    wil::details::in1diag3::_FailFast_NtStatus(retaddr, v2, v3, (const char *)(unsigned int)result, v4);
  return result;
}
