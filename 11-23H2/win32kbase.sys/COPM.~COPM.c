/*
 * XREFs of ??1COPM@@QEAA@XZ
 * Callers:
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ??1?$CList@VCOPMProtectedOutput@@@OPM@@QEAA@XZ
 *     ??1?$COPMSimpleBufferPool@U_DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS@@@@QEAA@XZ
 *     ??1?$COPMSimpleBufferPool@U_DXGKMDT_OPM_GET_INFO_PARAMETERS@@@@QEAA@XZ
 *     ??1?$COPMSimpleBufferPool@U_DXGKMDT_OPM_REQUESTED_INFORMATION@@@@QEAA@XZ
 *     ??1CMutex@OPM@@QEAA@XZ
 */

void __fastcall COPM::~COPM(void **this)
{
  OPM::CMutex::~CMutex(this + 7);
  OPM::CMutex::~CMutex(this + 6);
  OPM::CList<COPMProtectedOutput>::~CList<COPMProtectedOutput>((__int64)(this + 3));
  COPMSimpleBufferPool<_DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS>::~COPMSimpleBufferPool<_DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS>(this + 2);
  COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>::~COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>(this + 1);
  COPMSimpleBufferPool<_DXGKMDT_OPM_GET_INFO_PARAMETERS>::~COPMSimpleBufferPool<_DXGKMDT_OPM_GET_INFO_PARAMETERS>(this);
}
