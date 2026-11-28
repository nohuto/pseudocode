/*
 * XREFs of ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180156D8C
 * Callers:
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x180155D78 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180236A10 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R_lambda_2e2939cb9646587a512c989f7a229fbd_@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x180156E88 (--R_lambda_2e2939cb9646587a512c989f7a229fbd_@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(__int128 *a1, __int128 *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  bool v6; // di
  int v7; // eax
  int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-40h]
  unsigned __int64 v13; // [rsp+48h] [rbp-38h]
  _QWORD v14[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp-20h]
  unsigned __int64 v16; // [rsp+68h] [rbp-18h]

  v10 = *a1;
  _lambda_2e2939cb9646587a512c989f7a229fbd_::operator()(a1, v14, &v10);
  v10 = *a2;
  _lambda_2e2939cb9646587a512c989f7a229fbd_::operator()(v3, v11, &v10);
  v4 = v11;
  if ( v13 >= 8 )
    v4 = (_QWORD *)v11[0];
  v5 = v14;
  if ( v16 >= 8 )
    v5 = (_QWORD *)v14[0];
  *(_QWORD *)&v10 = v5;
  *((_QWORD *)&v10 + 1) = v15;
  if ( v15 >= v12 )
  {
    v7 = _o__wcsnicmp(v10, v4, v12);
    if ( v7 )
      v8 = v7;
    else
      v8 = 0;
    v6 = v8 == 0;
  }
  else
  {
    v6 = 0;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  return v6;
}
