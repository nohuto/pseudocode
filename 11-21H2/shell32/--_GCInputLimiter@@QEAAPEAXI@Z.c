/*
 * XREFs of ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x180321F6C
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x180322DE0 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SHLimitInputEditWithFlags @ 0x1803231B0 (SHLimitInputEditWithFlags.c)
 *     SHLimitInputEndSubclass @ 0x180323230 (SHLimitInputEndSubclass.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputLimiter@@QEAA@XZ @ 0x180321EF0 (--1CInputLimiter@@QEAA@XZ.c)
 */

CInputLimiter *__fastcall CInputLimiter::`scalar deleting destructor'(CInputLimiter *this)
{
  CInputLimiter::~CInputLimiter(this);
  operator delete(this);
  return this;
}
