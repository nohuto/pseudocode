/*
 * XREFs of ?RuntimeClassInitialize@DevicesCharmUISession@@QEAAJPEAVCDevicesFlow@@PEAUIUnknown@@W4DEVICESFLOW_FLAGS@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEAPEAVCDevicesFlow@@$$QEAPEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Z
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall DevicesCharmUISession::RuntimeClassInitialize(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  volatile int *v7; // r10
  __int64 v9; // rcx
  __int64 result; // rax

  v7 = a2;
  if ( *(volatile int **)(a1 + 64) != a2 )
  {
    if ( a2 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a2 + 19), a2);
    }
    v9 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 64) = v7;
    if ( v9 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Release(
        v9,
        a2);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)(a1 + 72), a3);
  result = 0LL;
  *(_DWORD *)(a1 + 80) = a4;
  return result;
}
