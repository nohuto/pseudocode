/*
 * XREFs of ?Initialize@CChannel@@AEAAJXZ
 * Callers:
 *     ?CreateChannel@CInternalMilCmdConnection@@QEAAJPEAUIDwmChannelProvider@@PEAPEAVCChannel@@@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CChannel::Initialize(void **this)
{
  HANDLE EventW; // rax
  const char *v3; // r9
  void *v5; // rcx
  int DwmChannel; // eax
  __int64 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EventW = CreateEventW(0LL, 0, 0, 0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this + 12,
    EventW);
  if ( (((unsigned __int64)this[12] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x41,
             (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
             v3);
  }
  v5 = this[8];
  if ( v5 )
  {
    *((_DWORD *)this + 18) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 48LL))(v5);
    return 0LL;
  }
  DwmChannel = NtDCompositionCreateDwmChannel((__int64)(this + 9));
  if ( DwmChannel >= 0 )
  {
    return 0LL;
  }
  return wil::details::in1diag3::Return_NtStatus(retaddr, (void *)0x4A, v7, (const char *)(unsigned int)DwmChannel);
}
