/*
 * XREFs of ?GetConnectorSignalProcessingModes@@YAJPEAUIPropertyStore@@AEBU_tagpropertykey@@1PEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     ?DiscoverConnectorCapabilities@CEndpointCharacteristics@@AEAAJXZ
 *     ?GetHostConnectorSignalProcessingModes@@YAJPEAUIPropertyStore@@PEAKPEAPEAU_GUID@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetConnectorSignalProcessingModes@@YAJPEBGIPEAKPEAPEAU_GUID@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?reset@?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetConnectorSignalProcessingModes(
        struct IPropertyStore *a1,
        const struct _tagpropertykey *a2,
        const struct _tagpropertykey *a3,
        unsigned int *a4,
        struct _GUID **pv)
{
  struct _GUID **v8; // r15
  int v9; // eax
  unsigned int v10; // ebx
  LONG lVal; // esi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  int v17; // eax
  struct _GUID **v18; // rbx
  unsigned int ConnectorSignalProcessingModes; // edi
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0;
  v8 = pv;
  *pv = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v9 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))a1->lpVtbl->GetValue)(
         a1,
         a3,
         &pvar);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = (unsigned int)v9;
    v21 = 335LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)v20);
    goto LABEL_4;
  }
  if ( !pvar.vt )
  {
    v10 = -2147023728;
    goto LABEL_4;
  }
  if ( pvar.vt != 19 )
  {
    v21 = 337LL;
LABEL_18:
    v10 = -2147418113;
LABEL_20:
    v20 = v10;
    goto LABEL_22;
  }
  lVal = pvar.lVal;
  wil::unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>::reset(&pvar);
  v13 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))a1->lpVtbl->GetValue)(
          a1,
          a2,
          &pvar);
  v10 = v13;
  if ( v13 < 0 )
  {
    v20 = (unsigned int)v13;
    v21 = 343LL;
    goto LABEL_22;
  }
  if ( !pvar.vt )
  {
    v10 = -2147023728;
    v21 = 344LL;
    goto LABEL_20;
  }
  if ( pvar.vt != 31 )
  {
    v21 = 345LL;
    goto LABEL_18;
  }
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pv,
    0LL);
  v16 = -1LL;
  do
  {
    ++v16;
  }
  while ( *(_WORD *)(pvar.hVal.QuadPart + 2 * v16) );
  v17 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, pvar.bstrVal, v16, v22, (char **)&pv);
  v10 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      348LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)(unsigned int)v17);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pv);
  }
  else
  {
    v18 = pv;
    ConnectorSignalProcessingModes = GetConnectorSignalProcessingModes((const unsigned __int16 *)pv, lVal, a4, v8);
    if ( v18 )
    {
      CoTaskMemFree(v18);
    }
    v10 = ConnectorSignalProcessingModes;
  }
LABEL_4:
  PropVariantClear(&pvar);
  return v10;
}
