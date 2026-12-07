/*
 * XREFs of ??1CStreamResource@Sarm@@QEAA@XZ
 * Callers:
 *     _util::InterfaceMap_IAudioStreamInfo_Sarm::CStreamResource_::Add_::_1_::dtor$1
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Reclaim@CStreamResource@Sarm@@QEAAXXZ
 */

void __fastcall Sarm::CStreamResource::~CStreamResource(
        Sarm::CStreamResource *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Sarm::CStreamResource::Reclaim(this, a2, a3, a4);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this);
}
