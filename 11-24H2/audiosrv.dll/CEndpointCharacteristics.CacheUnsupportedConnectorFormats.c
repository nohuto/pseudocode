/*
 * XREFs of ?CacheUnsupportedConnectorFormats@CEndpointCharacteristics@@AEAAXPEAVCUnsupportedConnectorFormats@@@Z
 * Callers:
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 * Callees:
 *     ?GetBlob@CUnsupportedConnectorFormats@@QEAAJPEAPEAEPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEndpointCharacteristics::CacheUnsupportedConnectorFormats(
        CEndpointCharacteristics *this,
        struct CUnsupportedConnectorFormats *a2)
{
  int v2; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+38h] [rbp-30h] BYREF
  int v6; // [rsp+48h] [rbp-20h]

  v2 = 200 * *(_DWORD *)a2;
  memset(&pvar, 0, sizeof(pvar));
  v5 = PKEY_AudioEngine_Connector_UnsupportedFormats;
  v6 = v2 + 2;
  pvar.vt = 65;
  if ( (int)CUnsupportedConnectorFormats::GetBlob(a2, &pvar.bstrblobVal.pData, &pvar.ulVal) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**((_QWORD **)this + 9) + 48LL))(
      *((_QWORD *)this + 9),
      &v5,
      &pvar);
    PropVariantClear(&pvar);
  }
}
