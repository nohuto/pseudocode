/*
 * XREFs of TcpNlClientCleanupInterface @ 0x1C0153AB0
 * Callers:
 *     <none>
 * Callees:
 *     OlmDereferenceInterface @ 0x1C009BCFC (OlmDereferenceInterface.c)
 */

__int64 __fastcall TcpNlClientCleanupInterface(__int64 a1)
{
  __int64 result; // rax
  volatile signed __int32 *v2; // rcx

  result = *(_QWORD *)(a1 + 8);
  v2 = *(volatile signed __int32 **)(result + 24);
  if ( v2 )
    return OlmDereferenceInterface(v2);
  return result;
}
