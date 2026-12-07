/*
 * XREFs of ??1CCrossProcessBaseEndpoint@@UEAA@XZ
 * Callers:
 *     ??1CCrossProcessBaseClientEndpoint@@UEAA@XZ
 *     ??1CCrossProcessBaseServerEndpoint@@UEAA@XZ
 *     ??_GCCrossProcessBaseEndpoint@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CCrossProcessEndpointTraceLogger@@UEAA@XZ
 *     ?AERTDestroyZoneHeap@@YAXPEAX@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?reset@?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CCrossProcessBaseEndpoint::~CCrossProcessBaseEndpoint(
        CCrossProcessBaseEndpoint *this,
        __int64 a2,
        __int64 a3)
{
  void *v4; // rcx
  void *v5; // rax
  __int64 v6; // r8

  *(_QWORD *)this = &CCrossProcessBaseEndpoint::`vftable'{for `IAudioEndpoint'};
  *((_QWORD *)this + 1) = &CCrossProcessBaseEndpoint::`vftable'{for `IAudioEndpointRT'};
  v4 = (void *)*((_QWORD *)this + 18);
  if ( v4 )
  {
    AERTDestroyZoneHeap(v4, a2, a3);
    *((_QWORD *)this + 18) = 0LL;
  }
  wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::reset((__int64 *)this + 8);
  *((_QWORD *)this + 9) = 0LL;
  v5 = (void *)AERTGetDLLRTHeap();
  AERTFree(*((PVOID *)this + 10), v5, v6);
  *((_QWORD *)this + 10) = 0LL;
  CCrossProcessEndpointTraceLogger::~CCrossProcessEndpointTraceLogger((CCrossProcessBaseEndpoint *)((char *)this + 200));
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)this + 8);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
