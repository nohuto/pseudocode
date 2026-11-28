/*
 * XREFs of ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x180398748
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x1801B5140 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SHLimitInputEditWithFlags @ 0x180399890 (SHLimitInputEditWithFlags.c)
 *     SHLimitInputEndSubclass @ 0x180399910 (SHLimitInputEndSubclass.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputLimiter@@QEAA@XZ @ 0x1803986CC (--1CInputLimiter@@QEAA@XZ.c)
 */

CInputLimiter *__fastcall CInputLimiter::`scalar deleting destructor'(CInputLimiter *this)
{
  CInputLimiter::~CInputLimiter(this);
  operator delete(this);
  return this;
}
