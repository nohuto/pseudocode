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
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSystemEffectWrapper::AddRef(CSystemEffectWrapper *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 22);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  else
  {
    return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 16) + 8LL))((char *)this + 128);
  }
}
