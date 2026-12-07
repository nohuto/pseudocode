/*
 * XREFs of ?SetTitle@CDevicesFlowExperienceManager@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::SetTitle(
        CDevicesFlowExperienceManager *this,
        const unsigned __int16 *a2)
{
  CDevicesFlowExperienceManager *v2; // rbx
  HSTRING_HEADER *v3; // rax
  const WCHAR *v5; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v6; // [rsp+28h] [rbp-30h] BYREF

  v5 = a2;
  v2 = (CDevicesFlowExperienceManager *)((char *)this - 24);
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v6, &v5);
  return CDevicesFlowExperienceManager::SetFlyoutTitle(v2, (HSTRING)v3[1].Reserved.Reserved1);
}
