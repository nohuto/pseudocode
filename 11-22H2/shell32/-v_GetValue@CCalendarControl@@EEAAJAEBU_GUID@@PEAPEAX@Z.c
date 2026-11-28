/*
 * XREFs of ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180258C90
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z @ 0x180254440 (-CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x18025719C (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     ?_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z @ 0x1802574A0 (-_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z.c)
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1802579AC (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x180257A90 (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180257B2C (-_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802584A0 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x18050D7E0 (CreateSimplePropertyChangeFromUnknown.c)
 */

__int64 __fastcall CCalendarControl::v_GetValue(CCalendarControl *this, struct _GUID *a2, void **a3)
{
  int PropertyValue; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  PROPVARIANT *p_propvar; // rcx
  const struct _tagpropertykey *v12; // rdx
  enum tagCONDITION_OPERATION v13; // edx
  unsigned int v14; // r9d
  void *v16; // [rsp+40h] [rbp-39h] BYREF
  struct ICondition *v17; // [rsp+48h] [rbp-31h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-29h] BYREF
  struct _tagpropertykey v19; // [rsp+68h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+7h] BYREF
  FILETIME pftOut; // [rsp+98h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_CalendarControl_GetValue_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pftOut);
  *a3 = 0LL;
  PropertyValue = -2147467262;
  if ( IsEqualGUID(a2, &IID_IPropertyValue) )
  {
    PropertyValue = CCalendarControl::_GetPropertyValue(this, a2, a3);
    goto LABEL_26;
  }
  if ( IsEqualGUID(a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) )
  {
    memset(&propvar, 0, sizeof(propvar));
    PropertyValue = CCalendarControl::_GetPropVariant(this, &propvar);
    if ( PropertyValue < 0 )
      goto LABEL_26;
    if ( PropVariantGetElementCount(&propvar) != 1 || PropVariantToFileTime(&propvar, 1, &pftOut) < 0 )
      goto LABEL_12;
    v9 = *((_QWORD *)this + 11);
    memset(&v19, 0, sizeof(v19));
    if ( v9 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(v9, &v19);
    PropertyValue = CApplyDateChange_CreateInstance(&v19, pftOut, a2, a3);
    if ( PropertyValue < 0 )
    {
LABEL_12:
      PropertyValue = CCalendarControl::_GetPropertyValue(this, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v16);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = CreateSimplePropertyChangeFromUnknown(v10, v16, a2, a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    p_propvar = &propvar;
    goto LABEL_25;
  }
  if ( IsEqualGUID(a2, &IID_IFilterCondition) )
  {
    if ( *((_DWORD *)this + 34) > 1u )
    {
      if ( *((_QWORD *)this + 11) )
      {
        memset(&propvar, 0, sizeof(propvar));
        memset(&pvar, 0, sizeof(pvar));
        PropertyValue = CCalendarControl::_GetPropVariantRange(this, &propvar, &pvar, (int *)&v16);
        if ( PropertyValue >= 0 )
        {
          PropertyValue = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 11) + 24LL))(
                            *((_QWORD *)this + 11),
                            &v19);
          if ( PropertyValue >= 0 )
          {
            PropertyValue = CCalendarControl::_FormatDisplayText(
                              this,
                              v12,
                              &propvar,
                              &pvar,
                              (unsigned __int16 **)&pftOut);
            if ( PropertyValue >= 0 )
            {
              PropertyValue = _CreateDateTimeConditionRange(&v19, v13, &propvar, v14, &pvar, (int)v16, &v17);
              if ( PropertyValue >= 0 )
              {
                PropertyValue = CFilterCondition::s_CreateInstance(
                                  *(const unsigned __int16 **)&pftOut,
                                  0LL,
                                  (__int64)&v19,
                                  4,
                                  v17,
                                  a2,
                                  a3);
                ((void (__fastcall *)(struct ICondition *))v17->lpVtbl->Release)(v17);
              }
              CoTaskMemFree(*(LPVOID *)&pftOut);
            }
          }
          PropVariantClear(&propvar);
          p_propvar = &pvar;
LABEL_25:
          PropVariantClear(p_propvar);
        }
      }
    }
  }
LABEL_26:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &Properties_CalendarControl_GetValue_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pftOut);
  return (unsigned int)PropertyValue;
}
