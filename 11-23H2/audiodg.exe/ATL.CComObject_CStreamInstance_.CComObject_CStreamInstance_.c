/*
 * XREFs of ??0?$CComObject@VCStreamInstance@@@ATL@@QEAA@PEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCStreamInstance@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CStreamInstance@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

CStreamInstance *__fastcall ATL::CComObject<CStreamInstance>::CComObject<CStreamInstance>(CStreamInstance *a1)
{
  CStreamInstance::CStreamInstance(a1);
  *(_QWORD *)a1 = &ATL::CComObject<CStreamInstance>::`vftable'{for `IStreamInstanceInternal'};
  *((_QWORD *)a1 + 1) = &ATL::CComObject<CStreamInstance>::`vftable'{for `IStreamInstance'};
  *((_QWORD *)a1 + 2) = &ATL::CComObject<CStreamInstance>::`vftable'{for `IFastRundown'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
