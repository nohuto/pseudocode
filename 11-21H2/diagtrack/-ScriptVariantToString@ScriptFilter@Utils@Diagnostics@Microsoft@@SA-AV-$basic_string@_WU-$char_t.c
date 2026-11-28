/*
 * XREFs of ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180250AAC
 * Callers:
 *     ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18024C4D0 (-CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180250C30 (-SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x18013C404 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x1801752B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     swprintf_s @ 0x18017A3FC (swprintf_s.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x18024B5A0 (-_Throw_bad_variant_access@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  __m128i v10; // [rsp+20h] [rbp-E0h] BYREF
  __int16 Src[16]; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+50h] [rbp-B0h]
  __int64 v13; // [rsp+58h] [rbp-A8h]
  wchar_t Buffer[352]; // [rsp+60h] [rbp-A0h] BYREF

  v10.m128i_i64[0] = (__int64)a1;
  std::wstring::wstring(Src, &LocaleName);
  v12 = 0x200000;
  v13 = 0LL;
  v6 = *((char *)a2 + 32);
  if ( !(_BYTE)v6 )
  {
    v8 = a2[2];
    if ( (unsigned __int64)a2[3] >= 8 )
      a2 = (__int64 *)*a2;
    v10.m128i_i64[0] = (__int64)a2;
    v10.m128i_i64[1] = v8;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v10, v4, v5);
    goto LABEL_15;
  }
  if ( v6 == 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src);
    goto LABEL_15;
  }
  if ( v6 == 2 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, *a2);
    goto LABEL_15;
  }
  if ( v6 != 3 )
  {
LABEL_15:
    Microsoft::Diagnostics::WideStringStream::str(Src, a1);
    goto LABEL_16;
  }
  v7 = swprintf_s(Buffer, 0x15DuLL, L"%.10f", *a2);
  if ( v7 == -1 )
  {
    if ( *((_BYTE *)a2 + 32) != 3 )
      std::_Throw_bad_variant_access();
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, *(double *)a2);
    goto LABEL_15;
  }
  std::wstring::wstring(a1, Buffer, v7);
LABEL_16:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a1;
}
