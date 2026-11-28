/*
 * XREFs of ??1CAutoplayDeviceHandler@@AEAA@XZ @ 0x180436090
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x18043A560 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180436D70 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ @ 0x18043B58C (-_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ.c)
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
