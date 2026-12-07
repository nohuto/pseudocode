/*
 * XREFs of _set_errno_from_matherr
 * Callers:
 *     _call_matherr
 *     _except1
 *     _handle_error
 *     _umatherr
 * Callees:
 *     _errno
 */

void __fastcall set_errno_from_matherr(int a1)
{
  int v1; // ecx

  v1 = a1 - 1;
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) <= 1 )
    {
      *errno() = 34;
    }
  }
  else
  {
    *errno() = 33;
  }
}
