/*
 * XREFs of ?push_back@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Emplace_reallocate@Uhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAPEAUhstring@winrt@@QEAU23@$$QEAU23@@Z
 */

volatile signed __int32 *__fastcall std::vector<winrt::hstring>::push_back(
        volatile signed __int32 ***a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 **v2; // r9
  volatile signed __int32 *result; // rax

  v2 = a1[1];
  if ( v2 == a1[2] )
  {
    return (volatile signed __int32 *)std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring>(a1, a1[1], a2);
  }
  result = *a2;
  *a2 = 0LL;
  *v2 = result;
  ++a1[1];
  return result;
}
