/*
 * XREFs of ApiSetEditionHandleAndPostKeyEvent
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionHandleAndPostKeyEvent
 *     SendMessageTo
 */

__int64 __fastcall ApiSetEditionHandleAndPostKeyEvent(unsigned int a1)
{
  unsigned int v1; // edi
  __int64 *v3; // rax
  __int64 v5; // [rsp+80h] [rbp-18h] BYREF

  v1 = 0;
  v5 = 0LL;
  if ( gpqForeground )
  {
    v3 = *(__int64 **)(gpqForeground + 120);
    if ( v3 || (v3 = *(__int64 **)(gpqForeground + 128)) != 0LL )
    {
      v5 = *v3;
    }
  }
  SendMessageTo(3LL, &v5, 8u);
  if ( qword_1C028E770 && (int)qword_1C028E770() >= 0 )
  {
    return (unsigned int)EditionHandleAndPostKeyEvent(a1);
  }
  return v1;
}
