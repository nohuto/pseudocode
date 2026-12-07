/*
 * XREFs of ??1CAddAppointmentOperation@@UEAA@XZ
 * Callers:
 *     ??_ECAddAppointmentOperation@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAddAppointmentOperation::~CAddAppointmentOperation(CAddAppointmentOperation *this)
{
  HSTRING v2; // rcx
  HSTRING v3; // rcx
  __int64 v4; // rcx

  v2 = (HSTRING)*((_QWORD *)this + 11);
  if ( v2 )
  {
    WindowsDeleteString(v2);
  }
  v3 = (HSTRING)*((_QWORD *)this + 10);
  if ( v3 )
  {
    WindowsDeleteString(v3);
  }
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease((__int64 *)this + 9);
  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>((__int64)this);
}
