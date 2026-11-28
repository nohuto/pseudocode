/*
 * XREFs of ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180030B60
 * Callers:
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18010DDD0 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802B20D0 (-ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180031840 (-_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x180031BB4 (ConvertToJsonUInt_unsigned_char_.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119AA8 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

char __fastcall Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v3; // xmm0
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rax
  unsigned int i; // edx
  __int64 v10; // r10
  const wchar_t *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r9
  char result; // al
  __m128i pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v17[24]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int16 v19; // [rsp+68h] [rbp+10h] BYREF

  v3 = *a3;
  LOBYTE(v19) = 0;
  pExceptionObject = v3;
  if ( (__int64 *)v3.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_25;
  v6 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_25;
  v7 = *(_DWORD *)(v6 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  v8 = pExceptionObject.m128i_i32[2]
     + ((2 * (*(_DWORD *)(v6 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v8 == v7 )
    goto LABEL_25;
  for ( i = *(_DWORD *)(v6 + 4 * v8);
        *(_BYTE *)(v6 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v6 + 4LL * i + 4) & 0xFFFFFF) != 2;
        i = *(_DWORD *)(v6 + 4LL * i) )
  {
LABEL_14:
    if ( i == v7 )
      goto LABEL_25;
  }
  v10 = 2LL;
  v11 = L"ty";
  v12 = v6 + 12 + 4LL * i - (_QWORD)L"ty";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v11 + v12) < *v11 || *(const wchar_t *)((char *)v11 + v12) > *v11 )
      goto LABEL_14;
    if ( v10 == 1 )
      break;
    --v10;
    ++v11;
  }
  if ( !i )
LABEL_25:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      pExceptionObject.m128i_i32[0]);
  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(*a2 + 4LL * i, &v19) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      pExceptionObject.m128i_i32[0]);
  LOBYTE(v13) = v19;
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::TriggerType::_from_value_loop(v17, v13, 0LL, v14);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v19) = 1;
    HIBYTE(v19) = byte_1803900C4[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v19 = 0;
  }
  if ( !(_BYTE)v19 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "TriggerType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  result = HIBYTE(v19);
  *(_BYTE *)(a1 + 48) = HIBYTE(v19);
  return result;
}
