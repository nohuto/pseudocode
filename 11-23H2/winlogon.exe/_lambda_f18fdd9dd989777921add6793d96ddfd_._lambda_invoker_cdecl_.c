/*
 * XREFs of _lambda_f18fdd9dd989777921add6793d96ddfd_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_f18fdd9dd989777921add6793d96ddfd_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _DWORD *CallbackContext,
        _DWORD *Buffer,
        ULONG Length)
{
  __int64 result; // rax

  result = 3221225473LL;
  if ( Buffer )
  {
    if ( Length == 4 )
    {
      *CallbackContext = *Buffer;
      return 0LL;
    }
  }
  return result;
}
