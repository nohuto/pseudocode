/*
 * XREFs of DbgkPostEnclaveModuleMessages
 * Callers:
 *     DbgkpPostModuleMessages
 * Callees:
 *     DbgkPostModuleMessage
 */

NTSTATUS __fastcall DbgkPostEnclaveModuleMessages(
        _KPROCESS *Object,
        char *a2,
        PRKEVENT a3,
        __int64 a4,
        unsigned int a5)
{
  NTSTATUS result; // eax
  unsigned int *v9; // rbx
  __int64 v10; // rdi

  result = a5;
  if ( a5 )
  {
    v9 = (unsigned int *)(a4 + 16);
    v10 = a5;
    do
    {
      result = DbgkPostModuleMessage(Object, a2, *((void **)v9 - 2), *v9, v9[1], a3);
      v9 += 6;
      --v10;
    }
    while ( v10 );
  }
  return result;
}
