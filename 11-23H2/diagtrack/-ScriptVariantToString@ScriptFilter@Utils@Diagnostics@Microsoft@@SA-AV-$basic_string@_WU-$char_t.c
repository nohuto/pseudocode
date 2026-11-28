/*
 * XREFs of ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180264E1C
 * Callers:
 *     ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18025F790 (-CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180264F80 (-SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007DD74 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1800F71C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x180163160 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     swprintf_s @ 0x18016954C (swprintf_s.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x18025E870 (-_Throw_bad_variant_access@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // r8
  const char *v7; // r9
  __m128i v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  __int16 Src[16]; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+70h] [rbp-90h]
  __int64 v13; // [rsp+78h] [rbp-88h]
  wchar_t Buffer[352]; // [rsp+80h] [rbp-80h] BYREF

  v9.m128i_i64[0] = (__int64)a1;
  std::wstring::wstring(Src, &LocaleName);
  v12 = 0x200000;
  v13 = 0LL;
  v4 = *((char *)a2 + 32);
  if ( !(_BYTE)v4 )
  {
    v9 = *(__m128i *)std::wstring::operator std::wstring_view(a2, &v10);
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v9, v6, v7);
    goto LABEL_13;
  }
  if ( v4 == 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src);
    goto LABEL_13;
  }
  if ( v4 == 2 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, *a2);
    goto LABEL_13;
  }
  if ( v4 != 3 )
  {
LABEL_13:
    Microsoft::Diagnostics::WideStringStream::str(Src, a1);
    goto LABEL_14;
  }
  v5 = swprintf_s(Buffer, 0x15DuLL, L"%.10f", *a2);
  if ( v5 == -1 )
  {
    if ( *((_BYTE *)a2 + 32) != 3 )
      std::_Throw_bad_variant_access();
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, *(double *)a2);
    goto LABEL_13;
  }
  std::wstring::wstring(a1, Buffer, v5);
LABEL_14:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a1;
}
