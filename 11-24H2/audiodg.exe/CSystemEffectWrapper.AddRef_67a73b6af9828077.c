/*
 * XREFs of ?AddRef@CSystemEffectWrapper@@UEAAKXZ
 * Callers:
 *     ?AddRef@CSystemEffectWrapper@@W7EAAKXZ
 *     ?AddRef@CSystemEffectWrapper@@WBA@EAAKXZ
 *     ?AddRef@CSystemEffectWrapper@@WBI@EAAKXZ
 *     ?AddRef@CSystemEffectWrapper@@WCA@EAAKXZ
 *     ?AddRef@CSystemEffectWrapper@@WCI@EAAKXZ
 *     ?AddRef@CSystemEffectWrapper@@WDA@EAAKXZ
 *     ?AddRef@CSystemEffectWrapper@@WDI@EAAKXZ
 *     ?AddRef@CSystemEffectWrapper@@WEA@EAAKXZ
 *     ?AddRef@CSystemEffectWrapper@@WEI@EAAKXZ
 *     ?AddRef@CSystemEffectWrapper@@WFA@EAAKXZ
 *     ?AddRef@CSystemEffectWrapper@@WFI@EAAKXZ
 *     ?AddRef@CSystemEffectWrapper@@WGA@EAAKXZ
 *     ?AddRef@CSystemEffectWrapper@@WGI@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemEffectWrapper::AddRef(CSystemEffectWrapper *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 22);
  if ( !v2 )
  {
    v2 = (char *)this + 128;
  }
  return (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v2 + 8LL))(v2);
}
