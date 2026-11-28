/*
 * XREFs of ?SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D5D20
 * Callers:
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5980 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendantsImpl(
        Microsoft::Diagnostics::XMLFacade *this)
{
  int CurrentElementName; // ebx
  int v3; // esi
  _DWORD *v4; // r14
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  void **v9; // rdx
  _QWORD *v10; // rcx
  int v11; // ebx
  _DWORD *v12; // r8
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  unsigned __int64 v16; // rdx
  void *v17; // rcx
  int v18; // eax
  unsigned int v19; // ebx
  void **v20; // rdx
  int v21; // r14d
  _QWORD *v22; // rcx
  int v23; // ebx
  _DWORD *v24; // r8
  int v25; // eax
  int v26; // eax
  int v28; // [rsp+20h] [rbp-68h]
  void *v29[2]; // [rsp+28h] [rbp-60h] BYREF
  _DWORD *v30; // [rsp+38h] [rbp-50h]
  unsigned __int64 v31; // [rsp+40h] [rbp-48h]
  _QWORD v32[2]; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int64 v33; // [rsp+58h] [rbp-30h]
  unsigned __int64 v34; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 160LL))(*((_QWORD *)this + 6)) )
    return 0LL;
  v33 = 0LL;
  v34 = 7LL;
  LOWORD(v32[0]) = 0;
  CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v32);
  if ( CurrentElementName < 0 )
    goto LABEL_48;
  v3 = 1;
  do
  {
    while ( 1 )
    {
      if ( v3 <= 0 )
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
        return 0LL;
      }
      v4 = (_DWORD *)((char *)this + 4);
      v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 48LL))(
             *((_QWORD *)this + 6),
             (char *)this + 4);
      v6 = v5;
      if ( v5 == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x183,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)0x8000FFFFLL,
          v28);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
        return 2147549183LL;
      }
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v5,
          v28);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
        return v6;
      }
      if ( *v4 != 1 )
        goto LABEL_8;
LABEL_24:
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 160LL))(*((_QWORD *)this + 6)) )
        break;
LABEL_8:
      if ( *v4 == 15 )
      {
        v30 = 0LL;
        v31 = 7LL;
        LOWORD(v29[0]) = 0;
        v7 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v29);
        v8 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x194,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v7,
            v28);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
          return v8;
        }
        v9 = v29;
        if ( v31 >= 8 )
          v9 = (void **)v29[0];
        v4 = v30;
        v10 = v32;
        if ( v34 >= 8 )
          v10 = (_QWORD *)v32[0];
        v11 = v33;
        v12 = (_DWORD *)v33;
        if ( (unsigned __int64)v30 < v33 )
          v12 = v30;
        v13 = _o__wcsnicmp(v10, v9, v12);
        if ( v13 )
          v14 = v13;
        else
          v14 = v11 - (_DWORD)v4;
        v15 = v3 - 1;
        if ( v14 )
          v15 = v3;
        v3 = v15;
        if ( v31 >= 8 )
        {
          v16 = 2 * v31 + 2;
          v17 = v29[0];
          if ( v16 >= 0x1000 )
          {
            v16 = 2 * v31 + 41;
            v17 = (void *)*((_QWORD *)v29[0] - 1);
            if ( (unsigned __int64)((char *)v29[0] - (char *)v17 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v17, v16);
              __debugbreak();
              goto LABEL_24;
            }
          }
LABEL_38:
          operator delete(v17, v16);
        }
      }
    }
    v30 = 0LL;
    v31 = 7LL;
    LOWORD(v29[0]) = 0;
    v18 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v29);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v18,
        v28);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
      return v19;
    }
    v20 = v29;
    if ( v31 >= 8 )
      v20 = (void **)v29[0];
    v21 = (int)v30;
    v22 = v32;
    if ( v34 >= 8 )
      v22 = (_QWORD *)v32[0];
    v23 = v33;
    v24 = (_DWORD *)v33;
    if ( (unsigned __int64)v30 < v33 )
      v24 = v30;
    v25 = _o__wcsnicmp(v22, v20, v24);
    if ( v25 )
      CurrentElementName = v25;
    else
      CurrentElementName = v23 - v21;
    v26 = v3 + 1;
    if ( CurrentElementName )
      v26 = v3;
    v3 = v26;
  }
  while ( v31 < 8 );
  v16 = 2 * v31 + 2;
  v17 = v29[0];
  if ( v16 < 0x1000 )
    goto LABEL_38;
  v16 = 2 * v31 + 41;
  v17 = (void *)*((_QWORD *)v29[0] - 1);
  if ( (unsigned __int64)((char *)v29[0] - (char *)v17 - 8) <= 0x1F )
    goto LABEL_38;
  _o__invalid_parameter_noinfo_noreturn(v17, v16);
  __debugbreak();
LABEL_48:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17B,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
    (const char *)(unsigned int)CurrentElementName,
    v28);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
  return (unsigned int)CurrentElementName;
}
