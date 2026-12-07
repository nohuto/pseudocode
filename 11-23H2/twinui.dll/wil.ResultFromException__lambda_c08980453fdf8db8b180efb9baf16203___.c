/*
 * XREFs of wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___
 * Callers:
 *     ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z
 * Callees:
 *     _lambda_c08980453fdf8db8b180efb9baf16203_::operator()
 */

__int64 __fastcall wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___(RTL_SRWLOCK **a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_c08980453fdf8db8b180efb9baf16203_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
