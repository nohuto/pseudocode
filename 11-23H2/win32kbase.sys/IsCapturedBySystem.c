/*
 * XREFs of IsCapturedBySystem
 * Callers:
 *     <none>
 * Callees:
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

bool __fastcall IsCapturedBySystem(__int64 a1)
{
  __int64 MouseProcessor; // rax
  char v3; // bl

  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1);
  v3 = 0;
  if ( MouseProcessor )
  {
    return CInputDest::operator==((int *)(MouseProcessor + 3576), a1) != 0;
  }
  return v3;
}
