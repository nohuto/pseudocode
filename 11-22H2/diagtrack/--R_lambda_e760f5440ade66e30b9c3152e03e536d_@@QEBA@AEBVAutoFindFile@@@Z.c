/*
 * XREFs of ??R_lambda_e760f5440ade66e30b9c3152e03e536d_@@QEBA@AEBVAutoFindFile@@@Z @ 0x18026D698
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_e760f5440ade66e30b9c3152e03e536d_@@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x18026E2B0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_e760f5440ade66e30b9c3152e03e536d_@@_NAEBVAutoFindFile@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU_tlgWrapperBinary@@33AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000AC04 (--$Write@U-$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTem.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180086DF8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180113168 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x180139C34 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall _lambda_e760f5440ade66e30b9c3152e03e536d_::operator()(__int64 a1, __int64 a2)
{
  void **FileName; // rax
  __int64 v5; // rdx
  char *v6; // rdi
  char *v7; // r8
  void **v8; // rax
  const WCHAR *v9; // rbx
  _OWORD *FullFilePath; // rax
  bool v11; // bl
  signed int LastError; // eax
  unsigned int v13; // r8d
  int v14; // r8d
  const WCHAR *v15; // rax
  _OWORD *v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  const WCHAR *v20; // rax
  int v22; // [rsp+50h] [rbp-59h] BYREF
  const WCHAR *v23; // [rsp+58h] [rbp-51h] BYREF
  const WCHAR *v24; // [rsp+60h] [rbp-49h] BYREF
  const WCHAR *v25; // [rsp+68h] [rbp-41h] BYREF
  const WCHAR *v26; // [rsp+70h] [rbp-39h] BYREF
  LPCWSTR lpNewFileName[2]; // [rsp+78h] [rbp-31h] BYREF
  __int128 v28; // [rsp+88h] [rbp-21h]
  __int64 v29; // [rsp+98h] [rbp-11h] BYREF
  __int16 v30; // [rsp+A0h] [rbp-9h]
  _OWORD v31[2]; // [rsp+B8h] [rbp+Fh] BYREF

  FileName = (void **)AutoFindFile::getFileName(a2, &v29);
  v6 = *(char **)a1;
  v7 = *(char **)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
    v7 = *(char **)v6;
  v8 = std::wstring::insert(FileName, v5, v7, *((_QWORD *)v6 + 2));
  lpNewFileName[0] = 0LL;
  v28 = 0LL;
  *(_OWORD *)lpNewFileName = *(_OWORD *)v8;
  v28 = *((_OWORD *)v8 + 1);
  v8[2] = 0LL;
  v8[3] = (void *)7;
  *(_WORD *)v8 = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v29);
  v9 = (const WCHAR *)lpNewFileName;
  if ( *((_QWORD *)&v28 + 1) >= 8uLL )
    v9 = lpNewFileName[0];
  FullFilePath = AutoFindFile::getFullFilePath(a2, v31);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(_OWORD **)FullFilePath;
  v11 = !MoveFileW((LPCWSTR)FullFilePath, v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
  if ( v11 )
  {
    LastError = GetLastError();
    v13 = LastError;
    if ( LastError > 0 )
      v13 = (unsigned __int16)LastError | 0x80070000;
    **(_DWORD **)(a1 + 8) = v13;
    if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 0x20000LL) )
    {
      v22 = v14;
      v15 = (const WCHAR *)lpNewFileName;
      if ( *((_QWORD *)&v28 + 1) >= 8uLL )
        v15 = lpNewFileName[0];
      v23 = v15;
      v16 = AutoFindFile::getFullFilePath(a2, v31);
      if ( *((_QWORD *)v16 + 3) >= 8uLL )
        v16 = *(_OWORD **)v16;
      v24 = (const WCHAR *)v16;
      v19 = *(_QWORD *)(a1 + 24);
      v29 = *(_QWORD *)v19;
      v30 = 2 * *(_WORD *)(v19 + 8);
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v6 = *(char **)v6;
      v25 = (const WCHAR *)v6;
      v20 = *(const WCHAR **)(a1 + 16);
      if ( *((_QWORD *)v20 + 3) >= 8uLL )
        v20 = *(const WCHAR **)v20;
      v26 = v20;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        v19,
        (int)&unk_1803F4785,
        v17,
        v18,
        &v26,
        &v25,
        &v29,
        &v24,
        &v23,
        (__int64)&v22);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
  return 1;
}
