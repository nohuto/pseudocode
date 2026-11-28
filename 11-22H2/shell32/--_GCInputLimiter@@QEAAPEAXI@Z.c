/*
 * XREFs of ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x180398F68
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x1801B4CD0 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SHLimitInputEditWithFlags @ 0x18039A0B0 (SHLimitInputEditWithFlags.c)
 *     SHLimitInputEndSubclass @ 0x18039A130 (SHLimitInputEndSubclass.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputLimiter@@QEAA@XZ @ 0x180398EEC (--1CInputLimiter@@QEAA@XZ.c)
 */

CInputLimiter *__fastcall CInputLimiter::`scalar deleting destructor'(CInputLimiter *this)
{
  CInputLimiter::~CInputLimiter(this);
  operator delete(this);
  return this;
}
