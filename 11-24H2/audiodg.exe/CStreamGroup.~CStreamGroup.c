/*
 * XREFs of ??1CStreamGroup@@QEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCStreamGroup@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCStreamGroup@@@ATL@@UEAA@XZ
 * Callees:
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 *     ??1CSubmixImpl@@QEAA@XZ
 */

void __fastcall CStreamGroup::~CStreamGroup(CStreamGroup *this)
{
  CSubmixImpl::~CSubmixImpl((CStreamGroup *)((char *)this + 24));
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((CStreamGroup *)((char *)this + 352));
}
