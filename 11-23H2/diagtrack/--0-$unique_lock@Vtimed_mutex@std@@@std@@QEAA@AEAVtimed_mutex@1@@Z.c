/*
 * XREFs of ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x1800211A4
 * Callers:
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180020670 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002121C (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)a2);
  while ( *(_DWORD *)(a2 + 152) )
    _Cnd_wait((_Cnd_t)(a2 + 80), (_Mtx_t)a2);
  *(_DWORD *)(a2 + 152) = -1;
  _Mtx_unlock((_Mtx_t)a2);
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
