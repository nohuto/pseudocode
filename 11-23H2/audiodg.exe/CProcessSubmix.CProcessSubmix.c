/*
 * XREFs of ??0CProcessSubmix@@QEAA@XZ
 * Callers:
 *     ??0?$CComAggObject@VCProcessSubmix@@@ATL@@QEAA@PEAX@Z
 *     ??0?$CComObject@VCProcessSubmix@@@ATL@@QEAA@PEAX@Z
 * Callees:
 *     ??0CSubmixImpl@@QEAA@XZ
 */

CProcessSubmix *__fastcall CProcessSubmix::CProcessSubmix(CProcessSubmix *this)
{
  *((_DWORD *)this + 84) = 0;
  *(_OWORD *)((char *)this + 344) = 0LL;
  *(_OWORD *)((char *)this + 360) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_BYTE *)this + 384) = 0;
  CSubmixImpl::CSubmixImpl((CProcessSubmix *)((char *)this + 16));
  return this;
}
