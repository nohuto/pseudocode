/*
 * XREFs of ??0?$CComObject@VCProcessSubmix@@@ATL@@QEAA@PEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCProcessSubmix@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CProcessSubmix@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

CProcessSubmix *__fastcall ATL::CComObject<CProcessSubmix>::CComObject<CProcessSubmix>(CProcessSubmix *a1)
{
  CProcessSubmix::CProcessSubmix(a1);
  *(_QWORD *)a1 = &ATL::CComObject<CProcessSubmix>::`vftable'{for `IProcessSubmix'};
  *((_QWORD *)a1 + 1) = &ATL::CComObject<CProcessSubmix>::`vftable'{for `IFastRundown'};
  *((_QWORD *)a1 + 2) = &ATL::CComObject<CProcessSubmix>::`vftable'{for `CSubmixImpl'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
