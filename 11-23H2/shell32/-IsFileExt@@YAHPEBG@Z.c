/*
 * XREFs of ?IsFileExt@@YAHPEBG@Z @ 0x180656C84
 * Callers:
 *     SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___ @ 0x180164658 (SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___.c)
 *     SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___ @ 0x1801647D0 (SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsFileExt(const unsigned __int16 *a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( a1 )
    return *a1 == 46;
  return result;
}
