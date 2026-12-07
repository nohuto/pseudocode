/*
 * XREFs of ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@UICoreApplicationViewInternal@Core@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUICoreApplicationViewInternal@Core@ApplicationModel@Windows@@PEAVWeakRef@01@@Z
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Disable(HWND *this)
{
  int *v2; // r8
  int IsHostedWindow; // esi
  char v4; // r14
  HWND v5; // rdx
  void **v6; // r9
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int8 *Data4; // [rsp+60h] [rbp+30h] BYREF
  struct _GUID v12; // [rsp+68h] [rbp+38h] BYREF
  IUnknown *v13; // [rsp+78h] [rbp+48h] BYREF

  if ( !IsWindow(this[7]) )
  {
    return (unsigned int)-2147023496;
  }
  IsHostedWindow = 0;
  if ( !*((_BYTE *)this + 68) )
  {
    v4 = (_BYTE)this[8] & 1;
    if ( ((_BYTE)this[8] & 4) == 0 )
    {
      IsHostedWindow = CallerIdentity::IsHostedWindow(this[7], &Data4, v2);
      if ( IsHostedWindow < 0 )
      {
        return (unsigned int)IsHostedWindow;
      }
      if ( (_DWORD)Data4 )
      {
        return (unsigned int)-2147467259;
      }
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
        v13 = *(IUnknown **)v12.Data4;
        LODWORD(Data4) = 2;
        v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                           (__int64)(this + 9),
                           &v10);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v8);
        Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          v8,
          &GUID_00000037_0000_0000_c000_000000000046,
          &v13,
          (int *)&Data4);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v12.Data4);
    }
    if ( Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(this[7])
      || v4 && !(unsigned int)IsImmersiveWindow((__int64)this[7]) )
    {
      *((_BYTE *)this + 68) = !EnableWindow(this[7], 0);
    }
    else if ( (unsigned int)DisableImmersiveOwner((__int64)this[7]) )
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
