/*
 * XREFs of ApiSetEditionHandleAltTabCancel
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IsEditionHandleAltTabCancelSupported
 */

__int64 __fastcall ApiSetEditionHandleAltTabCancel(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        int a6,
        int a7)
{
  unsigned int v11; // edi

  v11 = 0;
  if ( (int)IsEditionHandleAltTabCancelSupported() >= 0 && qword_1C028E788 )
  {
    return (unsigned int)qword_1C028E788(a1, a2, a3, a4, a5, a6, a7);
  }
  return v11;
}
