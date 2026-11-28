/*
 * XREFs of ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800ABBA8
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1800411F0 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800ABCAC (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::Destroy(Microsoft::Diagnostics::HttpRequest *this)
{
  __int16 *v2; // rax
  __int64 v3; // r8
  const char *v4; // r9
  unsigned int v5; // edx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  _DWORD v9[4]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v11[4]; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]

  std::wstring::wstring(v11, &LocaleName);
  v12 = 0x200000;
  v13 = 0LL;
  v2 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v11, (__int64)this);
  Microsoft::Diagnostics::WideStringStream::operator<<(v2, L" Destroy", v3, v4);
  v6 = v11;
  if ( v11[3] >= 8uLL )
    v6 = (_QWORD *)v11[0];
  v10[0] = v6;
  v10[1] = v11[2];
  v7 = *((_QWORD *)this + 14);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 56);
    if ( v8 )
    {
      v9[0] = 0;
      (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *))(*(_QWORD *)v8 + 16LL))(v8, v9, v10);
    }
  }
  if ( !*((_BYTE *)this + 344) )
  {
    *((_BYTE *)this + 344) = 1;
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(this, v5);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
}
