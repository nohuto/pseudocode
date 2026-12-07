/*
 * XREFs of ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateIdentityProvider@CConnectedSearchShellService@@QEAAJXZ
 *     ?Advise@CConnectedSearchShellService@@QEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::PerformDelayedInitialization(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // rbp
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ServiceInitStop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&hstringHeader);
  }
  if ( (int)CConnectedSearchShellService::_CreateIdentityProvider((CConnectedSearchShellService *)((char *)this - 40)) < 0
    || (result = CConnectedSearchShellService::Advise((CConnectedSearchShellService *)((char *)this - 40)),
        (int)result >= 0) )
  {
    v11 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Networking.Connectivity.NetworkInformation",
      0x33u,
      0x32u);
    v7 = v11;
    v8 = (_QWORD *)((char *)this + 256);
    v9 = *((_QWORD *)this + 32);
    if ( v9 )
    {
      *v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    result = RoGetActivationFactory(v7, (__int64)&GUID_5074f851_950d_4165_9c15_365619481eea, (__int64)this + 256);
    if ( (int)result >= 0 )
    {
      return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v8 + 96LL))(
               *v8,
               ((unsigned __int64)this + 144) & -(__int64)(this != (CConnectedSearchShellService *)40),
               (char *)this + 264);
    }
  }
  return result;
}
