/*
 * XREFs of ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180038FDC
 * Callers:
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180039810 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D6550 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x1800387A0 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x180038A60 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this)
{
  _QWORD *v1; // rbx
  bool v3; // cf
  _QWORD *v4; // rcx
  unsigned __int64 v5; // rsi
  __int64 v6; // r8
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  __int16 v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_QWORD *)((char *)this + 80);
  v3 = *((_QWORD *)this + 13) < 8uLL;
  v4 = v1;
  v5 = v1[2];
  if ( !v3 )
    v4 = (_QWORD *)*v1;
  v6 = v1[2];
  if ( v5 > 0x1D )
    v6 = 29LL;
  if ( (unsigned int)_o__wcsnicmp(v4, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v6)
    || (_DWORD)v5 != 29 )
  {
    v7 = v1[2];
    if ( v1[3] >= 8uLL )
      v1 = (_QWORD *)*v1;
    v8 = v7;
    if ( v7 > 0x1A )
      v8 = 26LL;
    if ( !(unsigned int)_o__wcsnicmp(v1, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName, v8)
      && (_DWORD)v7 == 26 )
    {
      *((_BYTE *)this + 78) = *Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                 &v9,
                                 (_QWORD *)this + 22);
    }
  }
  else
  {
    *((_BYTE *)this + 56) = 1;
  }
  *((_WORD *)this + 38) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v9, (char **)this + 22);
}
