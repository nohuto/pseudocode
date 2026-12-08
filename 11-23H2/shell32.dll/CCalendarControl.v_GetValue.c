/*
 * XREFs of ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z
 *     ?_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z
 *     ?CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateSimplePropertyChangeFromUnknown
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CCalendarControl::v_GetValue(CCalendarControl *this, const struct _GUID *a2, void **a3)
{
  int PropertyValue; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  PROPVARIANT *p_propvar; // rcx
  const struct _tagpropertykey *v12; // rdx
  enum tagCONDITION_OPERATION v13; // edx
  enum tagCONDITION_OPERATION v14; // r9d
  void *v16; // [rsp+40h] [rbp-39h] BYREF
  struct ICondition *v17; // [rsp+48h] [rbp-31h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-29h] BYREF
  struct _tagpropertykey v19; // [rsp+68h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR pftOut; // [rsp+98h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_CalendarControl_GetValue_Start,
      (__int64)a3,
      1u,
      &pftOut);
  }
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
    {
      goto LABEL_26;
    }
    if ( PropVariantGetElementCount(&propvar) != 1 || PropVariantToFileTime(&propvar, 1, (FILETIME *)&pftOut) < 0 )
    {
      goto LABEL_12;
    }
    v9 = *((_QWORD *)this + 11);
    memset(&v19, 0, sizeof(v19));
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(v9, &v19);
    }
    PropertyValue = CApplyDateChange_CreateInstance(&v19, (struct _FILETIME)pftOut.Ptr, a2, a3);
    if ( PropertyValue < 0 )
    {
LABEL_12:
      PropertyValue = CCalendarControl::_GetPropertyValue(this, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v16);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = CreateSimplePropertyChangeFromUnknown(v10, (struct IUnknown *)v16, a2, a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    p_propvar = &propvar;
    goto LABEL_25;
  }
  if ( IsEqualGUID(a2, &IID_IFilterCondition) && *((_DWORD *)this + 34) > 1u )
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
          PropertyValue = CCalendarControl::_FormatDisplayText(this, v12, &propvar, &pvar, (unsigned __int16 **)&pftOut);
          if ( PropertyValue >= 0 )
          {
            PropertyValue = _CreateDateTimeConditionRange(&v19, v13, &propvar, v14, &pvar, (int)v16, &v17);
            if ( PropertyValue >= 0 )
            {
              PropertyValue = CFilterCondition::s_CreateInstance(
                                (const unsigned __int16 *)pftOut.Ptr,
                                0LL,
                                (__int64)&v19,
                                4,
                                v17,
                                (IID *)a2,
                                a3);
              ((void (__fastcall *)(struct ICondition *))v17->lpVtbl->Release)(v17);
            }
            CoTaskMemFree((LPVOID)pftOut.Ptr);
          }
        }
        PropVariantClear(&propvar);
        p_propvar = &pvar;
LABEL_25:
        PropVariantClear(p_propvar);
      }
    }
  }
LABEL_26:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &Properties_CalendarControl_GetValue_Stop, v8, 1u, &pftOut);
  }
  return (unsigned int)PropertyValue;
}
