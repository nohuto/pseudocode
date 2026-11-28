/*
 * XREFs of ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180038888
 * Callers:
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180083250 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 * Callees:
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x1800387A0 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x180038A60 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::DualPropertyFilterDef *this)
{
  _QWORD *v1; // rdi
  bool v3; // cf
  _QWORD *v4; // rcx
  unsigned __int64 v5; // rsi
  __int64 v6; // r8
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  char *v9; // rdi
  char *v10; // rcx
  unsigned __int64 v11; // rsi
  __int64 v12; // r8
  unsigned __int64 v13; // rsi
  __int64 v14; // r8
  char v15; // [rsp+50h] [rbp+8h] BYREF

  v1 = (_QWORD *)((char *)this + 72);
  v3 = *((_QWORD *)this + 12) < 8uLL;
  v4 = v1;
  v5 = v1[2];
  if ( !v3 )
    v4 = (_QWORD *)*v1;
  v6 = v1[2];
  if ( v5 > 0x1D )
    v6 = 29LL;
  if ( !(unsigned int)_o__wcsnicmp(v4, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v6)
    && (_DWORD)v5 == 29 )
  {
    *((_BYTE *)this + 56) = 1;
  }
  else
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
      *((_BYTE *)this + 68) = *Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                 &v15,
                                 (_QWORD *)this + 21);
    }
  }
  v9 = (char *)this + 216;
  *((_WORD *)this + 29) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                      &v15,
                                      (char *)this + 168);
  v10 = (char *)this + 216;
  v11 = *((_QWORD *)this + 29);
  if ( *((_QWORD *)this + 30) >= 8uLL )
    v10 = *(char **)v9;
  v12 = *((_QWORD *)this + 29);
  if ( v11 > 0x1D )
    v12 = 29LL;
  if ( !(unsigned int)_o__wcsnicmp(v10, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v12)
    && (_DWORD)v11 == 29 )
  {
    *((_BYTE *)this + 200) = 1;
  }
  else
  {
    v13 = *((_QWORD *)this + 29);
    if ( *((_QWORD *)this + 30) >= 8uLL )
      v9 = *(char **)v9;
    v14 = *((_QWORD *)this + 29);
    if ( v13 > 0x1A )
      v14 = 26LL;
    if ( !(unsigned int)_o__wcsnicmp(v9, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName, v14)
      && (_DWORD)v13 == 26 )
    {
      *((_BYTE *)this + 212) = *Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                  &v15,
                                  (_QWORD *)this + 39);
    }
  }
  *((_WORD *)this + 101) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                       &v15,
                                       (char *)this + 312);
}
