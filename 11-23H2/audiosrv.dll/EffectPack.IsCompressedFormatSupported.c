/*
 * XREFs of ?IsCompressedFormatSupported@EffectPack@@AEAA_NAEBU_GUID@@@Z
 * Callers:
 *     ?IsFormatSupportedOnHostConnector@EffectPack@@QEAA_NPEBUWAVEFORMATEXTENSIBLE@@@Z
 *     ?IsTechnologySupported@CSpatialAudioTechHRTF@@UEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@1KPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall EffectPack::IsCompressedFormatSupported(EffectPack *this, const struct _GUID *a2)
{
  __int64 v3; // rax
  char v4; // bl
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 161);
  v4 = 0;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(v3 + 72) + 40LL))(
         *(_QWORD *)(v3 + 72),
         &PKEY_Endpoint_EncodedFormatSupport,
         &pvar) >= 0
    && pvar.vt == 65
    && pvar.lVal >= 0xCu )
  {
    v5 = *((_DWORD *)pvar.bstrblobVal.pData + 2);
    if ( pvar.ulVal == 16LL * v5 + 12 )
    {
      v6 = 0;
      if ( v5 )
      {
        while ( 1 )
        {
          v7 = 16LL * v6;
          v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&pvar.bstrblobVal.pData[v7 + 12];
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&pvar.bstrblobVal.pData[v7 + 12] )
          {
            v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)&pvar.bstrblobVal.pData[v7 + 20];
          }
          if ( !v8 )
          {
            break;
          }
          if ( ++v6 >= v5 )
          {
            goto LABEL_12;
          }
        }
        v4 = 1;
      }
    }
  }
LABEL_12:
  PropVariantClear(&pvar);
  return v4;
}
