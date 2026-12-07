/*
 * XREFs of ??1?$CComAggObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@UEAA@XZ
 * Callers:
 *     ??_E?$CComAggObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CSpatialCrossProcessServerEndpoint@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall ATL::CComAggObject<CSpatialCrossProcessServerInputEndpoint>::~CComAggObject<CSpatialCrossProcessServerInputEndpoint>(
        __int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  *(_DWORD *)(a1 + 8) = -1073741823;
  *(_QWORD *)a1 = &ATL::CComAggObject<CSpatialCrossProcessServerInputEndpoint>::`vftable';
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CSpatialCrossProcessServerEndpoint::~CSpatialCrossProcessServerEndpoint(
    (CSpatialCrossProcessServerEndpoint *)(a1 + 24),
    v2,
    v3);
  if ( *(_BYTE *)(a1 + 1512) )
  {
    *(_BYTE *)(a1 + 1512) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 1472));
  }
}
