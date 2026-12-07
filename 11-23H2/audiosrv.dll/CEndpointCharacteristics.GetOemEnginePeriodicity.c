/*
 * XREFs of ?GetOemEnginePeriodicity@CEndpointCharacteristics@@AEAA_JXZ
 * Callers:
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 *     ?TryAddFormat@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEndpointCharacteristics::GetOemEnginePeriodicity(CEndpointCharacteristics *this)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 9);
  memset(&pvar, 0, sizeof(pvar));
  v3 = 0LL;
  if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v2 + 40LL))(
         v2,
         &PKEY_AudioEngine_PeriodUseDefault,
         &pvar) >= 0
    && pvar.vt == 11
    && pvar.iVal == -1 )
  {
    v3 = 100000LL;
  }
  else
  {
    PropVariantClear(&pvar);
    if ( (*(int (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
           *((_QWORD *)this + 9),
           &PKEY_AudioEngine_OEMPeriod,
           &pvar) >= 0
      && pvar.vt == 65
      && pvar.lVal == 8
      && (unsigned __int64)(*pvar.cabstr.pElems - 25000) <= 0xC350 )
    {
      v3 = (__int64)*pvar.cabstr.pElems;
    }
  }
  PropVariantClear(&pvar);
  return v3;
}
