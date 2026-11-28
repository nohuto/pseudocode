/*
 * XREFs of ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805AEE30
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x1805AE480 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1805AE8F8 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18011E9B4 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1384950072@@@details@wil@@QEAA_NXZ @ 0x18013AA84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1384950072@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU3@@Z @ 0x1805ADA24 (-_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIA.c)
 */

__int64 __fastcall XmlToPropsEngine::_SaveStringValueIntoPropStore(__int64 ***this, const struct XMLPROP_ITEM *a2)
{
  __int64 **v2; // rdi
  int v3; // esi
  __int64 **v6; // rcx
  struct IUnknown *v7; // rdx
  __int64 v8; // r8
  XmlToPropsEngine *v9; // rcx
  __int64 v10; // rsi
  int v11; // eax
  PROPVARIANT *p_pvar; // r8
  unsigned int v14[2]; // [rsp+20h] [rbp-40h] BYREF
  struct tagPROPVARIANT v15; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v2 = *this;
  v3 = 0;
  while ( !v2[7] )
    v2 = (__int64 **)*v2;
  if ( v2[5] && (*((_DWORD *)a2 + 2) == 3 || *((_DWORD *)a2 + 2) == 4)
    || v2[4] && (unsigned int)(*((_DWORD *)a2 + 2) - 1) <= 1 )
  {
    v6 = this[1];
    v15.vt = 31;
    v3 = ((__int64 (__fastcall *)(__int64 **, ULONG *, _QWORD))(*v6)[16])(v6, &v15.ulVal, 0LL);
    if ( v3 >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1384950072>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1384950072>::GetImpl'::`2'::impl) )
      {
        if ( *((_BYTE *)this + 16) )
        {
          if ( v15.hVal.QuadPart )
          {
            if ( *v15.bstrVal == 64 )
            {
              v14[0] = -1;
              if ( (int)SHMapUrlToZoneEx((WCHAR *)(v15.hVal.QuadPart + 2), v7, v8, v14) >= 0 && v14[0] > 2 )
                *v15.bstrVal = 0;
            }
          }
        }
      }
      v9 = (XmlToPropsEngine *)*((unsigned int *)a2 + 2);
      if ( (unsigned int)((_DWORD)v9 - 1) <= 1 )
      {
        if ( *((_DWORD *)a2 + 6) == 1
          && (*(int (__fastcall **)(__int64 *, GUID *, unsigned int *))*v2[4])(
               v2[4],
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               v14) >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct tagPROPVARIANT *))(**(_QWORD **)v14 + 32LL))(
                  *(_QWORD *)v14,
                  *((_QWORD *)a2 + 4),
                  &v15);
          goto LABEL_28;
        }
        v3 = XmlToPropsEngine::_ConvertStringValueToCanonicalType(
               v9,
               *((const struct _tagpropertykey **)a2 + 4),
               &v15,
               &pvar);
        if ( v3 >= 0 )
        {
          p_pvar = &pvar;
          if ( v3 )
            p_pvar = &v15;
          v3 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, PROPVARIANT *))(*v2[4] + 48))(
                 v2[4],
                 *((_QWORD *)a2 + 4),
                 p_pvar);
          PropVariantClear(&pvar);
        }
      }
      else if ( (unsigned int)((_DWORD)v9 - 3) <= 1 )
      {
        v10 = *((_QWORD *)a2 + 4);
        if ( !v10 )
          v10 = *((_QWORD *)a2 + 2);
        if ( *((_DWORD *)a2 + 6) == 1
          && (*(int (__fastcall **)(__int64 *, GUID *, unsigned int *))*v2[5])(
               v2[5],
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               v14) >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagPROPVARIANT *))(**(_QWORD **)v14 + 48LL))(
                  *(_QWORD *)v14,
                  v10,
                  &v15);
LABEL_28:
          v3 = v11;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
          return (unsigned int)v3;
        }
        return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, __int64, struct tagPROPVARIANT *))(*v2[5] + 32))(
                               v2[5],
                               v10,
                               &v15);
      }
    }
  }
  return (unsigned int)v3;
}
