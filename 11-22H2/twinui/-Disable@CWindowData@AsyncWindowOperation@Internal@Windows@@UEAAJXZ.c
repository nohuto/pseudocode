/*
 * XREFs of ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1803D0940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800429F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800FFFE4 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$AsWeak@UICoreApplicationViewInternal@Core@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUICoreApplicationViewInternal@Core@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1803CD594 (--$AsWeak@UICoreApplicationViewInternal@Core@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIC.c)
 *     ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z @ 0x1803D5E24 (-_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180411A04 (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180412368 (-IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Disable(HWND *this)
{
  int *v2; // r8
  signed int IsHostedWindow; // esi
  char v4; // r14
  HWND v5; // rdx
  void **v6; // r9
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int8 *Data4; // [rsp+60h] [rbp+30h] BYREF
  struct _GUID v12; // [rsp+68h] [rbp+38h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  if ( !IsWindow(this[7]) )
    return (unsigned int)-2147023496;
  IsHostedWindow = 0;
  if ( !*((_BYTE *)this + 68) )
  {
    v4 = (_BYTE)this[8] & 1;
    if ( ((_BYTE)this[8] & 4) == 0 )
    {
      IsHostedWindow = CallerIdentity::IsHostedWindow(this[7], (HWND)&Data4, v2);
      if ( IsHostedWindow < 0 )
        return (unsigned int)IsHostedWindow;
      if ( (_DWORD)Data4 )
        return (unsigned int)-2147467259;
    }
    *(_QWORD *)&v12.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    if ( (int)CallerIdentity::GetCoreApplicationViewForWindow((CallerIdentity *)this[7], v5, &v12, v6) >= 0
      && (*(int (__fastcall **)(_QWORD, unsigned __int64, char *))(**(_QWORD **)&v12.Data1 + 88LL))(
           *(_QWORD *)&v12.Data1,
           (unsigned __int64)(this + 1) & -(__int64)(this != (HWND *)8),
           (char *)this + 88) >= 0 )
    {
      *(_QWORD *)v12.Data4 = 0LL;
      Data4 = v12.Data4;
      v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&Data4);
      if ( (int)Microsoft::WRL::AsWeak<Windows::ApplicationModel::Core::ICoreApplicationViewInternal>(
                  *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v12.Data1,
                  v7) >= 0 )
      {
        v13 = *(_QWORD *)v12.Data4;
        LODWORD(Data4) = 2;
        v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                           (__int64)(this + 9),
                           &v10);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v8);
        Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          v8,
          (__int64)&GUID_00000037_0000_0000_c000_000000000046,
          &v13,
          (unsigned int *)&Data4);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v12.Data4);
    }
    if ( Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(this[7])
      || v4 && !(unsigned int)IsImmersiveWindow(this[7]) )
    {
      *((_BYTE *)this + 68) = !EnableWindow(this[7], 0);
    }
    else if ( (unsigned int)DisableImmersiveOwner(this[7]) )
    {
      *((_BYTE *)this + 68) = 1;
    }
    else
    {
      *((_BYTE *)this + 68) = 0;
      IsHostedWindow = ResultFromKnownLastError();
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)IsHostedWindow;
}
