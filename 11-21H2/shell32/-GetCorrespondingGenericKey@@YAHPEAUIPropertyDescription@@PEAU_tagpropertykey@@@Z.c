/*
 * XREFs of ?GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z @ 0x1805A7464
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x1805A6E24 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetCorrespondingGenericKey(struct IPropertyDescription *a1, struct _tagpropertykey *a2)
{
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  DWORD v5; // eax
  __int16 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IPropertyDescription *, __int16 *))a1->lpVtbl->GetPropertyType)(a1, &v7) < 0 )
    return v3;
  v4 = v7 & 0xCFFF;
  if ( (v7 & 0xCFFFu) > 0xE )
  {
    if ( v4 < 0x10u )
      return v3;
    if ( v4 > 0x13u )
    {
      if ( v4 <= 0x15u )
        return v3;
      if ( v4 > 0x17u )
      {
        if ( v4 <= 0x1Du )
          return v3;
        if ( v4 <= 0x1Fu )
        {
LABEL_20:
          a2->fmtid = (GUID)PKEY_Generic_String;
          v5 = 12;
          goto LABEL_22;
        }
        if ( v4 != 64 )
          return v3;
LABEL_19:
        a2->fmtid = (GUID)PKEY_Generic_DateTime;
        v5 = 14;
        goto LABEL_22;
      }
    }
LABEL_21:
    a2->fmtid = (GUID)PKEY_Generic_Integer;
    v5 = 13;
    goto LABEL_22;
  }
  if ( (v7 & 0xCFFF) == 0xE )
    goto LABEL_21;
  if ( v4 < 2u )
    return v3;
  if ( v4 <= 3u )
    goto LABEL_21;
  if ( v4 <= 5u )
  {
    a2->fmtid = (GUID)PKEY_Generic_FloatingPoint;
    v5 = 16;
    goto LABEL_22;
  }
  switch ( v4 )
  {
    case 7u:
      goto LABEL_19;
    case 8u:
      goto LABEL_20;
    case 0xBu:
      a2->fmtid = (GUID)PKEY_Generic_Boolean;
      v5 = 15;
LABEL_22:
      a2->pid = v5;
      return 1;
  }
  return v3;
}
