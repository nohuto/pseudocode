/*
 * XREFs of ?GetLastSetEffectPackId@CEndpointCharacteristics@@AEBA?AU_GUID@@XZ
 * Callers:
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
struct _GUID *__fastcall CEndpointCharacteristics::GetLastSetEffectPackId(
        CEndpointCharacteristics *this,
        struct _GUID *__return_ptr retstr)
{
  __int64 v4; // r8
  __int64 v5; // r9
  _DWORD *v7; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF
  __int64 QuadPart; // [rsp+60h] [rbp+8h] BYREF

  *retstr = GUID_00000000_0000_0000_0000_000000000000;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         &PKEY_AudioEndpoint_LastSetEffectPack,
         &pvar) >= 0
    && pvar.vt == 31 )
  {
    v7 = (_DWORD *)*((_QWORD *)this + 1036);
    if ( *v7 > 5u )
    {
      QuadPart = pvar.hVal.QuadPart;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v7,
        (unsigned __int8 *)dword_180196440,
        v4,
        v5,
        (const WCHAR **)&QuadPart);
    }
    if ( CLSIDFromString(pvar.bstrVal, retstr) < 0 )
    {
      *retstr = GUID_00000000_0000_0000_0000_000000000000;
    }
  }
  PropVariantClear(&pvar);
  return retstr;
}
