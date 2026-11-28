/*
 * XREFs of ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805169D0
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x180515FD0 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x180516450 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU3@@Z @ 0x180515584 (-_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIA.c)
 */

__int64 __fastcall XmlToPropsEngine::_SaveStringValueIntoPropStore(__int64 ***this, const struct XMLPROP_ITEM *a2)
{
  __int64 **v2; // rbx
  int v4; // r14d
  _DWORD *v5; // rdi
  __int64 **v6; // rcx
  XmlToPropsEngine *v7; // rcx
  __int64 v8; // rdi
  int v9; // eax
  PROPVARIANT *p_pvar; // r8
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  struct tagPROPVARIANT v13; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v2 = *this;
  v4 = 0;
  while ( !v2[7] )
    v2 = (__int64 **)*v2;
  v5 = (_DWORD *)((char *)a2 + 8);
  if ( v2[5] && (*v5 == 3 || *v5 == 4) || v2[4] && (*v5 == 1 || *v5 == 2) )
  {
    v6 = this[1];
    v13.vt = 31;
    v4 = ((__int64 (__fastcall *)(__int64 **, ULONG *, _QWORD))(*v6)[16])(v6, &v13.ulVal, 0LL);
    if ( v4 >= 0 )
    {
      v7 = (XmlToPropsEngine *)(unsigned int)(*v5 - 1);
      if ( (unsigned int)v7 <= 1 )
      {
        if ( *((_DWORD *)a2 + 6) == 1
          && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v2[4])(
               v2[4],
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v12) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)v12 + 32LL))(
                 v12,
                 *((_QWORD *)a2 + 4),
                 &v13);
          goto LABEL_22;
        }
        v4 = XmlToPropsEngine::_ConvertStringValueToCanonicalType(
               v7,
               *((const struct _tagpropertykey **)a2 + 4),
               &v13,
               &pvar);
        if ( v4 >= 0 )
        {
          p_pvar = &pvar;
          if ( v4 )
            p_pvar = &v13;
          v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, PROPVARIANT *))(*v2[4] + 48))(
                 v2[4],
                 *((_QWORD *)a2 + 4),
                 p_pvar);
          PropVariantClear(&pvar);
        }
      }
      else if ( (unsigned int)(*v5 - 3) <= 1 )
      {
        v8 = *((_QWORD *)a2 + 4);
        if ( !v8 )
          v8 = *((_QWORD *)a2 + 2);
        if ( *((_DWORD *)a2 + 6) == 1
          && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v2[5])(
               v2[5],
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v12) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 v8,
                 &v13);
LABEL_22:
          v4 = v9;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          return (unsigned int)v4;
        }
        return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, __int64, struct tagPROPVARIANT *))(*v2[5] + 32))(
                               v2[5],
                               v8,
                               &v13);
      }
    }
  }
  return (unsigned int)v4;
}
