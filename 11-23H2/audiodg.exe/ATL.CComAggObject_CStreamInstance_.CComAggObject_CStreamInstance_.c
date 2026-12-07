/*
 * XREFs of ??0?$CComAggObject@VCStreamInstance@@@ATL@@QEAA@PEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStreamInstance@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CStreamInstance@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComAggObject<CStreamInstance>::CComAggObject<CStreamInstance>(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &ATL::CComAggObject<CStreamInstance>::`vftable';
  CStreamInstance::CStreamInstance((CStreamInstance *)(a1 + 24));
  *(_QWORD *)(a1 + 48) = a2;
  *(_QWORD *)(a1 + 24) = &ATL::CComContainedObject<CStreamInstance>::`vftable'{for `IStreamInstanceInternal'};
  *(_QWORD *)(a1 + 32) = &ATL::CComContainedObject<CStreamInstance>::`vftable'{for `IStreamInstance'};
  *(_QWORD *)(a1 + 40) = &ATL::CComContainedObject<CStreamInstance>::`vftable'{for `IFastRundown'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
