/*
 * XREFs of ??1CAddAppointmentOperation@@UEAA@XZ @ 0x18018A020
 * Callers:
 *     ??_ECAddAppointmentOperation@@UEAAPEAXI@Z @ 0x18018B050 (--_ECAddAppointmentOperation@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED50 (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAddAppointmentOperation::~CAddAppointmentOperation(CAddAppointmentOperation *this)
{
  HSTRING v2; // rcx
  HSTRING v3; // rcx
  __int64 v4; // rcx

  v2 = (HSTRING)*((_QWORD *)this + 11);
  if ( v2 )
    WindowsDeleteString(v2);
  v3 = (HSTRING)*((_QWORD *)this + 10);
  if ( v3 )
    WindowsDeleteString(v3);
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease((char *)this + 72);
  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>((__int64)this);
}
