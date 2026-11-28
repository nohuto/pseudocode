/*
 * XREFs of ?_SetControlDrawingSuppression@CMetadataElement@@AEAAX_NAEBU_GUID@@@Z @ 0x18050F56C
 * Callers:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18050EE5C (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

void __fastcall CMetadataElement::_SetControlDrawingSuppression(
        CMetadataElement *this,
        char a2,
        const struct _GUID *a3)
{
  const GUID **v4; // r11
  char v5; // r9
  int v6; // r10d
  __int64 v7; // r11

  *((_BYTE *)this + 270) = 0;
  if ( a2 )
  {
    v4 = (const GUID **)&CMetadataElement::c_rgclsidSuppressedMultiSelection;
    v5 = 0;
    do
    {
      if ( v5 )
        break;
      if ( IsEqualGUID(a3, *v4) )
      {
        *((_BYTE *)this + 270) = 1;
        v5 = 1;
      }
      v4 = (const GUID **)(v7 + 8);
    }
    while ( v6 == -1 );
  }
}
