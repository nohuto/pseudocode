/*
 * XREFs of ?Release@CSystemEffectWrapper@@UEAAKXZ
 * Callers:
 *     ?Release@CSystemEffectWrapper@@W7EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WBA@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WBI@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WCA@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WCI@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WDA@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WDI@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WEA@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WEI@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WFA@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WFI@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WGA@EAAKXZ
 *     ?Release@CSystemEffectWrapper@@WGI@EAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSystemEffectWrapper::Release(CSystemEffectWrapper *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 22);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 16) + 16LL))((char *)this + 128);
  }
}
