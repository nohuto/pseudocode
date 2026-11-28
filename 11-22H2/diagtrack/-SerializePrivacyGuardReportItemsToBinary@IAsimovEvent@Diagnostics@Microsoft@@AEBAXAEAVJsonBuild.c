/*
 * XREFs of ?SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18018C5F4
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18018C950 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007A060 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18008CAD0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::SerializePrivacyGuardReportItemsToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3)
{
  _OWORD *result; // rax
  __int64 **v6; // rsi
  __int64 **v7; // rbx
  char *Src; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // [rsp+48h] [rbp-29h] BYREF
  __int64 v13; // [rsp+50h] [rbp-21h]
  __int64 v14[2]; // [rsp+58h] [rbp-19h] BYREF
  char *v15[2]; // [rsp+68h] [rbp-9h] BYREF
  char *v16[2]; // [rsp+78h] [rbp+7h] BYREF
  __int128 v17; // [rsp+88h] [rbp+17h] BYREF
  __int128 v18; // [rsp+98h] [rbp+27h] BYREF
  __int128 v19; // [rsp+A8h] [rbp+37h] BYREF
  __int128 v20; // [rsp+B8h] [rbp+47h] BYREF

  result = *(_OWORD **)(a1 + 600);
  if ( *(_OWORD **)(a1 + 592) != result )
  {
    v12 = (__int64)L"pgris";
    v13 = 5LL;
    result = JsonBuilder::AddValue(a2, &v18, 0, a3, (char *)&v12, 0xFEu, 0, 0LL);
    v6 = *(__int64 ***)(a1 + 600);
    v7 = *(__int64 ***)(a1 + 592);
    if ( v7 != v6 )
    {
      v13 = 0LL;
      v12 = (__int64)&LocaleName;
      v14[1] = 2LL;
      v16[1] = (char *)1;
      do
      {
        JsonBuilder::AddValue(a2, &v17, 0, (__int64)&v18, (char *)&v12, 0xFFu, 0, 0LL);
        Src = (char *)(v7 + 2);
        if ( (unsigned __int64)v7[5] >= 8 )
          Src = *(char **)Src;
        v14[0] = (__int64)L"ty";
        JsonImplementType<wchar_t *>::AddValue(&v19, (__int64 *)a2, 0, (__int64)&v17, (char **)v14, Src);
        v9 = *((unsigned int *)v7 + 2);
        v10 = **v7;
        v15[0] = (char *)(v10 + 4 * (v9 + 3));
        v15[1] = (char *)(*(_DWORD *)(v10 + 4 * v9 + 4) & 0xFFFFFF);
        v16[0] = (char *)L"n";
        result = JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
                   &v20,
                   (int **)a2,
                   v11,
                   (__int64)&v17,
                   v16,
                   v15);
        v7 += 8;
      }
      while ( v7 != v6 );
    }
  }
  return result;
}
