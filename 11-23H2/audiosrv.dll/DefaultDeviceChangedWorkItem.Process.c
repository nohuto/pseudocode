/*
 * XREFs of ?Process@DefaultDeviceChangedWorkItem@@UEAAXPEAVAudioDeviceMgr@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEndpointDevice@AudioDeviceMgr@@AEAAJPEBGPEAHPEAPEAUIEndpointDevice@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall DefaultDeviceChangedWorkItem::Process(DefaultDeviceChangedWorkItem *this, _RTL_CRITICAL_SECTION *a2)
{
  unsigned int v3; // esi
  unsigned int v4; // ebp
  int EndpointDevice; // eax
  struct IEndpointDevice *v6; // rbx
  ULONG_PTR SpinCount; // rcx
  struct IEndpointDevice *v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 4);
  v4 = *((_DWORD *)this + 5);
  v8 = 0LL;
  EndpointDevice = AudioDeviceMgr::GetEndpointDevice(a2, *((const unsigned __int16 **)this + 1), 0LL, &v8);
  v6 = v8;
  if ( EndpointDevice >= 0 )
  {
    SpinCount = a2->SpinCount;
    if ( SpinCount )
    {
      (*(void (__fastcall **)(ULONG_PTR, _QWORD, _QWORD, struct IEndpointDevice *))(*(_QWORD *)SpinCount + 48LL))(
        SpinCount,
        v4,
        v3,
        v8);
    }
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(struct IEndpointDevice *))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
