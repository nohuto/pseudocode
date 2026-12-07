/*
 * XREFs of ?Cleanup@CSystemAudioDeviceExclusive@@MEAAXXZ
 * Callers:
 *     ??1CSystemAudioDeviceExclusive@@UEAA@XZ
 * Callees:
 *     ?Release@?$CComPtrBase@UIAudioMediaType@@@ATL@@QEAAXXZ
 *     ?Remove@CSystemAudioDeviceCollection@@SAXPEAVCSystemAudioDeviceBase@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSystemAudioDeviceExclusive::Cleanup(CSystemAudioDeviceExclusive *this)
{
  char *v2; // rcx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  ActivityId = *(GUID *)((char *)this + 104);
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( *((_DWORD *)this + 59) )
  {
    CSystemAudioDeviceCollection::Remove(this);
  }
  ATL::CComPtrBase<IAudioMediaType>::Release((_QWORD *)this + 11);
  v2 = (char *)*((_QWORD *)this + 26);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 26) = 0LL;
  }
  EtwEventActivityIdControl(4u, &ActivityId);
}
