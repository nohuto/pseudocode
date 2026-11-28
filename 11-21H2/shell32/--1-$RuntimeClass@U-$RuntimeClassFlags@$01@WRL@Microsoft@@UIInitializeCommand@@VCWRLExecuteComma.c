/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@WRL@Microsoft@@UEAA@XZ @ 0x18011D6E4
 * Callers:
 *     ??1LaunchSpotlightHotspotHandler@@EEAA@XZ @ 0x18047A634 (--1LaunchSpotlightHotspotHandler@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase,IExplorerCommandState>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase,IExplorerCommandState>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 148) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CWRLExecuteCommandBase *)(a1 + 8));
}
