/*
 * XREFs of wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x1802DD594
 * Callers:
 *     ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x1802DF3A0 (-RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z.c)
 * Callees:
 *     _lambda_c08980453fdf8db8b180efb9baf16203_::operator() @ 0x1802DE578 (_lambda_c08980453fdf8db8b180efb9baf16203_--operator().c)
 */

__int64 wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___()
{
  wil *v0; // rcx
  __int64 result; // rax

  try
  {
    lambda_c08980453fdf8db8b180efb9baf16203_::operator()();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v0);
  }
  return result;
}
