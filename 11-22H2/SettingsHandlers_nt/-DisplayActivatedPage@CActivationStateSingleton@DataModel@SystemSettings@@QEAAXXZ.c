/*
 * XREFs of ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18008BBF0
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008B378 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?IsDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x18008F338 (-IsDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  CreativeFramework::Policy *v2; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  WinSqmSetDWORD(0LL, 9402LL, 21LL);
  if ( ((int)PolicyManager_GetPolicyInt(L"Licensing", L"AllowWindowsEntitlementReactivation", &v3) < 0 || v3)
    && *((_DWORD *)this + 489)
    && !*((_DWORD *)this + 453)
    && !CreativeFramework::Policy::IsDomainAccount(v2) )
  {
    *((_DWORD *)this + 472) = 0x2000;
  }
  *((_DWORD *)this + 472) |= 0xA8u;
  *((_QWORD *)this + 237) = L"SystemSettings_Activation_ACTIVATED_CONTENT";
  *((_BYTE *)this + 1936) = 0;
}
