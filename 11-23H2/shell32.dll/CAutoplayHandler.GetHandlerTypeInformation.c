/*
 * XREFs of ?GetHandlerTypeInformation@CAutoplayHandler@@UEAAJPEAH00@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::GetHandlerTypeInformation(CAutoplayHandler *this, int *a2, int *a3, int *a4)
{
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 52);
  }
  if ( a3 )
  {
    *a3 = *((_DWORD *)this + 54);
  }
  if ( a4 )
  {
    *a4 = *((_DWORD *)this + 53);
  }
  return 0LL;
}
