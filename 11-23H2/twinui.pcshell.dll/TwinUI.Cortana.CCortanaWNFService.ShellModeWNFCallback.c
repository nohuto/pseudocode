/*
 * XREFs of ?ShellModeWNFCallback@CCortanaWNFService@Cortana@TwinUI@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNotification@CCortanaWNFService@Cortana@TwinUI@@AEAAJPEAPEAVICortanaWNFNotification@23@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TwinUI::Cortana::CCortanaWNFService::ShellModeWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        TwinUI::Cortana::CCortanaWNFService *CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  bool v7; // di
  __int64 v8; // rdx

  if ( Buffer && Length == 4 )
  {
    v7 = *(_DWORD *)Buffer != 0;
    Buffer = 0LL;
    if ( CallbackContext )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&Buffer);
      if ( (int)TwinUI::Cortana::CCortanaWNFService::GetNotification(CallbackContext, (struct IInspectable **)&Buffer) >= 0 )
      {
        LOBYTE(v8) = v7;
        (*(void (__fastcall **)(const void *, __int64))(*(_QWORD *)Buffer + 48LL))(Buffer, v8);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&Buffer);
  }
  return 0LL;
}
