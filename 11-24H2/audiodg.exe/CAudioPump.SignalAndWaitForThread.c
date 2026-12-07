/*
 * XREFs of ?SignalAndWaitForThread@CAudioPump@@AEAAXXZ
 * Callers:
 *     ??1CAudioPump@@QEAA@XZ
 *     ?Start@CAudioPump@@UEAAJPEA_JPEAUISaDeviceCallback@@PEAUIUnknown@@@Z
 *     ?Stop@CAudioPump@@UEAAJXZ
 * Callees:
 *     ?reset@?$com_ptr_t@UIAudioStreamingResourceRegistration@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAudioPump::SignalAndWaitForThread(CAudioPump *this, void *a2)
{
  *((_BYTE *)this + 76) = 1;
  wil::details::SetEvent(*((wil::details **)this + 35), a2);
  if ( *((_QWORD *)this + 587) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 586) + 48LL))(*((_QWORD *)this + 586));
    *((_QWORD *)this + 587) = 0LL;
  }
  wil::com_ptr_t<IAudioStreamingResourceRegistration,wil::err_returncode_policy>::reset((__int64 *)this + 586);
  WaitForSingleObjectEx(*((HANDLE *)this + 15), 0xFFFFFFFF, 0);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 15,
    0LL);
}
