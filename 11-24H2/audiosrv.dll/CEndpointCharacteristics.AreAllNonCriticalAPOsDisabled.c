/*
 * XREFs of ?AreAllNonCriticalAPOsDisabled@CEndpointCharacteristics@@QEAAHXZ
 * Callers:
 *     ?UpdateAPOEnableStatus@EffectPack@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEndpointCharacteristics::AreAllNonCriticalAPOsDisabled(CEndpointCharacteristics *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 9);
  v2 = 0;
  if ( v1 )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v1 + 40LL))(
           v1,
           &PKEY_Endpoint_AllNonCriticalAPOsDisabled,
           &pvar) >= 0
      && pvar.vt == 19 )
    {
      LOBYTE(v2) = pvar.lVal == 1;
    }
    PropVariantClear(&pvar);
  }
  return v2;
}
