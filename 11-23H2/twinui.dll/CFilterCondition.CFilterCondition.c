/*
 * XREFs of ??0CFilterCondition@@AEAA@XZ
 * Callers:
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ
 *     DllAddRef
 */

CFilterCondition *__fastcall CFilterCondition::CFilterCondition(CFilterCondition *this)
{
  IShouldSwitchToDesktop::IShouldSwitchToDesktop(this);
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((CFilterCondition *)((char *)this + 8));
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CFilterCondition::`vftable'{for `IFilterCondition'};
  *((_QWORD *)this + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
  *((_QWORD *)this + 9) = 0LL;
  DllAddRef();
  return this;
}
