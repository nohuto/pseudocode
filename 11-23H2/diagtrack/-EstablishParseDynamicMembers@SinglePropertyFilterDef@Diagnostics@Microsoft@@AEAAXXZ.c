/*
 * XREFs of ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800297B0
 * Callers:
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180028B40 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18009EA20 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x180027F60 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x180160E80 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this)
{
  char *v1; // rbx
  bool v3; // cf
  char *v4; // rcx
  __int64 v5; // r8
  __int64 *v6; // r14
  unsigned __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // r8
  __int16 v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = (char *)this + 80;
  v3 = *((_QWORD *)this + 13) < 8uLL;
  v4 = (char *)this + 80;
  if ( !v3 )
    v4 = *(char **)v1;
  v5 = 29LL;
  v6 = (__int64 *)(v1 + 16);
  v7 = *((_QWORD *)v1 + 2);
  if ( v7 <= 0x1D )
    v5 = *((_QWORD *)v1 + 2);
  if ( (unsigned int)_o__wcsnicmp(v4, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v5)
    || (_DWORD)v7 != 29 )
  {
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
      v1 = *(char **)v1;
    v8 = *v6;
    v9 = 26LL;
    if ( (unsigned __int64)*v6 <= 0x1A )
      v9 = *v6;
    if ( !(unsigned int)_o__wcsnicmp(v1, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName, v9)
      && (_DWORD)v8 == 26 )
    {
      *((_BYTE *)this + 78) = *(_BYTE *)Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                          &v10,
                                          (char *)this + 176);
    }
  }
  else
  {
    *((_BYTE *)this + 56) = 1;
  }
  *((_WORD *)this + 38) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v10, (__int64)this + 176);
}
