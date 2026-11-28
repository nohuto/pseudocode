/*
 * XREFs of ?Release@CAutomationCM@@UEAAKXZ @ 0x180483CA0
 * Callers:
 *     ?Release@CAutomationCM@@W7EAAKXZ @ 0x1801761B0 (-Release@CAutomationCM@@W7EAAKXZ.c)
 *     ?Release@CAutomationCM@@WBA@EAAKXZ @ 0x1801761D0 (-Release@CAutomationCM@@WBA@EAAKXZ.c)
 *     ?Release@CAutomationCM@@WBI@EAAKXZ @ 0x1801761F0 (-Release@CAutomationCM@@WBI@EAAKXZ.c)
 *     ?Release@CAutomationCM@@WCA@EAAKXZ @ 0x180176210 (-Release@CAutomationCM@@WCA@EAAKXZ.c)
 *     CAutomationCM_CreateInstance @ 0x180483D20 (CAutomationCM_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CAutomationCM@@AEAA@XZ @ 0x18048366C (--1CAutomationCM@@AEAA@XZ.c)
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
