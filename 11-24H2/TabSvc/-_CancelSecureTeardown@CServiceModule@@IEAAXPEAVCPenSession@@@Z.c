/*
 * XREFs of ?_CancelSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x180027F9C
 * Callers:
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x18002902C (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180001150 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18000EEB0 (_tlgKeywordOn.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002BACC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QE.c)
 *     __security_check_cookie @ 0x180037370 (__security_check_cookie.c)
 */

void __fastcall CServiceModule::_CancelSecureTeardown(CServiceModule *this, struct CPenSession *a2)
{
  __int64 v3; // rbx
  int v4; // [rsp+30h] [rbp-68h] BYREF
  ULONGLONG v5; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v6[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v7; // [rsp+60h] [rbp-38h]
  int v8; // [rsp+68h] [rbp-30h]
  int v9; // [rsp+6Ch] [rbp-2Ch]
  ULONGLONG *v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)a2 + 24) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl);
    *((_BYTE *)a2 + 24) = 0;
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl);
      v3 = *((_QWORD *)a2 + 4);
      v12 = 0;
      v9 = 0;
      v5 = GetTickCount64() - v3;
      v4 = *((_DWORD *)a2 + 3);
      v8 = 4;
      v10 = &v5;
      v7 = &v4;
      v11 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)&dword_18004B1C8,
        byte_180042C87,
        0LL,
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v6);
    }
  }
}
