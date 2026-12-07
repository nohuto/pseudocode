/*
 * XREFs of ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z
 *     __security_check_cookie
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CRatingsControl::GetValue(CRatingsControl *this, struct _GUID *a2, void **a3)
{
  unsigned int v6; // ebx
  LONG v7; // ecx
  HRESULT v8; // eax
  LONG v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // r8
  _DWORD *v12; // rax
  unsigned int v13; // ecx
  PROPVARIANT propvar; // [rsp+30h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_RatingsControl_GetValue_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&propvar);
  }
  *a3 = 0LL;
  v6 = -2147467262;
  if ( IsEqualGUID(a2, &IID_IPropertyValue) )
  {
    v7 = *((_DWORD *)this + 50);
    memset(&propvar, 0, sizeof(propvar));
    if ( v7 )
    {
      propvar.lVal = v7;
      propvar.vt = 19;
    }
    v8 = CreatePropertyValue(&propvar, (const struct _tagpropertykey *)((char *)this + 56), a2, a3);
LABEL_11:
    v6 = v8;
    PropVariantClear(&propvar);
    goto LABEL_17;
  }
  if ( IsEqualGUID(a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) )
  {
    v9 = *((_DWORD *)this + 50);
    memset(&propvar, 0, sizeof(propvar));
    if ( v9 )
    {
      propvar.lVal = v9;
      propvar.vt = 19;
    }
    v8 = PSCreateSimplePropertyChange(PKA_SET, &PKEY_Rating, &propvar, a2, a3);
    goto LABEL_11;
  }
  if ( IsEqualGUID(a2, &IID_IFilterCondition) )
  {
    v12 = &unk_18077F96C;
    v13 = 5;
    do
    {
      if ( *((_DWORD *)this + 50) >= *v12 )
      {
        break;
      }
      --v13;
      --v12;
    }
    while ( v13 );
    v6 = SimpleRatingToFilterCondition(
           v13,
           (enum PROPDESC_FORMAT_FLAGS)*((_DWORD *)this + 48),
           (struct IFilterCondition **)a3);
  }
LABEL_17:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v10,
      &Properties_RatingsControl_SetValue_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&propvar);
  }
  return v6;
}
