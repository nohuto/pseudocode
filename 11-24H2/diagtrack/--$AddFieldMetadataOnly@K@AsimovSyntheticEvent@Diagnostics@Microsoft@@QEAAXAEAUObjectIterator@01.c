/*
 * XREFs of ??$AddFieldMetadataOnly@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D01A0
 * Callers:
 *     ?LogMonitor@SentinelMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180184AE0 (-LogMonitor@SentinelMonitor@Diagnostics@Microsoft@@UEAA-AV-$unique_ptr@VAsimovSyntheticEvent@Dia.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D0214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 */

_OWORD *Microsoft::Diagnostics::AsimovSyntheticEvent::AddFieldMetadataOnly<unsigned long>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  __int64 v3; // rbx
  _OWORD *result; // rax
  __int64 v5; // r10
  _OWORD *v6; // r11
  int v7[4]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF
  _OWORD *v9; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _OWORD *);
  v3 = a1;
  LOBYTE(a3) = 0;
  LOBYTE(a1) = 3;
  result = (_OWORD *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(a1, 0LL, a3);
  v9 = result;
  if ( result )
  {
    if ( *(_DWORD *)(v5 + 24) )
    {
      *(_OWORD *)v7 = *v6;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               v3,
               &v8,
               v5,
               (__m128i *)v7,
               va);
    }
  }
  return result;
}
