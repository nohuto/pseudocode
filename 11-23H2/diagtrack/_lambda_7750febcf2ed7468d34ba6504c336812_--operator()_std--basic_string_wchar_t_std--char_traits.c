/*
 * XREFs of _lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x18014C30C
 * Callers:
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x18011DA0C (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007DD74 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

bool __fastcall lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
        _QWORD **a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  unsigned __int64 v5; // rbx
  _QWORD *v6; // rax
  bool v7; // bl
  int v8; // eax
  int v9; // ebx
  _QWORD v11[4]; // [rsp+30h] [rbp-38h] BYREF

  v3 = Microsoft::Diagnostics::WideStringStream::str(*a1, v11);
  v4 = v3;
  if ( v3[3] >= 8uLL )
    v4 = (_QWORD *)*v3;
  v5 = v3[2];
  v6 = a2;
  if ( a2[3] >= 8uLL )
    v6 = (_QWORD *)*a2;
  if ( a2[2] >= v5 )
  {
    v8 = _o__wcsnicmp(v6, v4, v5);
    if ( v8 )
      v9 = v8;
    else
      v9 = 0;
    v7 = v9 == 0;
  }
  else
  {
    v7 = 0;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
  return v7;
}
