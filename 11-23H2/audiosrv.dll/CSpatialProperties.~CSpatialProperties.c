/*
 * XREFs of ??1CSpatialProperties@@QEAA@XZ
 * Callers:
 *     ??1CEndpointCharacteristics@@UEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FreeTopologyList@CSpatialAudioTechnologies@@QEAAXXZ
 */

void __fastcall CSpatialProperties::~CSpatialProperties(CSpatialProperties *this)
{
  if ( *((_BYTE *)this + 97) )
  {
    CSpatialAudioTechnologies::FreeTopologyList(this);
  }
  *((_QWORD *)this + 5) = 0LL;
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 11);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 10);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 9);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 8);
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
}
