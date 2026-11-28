/*
 * XREFs of ?Release@CAutomationCM@@UEAAKXZ @ 0x1803FE7F0
 * Callers:
 *     ?Release@CAutomationCM@@W7EAAKXZ @ 0x180140E60 (-Release@CAutomationCM@@W7EAAKXZ.c)
 *     ?Release@CAutomationCM@@WBA@EAAKXZ @ 0x180140E80 (-Release@CAutomationCM@@WBA@EAAKXZ.c)
 *     ?Release@CAutomationCM@@WBI@EAAKXZ @ 0x180140EA0 (-Release@CAutomationCM@@WBI@EAAKXZ.c)
 *     ?Release@CAutomationCM@@WCA@EAAKXZ @ 0x180140EC0 (-Release@CAutomationCM@@WCA@EAAKXZ.c)
 *     CAutomationCM_CreateInstance @ 0x1803FE870 (CAutomationCM_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CAutomationCM@@AEAA@XZ @ 0x1803FE1BC (--1CAutomationCM@@AEAA@XZ.c)
 */

__int64 __fastcall CAutomationCM::Release(CAutomationCM *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CAutomationCM::~CAutomationCM(this);
    operator delete(this);
  }
  return v2;
}
