/*
 * XREFs of ??$AppendNumberString@F@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@F@Z @ 0x1803062EC
 * Callers:
 *     ??$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBF_N@Z @ 0x18030650C (--$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     swprintf_s @ 0x18016954C (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
__int16 *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<short>(
        __int16 *Src,
        __m128i *a2,
        __int16 a3)
{
  unsigned int v3; // edi
  __int16 v5; // dx
  wchar_t **v6; // rcx
  const wchar_t *v7; // r8
  int v8; // eax
  __int64 v9; // r8
  const char *v10; // r9
  __m128i v12; // [rsp+20h] [rbp-29h] BYREF
  wchar_t *Format[3]; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-1h]
  wchar_t Buffer[8]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v16; // [rsp+60h] [rbp+17h]
  __int64 v17; // [rsp+70h] [rbp+27h]
  __int16 v18; // [rsp+78h] [rbp+2Fh]

  v3 = a3;
  *(_OWORD *)Buffer = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  std::wstring::wstring(Format, a2);
  if ( Src[16] == 1 )
  {
    v5 = 88;
  }
  else
  {
    if ( Src[16] != 2 )
      goto LABEL_8;
    v5 = 111;
  }
  v6 = Format;
  if ( v14 >= 8 )
    v6 = (wchar_t **)Format[0];
  *((_WORD *)v6 + (__int64)Format[2] - 1) = v5;
LABEL_8:
  v7 = (const wchar_t *)Format;
  if ( v14 >= 8 )
    v7 = Format[0];
  v8 = swprintf_s(Buffer, 0x15uLL, v7, v3);
  if ( v8 != -1 )
  {
    v12.m128i_i64[0] = (__int64)Buffer;
    v12.m128i_i64[1] = v8;
    Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v12, v9, v10);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Format);
  return Src;
}
