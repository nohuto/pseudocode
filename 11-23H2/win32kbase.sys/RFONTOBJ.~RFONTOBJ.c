/*
 * XREFs of ??1RFONTOBJ@@QEAA@XZ
 * Callers:
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 * Callees:
 *     ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall RFONTOBJ::~RFONTOBJ(RFONTOBJ *this)
{
  if ( *(_QWORD *)this )
  {
    if ( (*(_DWORD *)(*(_QWORD *)this + 712LL) & 0x81) != 0 && qword_1C028CBC8 && (int)qword_1C028CBC8() >= 0 )
    {
      if ( qword_1C028CBD0 )
      {
        qword_1C028CBD0(this);
      }
    }
    RFONTOBJ::vReleaseCache(this);
  }
}
