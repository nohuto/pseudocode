/*
 * XREFs of ?SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009E1E0
 * Callers:
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009DE3C (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009E5E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendantsImpl(
        Microsoft::Diagnostics::XMLFacade *this)
{
  int CurrentElementName; // eax
  unsigned int v3; // ebx
  int v4; // ebx
  int v5; // r15d
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // edi
  void **v10; // rdx
  int v11; // esi
  _QWORD *v12; // rcx
  int v13; // edi
  unsigned __int64 v14; // r8
  int v15; // eax
  int v16; // edi
  unsigned __int64 v17; // rdx
  void *v18; // rcx
  int v19; // eax
  unsigned int v20; // edi
  void **v21; // rdx
  int v22; // esi
  _QWORD *v23; // rcx
  int v24; // edi
  unsigned __int64 v25; // r8
  int v26; // eax
  int v27; // edi
  int v29; // [rsp+20h] [rbp-68h]
  void *v30[2]; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-50h]
  unsigned __int64 v32; // [rsp+40h] [rbp-48h]
  _QWORD v33[2]; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int64 v34; // [rsp+58h] [rbp-30h]
  unsigned __int64 v35; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 160LL))(*((_QWORD *)this + 6)) )
    return 0LL;
  v33[0] = 0LL;
  v34 = 0LL;
  v35 = 7LL;
  CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v33);
  v3 = CurrentElementName;
  if ( CurrentElementName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
      (const char *)(unsigned int)CurrentElementName,
      v29);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    return v3;
  }
  else
  {
    v4 = 1;
    do
    {
LABEL_4:
      v5 = v4;
      if ( v4 <= 0 )
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
        return 0LL;
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 48LL))(
             *((_QWORD *)this + 6),
             (char *)this + 4);
      v7 = v6;
      if ( v6 == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x183,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)0x8000FFFFLL,
          v29);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
        return 2147549183LL;
      }
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v6,
          v29);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
        return v7;
      }
      if ( *((_DWORD *)this + 1) == 1 )
      {
        while ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 160LL))(*((_QWORD *)this + 6)) )
        {
          v30[0] = 0LL;
          v31 = 0LL;
          v32 = 7LL;
          v19 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v30);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x18A,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v19,
              v29);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
            return v20;
          }
          v21 = v30;
          if ( v32 >= 8 )
            v21 = (void **)v30[0];
          v22 = v31;
          v23 = v33;
          if ( v35 >= 8 )
            v23 = (_QWORD *)v33[0];
          v24 = v34;
          v25 = v31;
          if ( v31 >= v34 )
            v25 = v34;
          v26 = _o__wcsnicmp(v23, v21, v25);
          if ( v26 )
            v27 = v26;
          else
            v27 = v24 - v22;
          ++v4;
          if ( v27 )
            v4 = v5;
          if ( v32 < 8 )
            goto LABEL_4;
          v17 = 2 * v32 + 2;
          v18 = v30[0];
          if ( v17 < 0x1000 )
            goto LABEL_38;
          v17 = 2 * v32 + 41;
          v18 = (void *)*((_QWORD *)v30[0] - 1);
          if ( (unsigned __int64)((char *)v30[0] - (char *)v18 - 8) <= 0x1F )
            goto LABEL_38;
          v15 = _o__invalid_parameter_noinfo_noreturn(v18, v17);
LABEL_42:
          v16 = v15;
LABEL_18:
          --v4;
          if ( v16 )
            v4 = v5;
          if ( v32 < 8 )
            goto LABEL_4;
          v17 = 2 * v32 + 2;
          v18 = v30[0];
          if ( v17 < 0x1000
            || (v17 = 2 * v32 + 41,
                v18 = (void *)*((_QWORD *)v30[0] - 1),
                (unsigned __int64)((char *)v30[0] - (char *)v18 - 8) <= 0x1F) )
          {
LABEL_38:
            operator delete(v18, v17);
            goto LABEL_4;
          }
          _o__invalid_parameter_noinfo_noreturn(v18, v17);
          __debugbreak();
        }
      }
    }
    while ( *((_DWORD *)this + 1) != 15 );
    v30[0] = 0LL;
    v31 = 0LL;
    v32 = 7LL;
    v8 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v30);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v10 = v30;
      if ( v32 >= 8 )
        v10 = (void **)v30[0];
      v11 = v31;
      v12 = v33;
      if ( v35 >= 8 )
        v12 = (_QWORD *)v33[0];
      v13 = v34;
      v14 = v31;
      if ( v31 >= v34 )
        v14 = v34;
      v15 = _o__wcsnicmp(v12, v10, v14);
      if ( !v15 )
      {
        v16 = v13 - v11;
        goto LABEL_18;
      }
      goto LABEL_42;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x194,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
      (const char *)(unsigned int)v8,
      v29);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    return v9;
  }
}
