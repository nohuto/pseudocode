/*
 * XREFs of ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x18003A230
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Advise@CConnectedSearchShellService@@QEAAJXZ @ 0x18003A37C (-Advise@CConnectedSearchShellService@@QEAAJXZ.c)
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18003BA04 (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x18003CDE8 (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::PerformDelayedInitialization(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  const struct _GUID *v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rsi
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  HSTRING_HEADER v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ServiceInitStop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v10);
  if ( (int)SHGetDefaultConnectedIdentityProvider((struct _GUID *)&v10) < 0 )
    goto LABEL_8;
  v5 = *((_QWORD *)this + 31);
  if ( v5 )
  {
    *((_QWORD *)this + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( (int)GetIdentityProviderForConnectedUser((const struct _GUID *)&v10, v4, (void **)this + 31) < 0
    || (result = CConnectedSearchShellService::Advise((CConnectedSearchShellService *)((char *)this - 40)),
        (int)result >= 0) )
  {
LABEL_8:
    v11 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v10,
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
    result = RoGetActivationFactory(v7, &GUID_5074f851_950d_4165_9c15_365619481eea, (char *)this + 256);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v8 + 96LL))(
               *v8,
               ((unsigned __int64)this + 144) & -(__int64)(this != (CConnectedSearchShellService *)40),
               (char *)this + 264);
  }
  return result;
}
