/*
 * XREFs of ?vDelete@EWNDOBJ@@QEAAXXZ
 * Callers:
 *     GreDeleteWnd
 * Callees:
 *     <none>
 */

void __fastcall EWNDOBJ::vDelete(EWNDOBJ *this)
{
  if ( (*((_DWORD *)this + 46) & 0x10000000) != 0 )
  {
    GreDeleteSemaphore(*((_QWORD *)this + 25));
  }
  if ( *((_QWORD *)this + 24) )
  {
    REGION::vDeleteREGION();
  }
  RGNOBJ::vDeleteRGNOBJ((__int64)this + 56);
}
