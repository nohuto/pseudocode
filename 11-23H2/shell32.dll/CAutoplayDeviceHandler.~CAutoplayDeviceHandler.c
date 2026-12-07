/*
 * XREFs of ??1CAutoplayDeviceHandler@@AEAA@XZ
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ
 * Callees:
 *     ?_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 */

void __fastcall CAutoplayDeviceHandler::~CAutoplayDeviceHandler(CAutoplayDeviceHandler *this)
{
  *(_QWORD *)this = &CAutoplayDeviceHandler::`vftable';
  CAutoplayDeviceHandler::_Cleanup((LPVOID *)this);
  if ( *((_QWORD *)this + 75) )
  {
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)this + 75);
  }
  if ( *((_QWORD *)this + 74) )
  {
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)this + 74);
  }
}
