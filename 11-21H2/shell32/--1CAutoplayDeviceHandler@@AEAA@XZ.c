/*
 * XREFs of ??1CAutoplayDeviceHandler@@AEAA@XZ @ 0x1803B5470
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1803B9730 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FB384 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ @ 0x1803BA76C (-_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ.c)
 */

void __fastcall CAutoplayDeviceHandler::~CAutoplayDeviceHandler(struct _DPA **this)
{
  *this = (struct _DPA *)&CAutoplayDeviceHandler::`vftable';
  CAutoplayDeviceHandler::_Cleanup((CAutoplayDeviceHandler *)this);
  if ( this[75] )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this + 75);
  if ( this[74] )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this + 74);
}
