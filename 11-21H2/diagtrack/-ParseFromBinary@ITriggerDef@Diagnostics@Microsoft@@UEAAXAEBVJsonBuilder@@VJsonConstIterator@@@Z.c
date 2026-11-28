/*
 * XREFs of ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B33D0
 * Callers:
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180123820 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180277A80 (-ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1800B3DF4 (-_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x1800B4554 (ConvertToJsonUInt_unsigned_char_.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800C3F00 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

char __fastcall Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v3; // xmm0
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rax
  unsigned int i; // edx
  __int64 v9; // r9
  const wchar_t *v10; // rax
  __int64 v11; // r10
  __int64 v12; // rdx
  __int64 v13; // r9
  char result; // al
  __m128i pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v16[24]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int16 v18; // [rsp+68h] [rbp+10h] BYREF

  v3 = *a3;
  LOBYTE(v18) = 0;
  pExceptionObject = v3;
  if ( (__int64 *)v3.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_22;
  v5 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_22;
  v6 = *(_DWORD *)(v5 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  v7 = pExceptionObject.m128i_i32[2]
     + ((2 * (*(_DWORD *)(v5 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v7 == v6 )
    goto LABEL_22;
  for ( i = *(_DWORD *)(v5 + 4 * v7);
        *(_BYTE *)(v5 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v5 + 4LL * i + 4) & 0xFFFFFF) != 2;
        i = *(_DWORD *)(v5 + 4LL * i) )
  {
LABEL_14:
    if ( i == v6 )
      goto LABEL_22;
  }
  v9 = 2LL;
  v10 = L"ty";
  v11 = v5 + 12 + 4LL * i - (_QWORD)L"ty";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v10 + v11) < *v10 || *(const wchar_t *)((char *)v10 + v11) > *v10 )
      goto LABEL_14;
    if ( v9 == 1 )
      break;
    --v9;
    ++v10;
  }
  if ( !i )
LABEL_22:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39C,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      pExceptionObject.m128i_i32[0]);
  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v5 + 4LL * i, &v18) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      pExceptionObject.m128i_i32[0]);
  LOBYTE(v12) = v18;
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::TriggerType::_from_value_loop(v16, v12, 0LL, v13);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v18) = 1;
    HIBYTE(v18) = byte_1803556E8[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v18 = 0;
  }
  if ( !(_BYTE)v18 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "TriggerType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  result = HIBYTE(v18);
  *(_BYTE *)(a1 + 48) = HIBYTE(v18);
  return result;
}
