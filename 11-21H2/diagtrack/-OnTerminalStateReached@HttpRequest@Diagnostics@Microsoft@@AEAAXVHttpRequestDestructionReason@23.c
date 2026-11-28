/*
 * XREFs of ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800FD96C
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008908C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FE16C (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x1802A7E4C (-OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800FDA84 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FDBD8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(__int64 a1, char a2)
{
  __int16 *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  _DWORD v11[4]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD Src[4]; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]

  std::wstring::wstring(Src, &LocaleName);
  v14 = 0x200000;
  v15 = 0LL;
  v4 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, a1);
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<(v4, L" Term - ", v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(v7);
  v8 = Src;
  if ( Src[3] >= 8uLL )
    v8 = (_QWORD *)Src[0];
  v12[0] = v8;
  v12[1] = Src[2];
  v9 = *(_QWORD *)(a1 + 112);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 56);
    if ( v10 )
    {
      v11[0] = 0;
      (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *))(*(_QWORD *)v10 + 16LL))(v10, v11, v12);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    a1 + 136,
    0LL);
  if ( !a2 )
    *(_BYTE *)(a1 + 256) = 1;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
