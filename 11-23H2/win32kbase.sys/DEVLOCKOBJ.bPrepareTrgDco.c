/*
 * XREFs of ?bPrepareTrgDco@DEVLOCKOBJ@@QEAAHPEAVXDCOBJ@@@Z
 * Callers:
 *     ?vInit@DEVLOCKOBJ@@QEAAXXZ
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DEVLOCKOBJ::bPrepareTrgDco(DEVLOCKOBJ *this, struct XDCOBJ *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !qword_1C028C720 || (int)qword_1C028C720() < 0 )
  {
    return 0LL;
  }
  if ( qword_1C028C728 )
  {
    return (unsigned int)qword_1C028C728(this, a2);
  }
  return v2;
}
