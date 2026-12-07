/*
 * XREFs of ?PostProcessInput@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     InitiatePTPMouseProcessing
 */

__int64 __fastcall CHidInput::PostProcessInput(CHidInput *this)
{
  if ( *((_BYTE *)this + 1360) )
  {
    *((_BYTE *)this + 1360) = 0;
    InitiatePTPMouseProcessing((__int64)this);
  }
  return 0LL;
}
