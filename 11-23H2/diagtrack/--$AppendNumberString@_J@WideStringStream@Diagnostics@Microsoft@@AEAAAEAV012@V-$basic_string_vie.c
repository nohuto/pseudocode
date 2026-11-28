/*
 * XREFs of ??$AppendNumberString@_J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_J@Z @ 0x1800F7200
 * Callers:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1800F71C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     swprintf_s @ 0x18016954C (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
__int16 *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<__int64>(
        __int16 *Src,
        __m128i *a2,
        __int64 a3)
{
  const wchar_t *v5; // r8
  int v6; // eax
  __int64 v7; // r8
  const char *v8; // r9
  __int16 v10; // dx
  wchar_t **v11; // rcx
  __m128i v12; // [rsp+20h] [rbp-29h] BYREF
  wchar_t *Format[3]; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-1h]
  wchar_t Buffer[8]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v16; // [rsp+60h] [rbp+17h]
  __int64 v17; // [rsp+70h] [rbp+27h]
  __int16 v18; // [rsp+78h] [rbp+2Fh]

  *(_OWORD *)Buffer = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  std::wstring::wstring(Format, a2);
  if ( Src[16] == 1 )
  {
    v10 = 88;
  }
  else
  {
    if ( Src[16] != 2 )
      goto LABEL_3;
    v10 = 111;
  }
  v11 = Format;
  if ( v14 >= 8 )
    v11 = (wchar_t **)Format[0];
  *((_WORD *)v11 + (__int64)Format[2] - 1) = v10;
LABEL_3:
  v5 = (const wchar_t *)Format;
  if ( v14 >= 8 )
    v5 = Format[0];
  v6 = swprintf_s(Buffer, 0x15uLL, v5, a3);
  if ( v6 != -1 )
  {
    v12.m128i_i64[0] = (__int64)Buffer;
    v12.m128i_i64[1] = v6;
    Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v12, v7, v8);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Format);
  return Src;
}
