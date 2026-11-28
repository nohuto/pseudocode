/*
 * XREFs of ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x1801AD672
 * Callers:
 *     SHAddDefaultProperties @ 0x1803361E0 (SHAddDefaultProperties.c)
 *     SHAddDefaultPropertiesByExt @ 0x180336340 (SHAddDefaultPropertiesByExt.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801AD822 (-GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall AddDefaultProperties(
        struct _tagpropertykey *a1,
        unsigned int a2,
        struct IPropertyStore *a3,
        struct IPropertyChangeArray *a4)
{
  HRESULT DefaultPropValue; // ebx
  unsigned int v6; // esi
  struct IPropertyStoreVtbl *lpVtbl; // rax
  void *ppv; // [rsp+30h] [rbp-68h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-60h] BYREF

  DefaultPropValue = 0;
  v6 = 0;
  do
  {
    if ( v6 >= a2 )
      break;
    lpVtbl = a3->lpVtbl;
    memset(&propvar, 0, sizeof(propvar));
    DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))lpVtbl->GetValue)(
                         a3,
                         &a1[v6],
                         &propvar);
    if ( (DefaultPropValue < 0 || !propvar.vt)
      && (!a4
       || ((unsigned int (__fastcall *)(struct IPropertyChangeArray *, struct _tagpropertykey *))a4->lpVtbl->IsKeyInArray)(
            a4,
            &a1[v6])) )
    {
      DefaultPropValue = GetDefaultPropValue(&a1[v6].fmtid, &propvar);
      if ( !DefaultPropValue )
      {
        if ( a4 )
        {
          DefaultPropValue = PSCreateSimplePropertyChange(
                               PKA_SET,
                               &a1[v6],
                               &propvar,
                               &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                               &ppv);
          if ( DefaultPropValue >= 0 )
          {
            DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, void *))a4->lpVtbl->Append)(
                                 a4,
                                 ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a3->lpVtbl->SetValue)(
                               a3,
                               &a1[v6],
                               &propvar);
        }
      }
    }
    PropVariantClear(&propvar);
    ++v6;
  }
  while ( DefaultPropValue >= 0 );
  return (unsigned int)DefaultPropValue;
}
