/*
 * XREFs of ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805AE550
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x1805ADBA0 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1805AE018 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU3@@Z @ 0x1805AD144 (-_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIA.c)
 */

__int64 __fastcall XmlToPropsEngine::_SaveStringValueIntoPropStore(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2)
{
  _QWORD *v2; // rdi
  int v5; // r14d
  _DWORD *v6; // rbx
  int v7; // ecx
  _DWORD *v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  XmlToPropsEngine *v11; // rcx
  __int64 v12; // rbx
  int v13; // eax
  PROPVARIANT *p_pvar; // r8
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  struct tagPROPVARIANT v17; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v2 = *(_QWORD **)this;
  v5 = 0;
  while ( !v2[7] )
    v2 = (_QWORD *)*v2;
  if ( !v2[5] )
  {
    v8 = (_DWORD *)((char *)a2 + 8);
    goto LABEL_9;
  }
  v6 = (_DWORD *)((char *)a2 + 8);
  v7 = *((_DWORD *)a2 + 2);
  if ( v7 != 3 )
  {
    v8 = (_DWORD *)((char *)a2 + 8);
    if ( v7 != 4 )
    {
LABEL_9:
      v6 = v8;
      if ( !v2[4] )
        return (unsigned int)v5;
      v9 = *v8;
      if ( v9 != 1 && v9 != 2 )
        return (unsigned int)v5;
    }
  }
  v10 = *((_QWORD *)this + 1);
  v17.vt = 31;
  v5 = (*(__int64 (__fastcall **)(__int64, ULONG *, _QWORD))(*(_QWORD *)v10 + 128LL))(v10, &v17.ulVal, 0LL);
  if ( v5 >= 0 )
  {
    v11 = (XmlToPropsEngine *)(unsigned int)(*v6 - 1);
    if ( (unsigned int)v11 <= 1 )
    {
      if ( *((_DWORD *)a2 + 6) == 1
        && (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))v2[4])(
             v2[4],
             &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
             &v16) >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)v16 + 32LL))(
                v16,
                *((_QWORD *)a2 + 4),
                &v17);
        goto LABEL_24;
      }
      v5 = XmlToPropsEngine::_ConvertStringValueToCanonicalType(
             v11,
             *((const struct _tagpropertykey **)a2 + 4),
             &v17,
             &pvar);
      if ( v5 >= 0 )
      {
        p_pvar = &pvar;
        if ( v5 )
          p_pvar = &v17;
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(*(_QWORD *)v2[4] + 48LL))(
               v2[4],
               *((_QWORD *)a2 + 4),
               p_pvar);
        PropVariantClear(&pvar);
      }
    }
    else if ( (unsigned int)(*v6 - 3) <= 1 )
    {
      v12 = *((_QWORD *)a2 + 4);
      if ( !v12 )
        v12 = *((_QWORD *)a2 + 2);
      if ( *((_DWORD *)a2 + 6) == 1
        && (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))v2[5])(
             v2[5],
             &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
             &v16) >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v16 + 48LL))(
                v16,
                v12,
                &v17);
LABEL_24:
        v5 = v13;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        return (unsigned int)v5;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v2[5] + 32LL))(
                             v2[5],
                             v12,
                             &v17);
    }
  }
  return (unsigned int)v5;
}
