/*
 * XREFs of ??$Make@VCDeviceOrientationNotificationsHandler@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDeviceOrientationNotificationsHandler@@@12@XZ
 * Callers:
 *     std::call_once__lambda_c3c562c1cb4a987d14005078cd1fca93___
 * Callees:
 *     ??0CDeviceOrientationNotificationsHandler@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
CDeviceOrientationNotificationsHandler **__fastcall Microsoft::WRL::Details::Make<CDeviceOrientationNotificationsHandler,>(
        CDeviceOrientationNotificationsHandler **a1)
{
  CDeviceOrientationNotificationsHandler *v2; // rax
  CDeviceOrientationNotificationsHandler *v3; // rdi
  CDeviceOrientationNotificationsHandler *v4; // rdi
  CDeviceOrientationNotificationsHandler *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CDeviceOrientationNotificationsHandler *)operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x68uLL);
    v4 = CDeviceOrientationNotificationsHandler::CDeviceOrientationNotificationsHandler(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(CDeviceOrientationNotificationsHandler *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>((void **)&v6);
  return a1;
}
