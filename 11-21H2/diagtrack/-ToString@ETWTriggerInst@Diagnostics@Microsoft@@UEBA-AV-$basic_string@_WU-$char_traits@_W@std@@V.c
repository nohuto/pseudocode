/*
 * XREFs of ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B6CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     swprintf_s @ 0x18017A3FC (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ToString(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int16 *v3; // r14
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // r9
  __int64 v27; // rdx
  const wchar_t *v28; // r8
  int v29; // eax
  __int64 v30; // r8
  const char *v31; // r9
  unsigned __int64 v33; // rdx
  wchar_t *v34; // rcx
  unsigned __int64 v35; // rdx
  wchar_t *v36; // rcx
  wchar_t *v37; // rax
  __int16 v38; // cx
  __m128i v39; // [rsp+20h] [rbp-69h] BYREF
  wchar_t *Format[3]; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v41; // [rsp+48h] [rbp-41h]
  __int128 Src; // [rsp+50h] [rbp-39h] BYREF
  __int128 v43; // [rsp+60h] [rbp-29h]
  int v44; // [rsp+70h] [rbp-19h]
  __int64 v45; // [rsp+78h] [rbp-11h]
  wchar_t Buffer[8]; // [rsp+80h] [rbp-9h] BYREF
  __int128 v47; // [rsp+90h] [rbp+7h]
  __int64 v48; // [rsp+A0h] [rbp+17h]
  __int16 v49; // [rsp+A8h] [rbp+1Fh]

  v39.m128i_i64[0] = (__int64)a2;
  v6 = 7LL;
  *((_QWORD *)&v43 + 1) = 7LL;
  *(_QWORD *)&v43 = 0LL;
  LOWORD(Src) = 0;
  v44 = 0x200000;
  v45 = 0LL;
  LOBYTE(a3) = 1;
  v7 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(Format, a1 + 968, a3);
  v10 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v39.m128i_i64[0] = (__int64)v7;
  v39.m128i_i64[1] = v10;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v39, v8, v9);
  if ( v41 >= 8 )
  {
    v33 = 2 * v41 + 2;
    v34 = Format[0];
    if ( v33 >= 0x1000 )
    {
      v33 = 2 * v41 + 41;
      v34 = (wchar_t *)*((_QWORD *)Format[0] - 1);
      if ( (unsigned __int64)((char *)Format[0] - (char *)v34 - 8) > 0x1F )
      {
        v37 = (wchar_t *)_o__invalid_parameter_noinfo_noreturn(v34, v33);
        __debugbreak();
        goto LABEL_20;
      }
    }
    operator delete(v34, v33);
  }
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" id=", v11, v12);
  Microsoft::Diagnostics::WideStringStream::operator<<(v13);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ver=", v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" name=", v17, v18);
  v22 = (_QWORD *)(a1 + 928);
  v23 = *(_QWORD *)(a1 + 944);
  if ( *(_QWORD *)(a1 + 952) >= 8uLL )
    v22 = (_QWORD *)*v22;
  v39.m128i_i64[0] = (__int64)v22;
  v39.m128i_i64[1] = v23;
  Microsoft::Diagnostics::WideStringStream::AppendString(v19, &v39, v20, v21);
  v3 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" type=", v24, v25);
  v26 = *(unsigned __int8 *)(a1 + 1001);
  *(_OWORD *)Buffer = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0;
  v41 = 7LL;
  v27 = 2LL;
  Format[2] = (wchar_t *)2;
  LODWORD(Format[0]) = *(_DWORD *)L"%d";
  WORD2(Format[0]) = 0;
  if ( v3[16] == 1 )
    goto LABEL_22;
  if ( v3[16] == 2 )
  {
    v38 = 111;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v28 = (const wchar_t *)Format;
    if ( v6 >= 8 )
      v28 = Format[0];
    v29 = swprintf_s(Buffer, 0x15uLL, v28, v26);
    if ( v29 == -1 )
      break;
    v39.m128i_i64[0] = (__int64)Buffer;
    v39.m128i_i64[1] = v29;
    Microsoft::Diagnostics::WideStringStream::AppendString(v3, &v39, v30, v31);
    if ( v41 < 8 )
      goto LABEL_12;
    v35 = 2 * v41 + 2;
    v36 = Format[0];
    v37 = Format[0];
    if ( v35 < 0x1000 )
    {
LABEL_16:
      operator delete(v36, v35);
      goto LABEL_12;
    }
LABEL_20:
    v35 += 39LL;
    v36 = (wchar_t *)*((_QWORD *)v36 - 1);
    if ( (unsigned __int64)((char *)v37 - (char *)v36 - 8) <= 0x1F )
      goto LABEL_16;
    _o__invalid_parameter_noinfo_noreturn(v36, v35);
LABEL_22:
    v38 = 88;
LABEL_24:
    *((_WORD *)Format + v27 - 1) = v38;
    v6 = v41;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Format);
LABEL_12:
  *a2 = Src;
  a2[1] = v43;
  return a2;
}
