/*
 * XREFs of ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002DB40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     swprintf_s @ 0x18016954C (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ToString(__int64 a1, _OWORD *a2, __int64 a3)
{
  _WORD *v3; // r14
  unsigned __int64 v6; // rdi
  wchar_t **v7; // rax
  wchar_t *v8; // rcx
  unsigned __int64 v9; // rdx
  wchar_t *v10; // rcx
  void *appended; // rax
  void *v12; // rax
  void *v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  const wchar_t *v16; // r8
  int v17; // eax
  unsigned __int64 v18; // rdx
  wchar_t *v19; // rcx
  wchar_t *v20; // rax
  __int16 v22; // cx
  wchar_t *v23; // [rsp+20h] [rbp-69h]
  __int64 v24; // [rsp+28h] [rbp-61h]
  wchar_t *Format[3]; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-39h]
  __int128 Src; // [rsp+58h] [rbp-31h] BYREF
  __int128 v28; // [rsp+68h] [rbp-21h]
  int v29; // [rsp+78h] [rbp-11h]
  __int64 v30; // [rsp+80h] [rbp-9h]
  wchar_t Buffer[8]; // [rsp+88h] [rbp-1h] BYREF
  __int128 v32; // [rsp+98h] [rbp+Fh]
  __int64 v33; // [rsp+A8h] [rbp+1Fh]
  __int16 v34; // [rsp+B0h] [rbp+27h]

  *(_QWORD *)&Src = 0LL;
  v6 = 7LL;
  *((_QWORD *)&v28 + 1) = 7LL;
  *(_QWORD *)&v28 = 0LL;
  v29 = 0x200000;
  v30 = 0LL;
  LOBYTE(a3) = 1;
  v7 = (wchar_t **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(Format, a1 + 984, a3);
  v8 = (wchar_t *)v7;
  if ( (unsigned __int64)v7[3] >= 8 )
    v8 = *v7;
  v23 = v8;
  v24 = (__int64)v7[2];
  Microsoft::Diagnostics::WideStringStream::AppendString(&Src);
  if ( v26 < 8 )
  {
LABEL_6:
    appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(&Src);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended);
    v12 = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(&Src);
    Microsoft::Diagnostics::WideStringStream::operator<<(v12);
    v13 = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(&Src);
    Microsoft::Diagnostics::WideStringStream::AppendString(v13);
    v23 = L" type=";
    v24 = 6LL;
    v3 = (_WORD *)Microsoft::Diagnostics::WideStringStream::AppendString(&Src);
    v14 = *(unsigned __int8 *)(a1 + 1017);
    *(_OWORD *)Buffer = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0;
    v26 = 7LL;
    v15 = 2LL;
    Format[2] = (wchar_t *)2;
    Format[0] = (wchar_t *)*(unsigned int *)L"%d";
    if ( v3[16] != 1 )
    {
      if ( v3[16] != 2 )
        goto LABEL_8;
      v22 = 111;
      goto LABEL_22;
    }
    goto LABEL_20;
  }
  v9 = 2 * v26 + 2;
  v10 = Format[0];
  if ( v9 < 0x1000
    || (v9 = 2 * v26 + 41,
        v10 = (wchar_t *)*((_QWORD *)Format[0] - 1),
        (unsigned __int64)((char *)Format[0] - (char *)v10 - 8) <= 0x1F) )
  {
    operator delete(v10, v9);
    goto LABEL_6;
  }
  v20 = (wchar_t *)_o__invalid_parameter_noinfo_noreturn(v10, v9);
  __debugbreak();
  while ( 1 )
  {
    v18 += 39LL;
    v19 = (wchar_t *)*((_QWORD *)v19 - 1);
    if ( (unsigned __int64)((char *)v20 - (char *)v19 - 8) <= 0x1F )
    {
LABEL_13:
      operator delete(v19, v18);
      goto LABEL_14;
    }
    _o__invalid_parameter_noinfo_noreturn(v19, v18);
LABEL_20:
    v22 = 88;
LABEL_22:
    *((_WORD *)Format + v15 - 1) = v22;
    v6 = v26;
LABEL_8:
    v16 = (const wchar_t *)Format;
    if ( v6 >= 8 )
      v16 = Format[0];
    v17 = swprintf_s(Buffer, 0x15uLL, v16, v14, v23, v24);
    if ( v17 == -1 )
      break;
    v23 = Buffer;
    v24 = v17;
    Microsoft::Diagnostics::WideStringStream::AppendString(v3);
    if ( v26 < 8 )
      goto LABEL_14;
    v18 = 2 * v26 + 2;
    v19 = Format[0];
    v20 = Format[0];
    if ( v18 < 0x1000 )
      goto LABEL_13;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Format);
LABEL_14:
  *a2 = Src;
  a2[1] = v28;
  return a2;
}
