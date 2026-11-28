/*
 * XREFs of ??1CReplaceAppointmentOperation@@UEAA@XZ @ 0x180189C4C
 * Callers:
 *     ??_GCReplaceAppointmentOperation@@UEAAPEAXI@Z @ 0x18018AC30 (--_GCReplaceAppointmentOperation@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18018E7E0 (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CReplaceAppointmentOperation::~CReplaceAppointmentOperation(CReplaceAppointmentOperation *this)
{
  HSTRING v2; // rcx
  HSTRING v3; // rcx
  HSTRING v4; // rcx
  __int64 v5; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 13);
  v2 = (HSTRING)*((_QWORD *)this + 12);
  if ( v2 )
    WindowsDeleteString(v2);
  v3 = (HSTRING)*((_QWORD *)this + 11);
  if ( v3 )
    WindowsDeleteString(v3);
  v4 = (HSTRING)*((_QWORD *)this + 10);
  if ( v4 )
    WindowsDeleteString(v4);
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease((char *)this + 72);
  v5 = *((_QWORD *)this + 8);
  if ( v5 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>((__int64)this);
}
