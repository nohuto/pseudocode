/*
 * XREFs of ??1CAutoplayDeviceHandler@@AEAA@XZ @ 0x1804368B0
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x18043AD80 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180437590 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ @ 0x18043BDAC (-_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ.c)
 */

void __fastcall CAutoplayDeviceHandler::~CAutoplayDeviceHandler(CAutoplayDeviceHandler *this)
{
  *(_QWORD *)this = &CAutoplayDeviceHandler::`vftable';
  CAutoplayDeviceHandler::_Cleanup(this);
  if ( *((_QWORD *)this + 75) )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy();
  if ( *((_QWORD *)this + 74) )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy();
}
