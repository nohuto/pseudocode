/*
 * XREFs of ?PersistLastSetEffectPack@CEndpointCharacteristics@@AEAAXU_GUID@@@Z
 * Callers:
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEndpointCharacteristics::PersistLastSetEffectPack(CEndpointCharacteristics *this, struct _GUID *a2)
{
  LPOLESTR v4; // rax
  int v5; // eax
  LPOLESTR lpsz; // [rsp+20h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  lpsz = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpsz,
    0LL);
  if ( StringFromCLSID(a2, &lpsz) >= 0 )
  {
    *(_QWORD *)&pvar.vt = 31LL;
    v4 = lpsz;
    lpsz = 0LL;
    *(_OWORD *)&pvar.decVal.Lo32 = (unsigned __int64)v4;
    v5 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**((_QWORD **)this + 9)
                                                                                          + 48LL))(
           *((_QWORD *)this + 9),
           &PKEY_AudioEndpoint_LastSetEffectPack,
           &pvar);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1779LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v5);
    }
    PropVariantClear(&pvar);
  }
  if ( lpsz )
  {
    CoTaskMemFree(lpsz);
  }
}
