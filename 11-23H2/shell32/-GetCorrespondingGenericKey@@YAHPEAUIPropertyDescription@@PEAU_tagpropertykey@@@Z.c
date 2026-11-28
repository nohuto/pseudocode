/*
 * XREFs of ?GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z @ 0x180654A50
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180654410 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetCorrespondingGenericKey(struct IPropertyDescription *a1, struct _tagpropertykey *a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  DWORD v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  __int16 v19; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IPropertyDescription *, __int16 *))a1->lpVtbl->GetPropertyType)(a1, &v19) < 0 )
    return v3;
  v4 = v19 & 0xCFFF;
  if ( v4 > 0x40 )
    return v3;
  if ( v4 == 64 )
    goto LABEL_24;
  if ( v4 > 0x10 )
  {
    v13 = v4 - 17;
    if ( !v13 )
      goto LABEL_14;
    v14 = v13 - 1;
    if ( !v14 )
      goto LABEL_14;
    v15 = v14 - 1;
    if ( !v15 )
      goto LABEL_14;
    v16 = v15 - 3;
    if ( !v16 )
      goto LABEL_14;
    v17 = v16 - 1;
    if ( !v17 )
      goto LABEL_14;
    if ( v17 - 7 > 1 )
      return v3;
LABEL_23:
    a2->fmtid = (GUID)PKEY_Generic_String;
    v12 = 12;
    goto LABEL_25;
  }
  if ( v4 == 16 )
    goto LABEL_14;
  v5 = v4 - 2;
  if ( !v5 )
    goto LABEL_14;
  v6 = v5 - 1;
  if ( !v6 )
    goto LABEL_14;
  v7 = v6 - 1;
  if ( !v7 || (v8 = v7 - 1) == 0 )
  {
    a2->fmtid = (GUID)PKEY_Generic_FloatingPoint;
    v12 = 16;
    goto LABEL_25;
  }
  v9 = v8 - 2;
  if ( !v9 )
  {
LABEL_24:
    a2->fmtid = (GUID)PKEY_Generic_DateTime;
    v12 = 14;
    goto LABEL_25;
  }
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_23;
  v11 = v10 - 3;
  if ( !v11 )
  {
    a2->fmtid = (GUID)PKEY_Generic_Boolean;
    v12 = 15;
    goto LABEL_25;
  }
  if ( v11 == 3 )
  {
LABEL_14:
    a2->fmtid = (GUID)PKEY_Generic_Integer;
    v12 = 13;
LABEL_25:
    a2->pid = v12;
    return 1;
  }
  return v3;
}
