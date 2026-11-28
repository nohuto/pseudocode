/*
 * XREFs of ?SetTitle@CDevicesFlowExperienceManager@@UEAAJPEBG@Z @ 0x18022CD20
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x18022CC60 (-SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::SetTitle(
        CDevicesFlowExperienceManager *this,
        const WCHAR *a2,
        unsigned int a3)
{
  CDevicesFlowExperienceManager *v3; // rbx
  HSTRING_HEADER *v4; // rax
  const WCHAR *v6; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v7; // [rsp+28h] [rbp-30h] BYREF

  v6 = a2;
  v3 = (CDevicesFlowExperienceManager *)((char *)this - 24);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, &v6, a3);
  return CDevicesFlowExperienceManager::SetFlyoutTitle(v3, (HSTRING)v4[1].Reserved.Reserved1);
}
