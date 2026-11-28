/*
 * XREFs of ?_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18025CE7C
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1802585B4 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801F5054 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall _IsEqualLeafCondition(struct ICondition *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  enum tagCONDITION_OPERATION v8; // [rsp+20h] [rbp-29h] BYREF
  enum tagCONDITION_OPERATION v9; // [rsp+24h] [rbp-25h] BYREF
  struct _tagpropertykey v10; // [rsp+28h] [rbp-21h] BYREF
  struct _tagpropertykey v11; // [rsp+40h] [rbp-9h] BYREF
  PROPVARIANT propvar2; // [rsp+58h] [rbp+Fh] BYREF
  PROPVARIANT propvar1; // [rsp+70h] [rbp+27h] BYREF

  v5 = 0;
  if ( (int)SHGetComparisonInfo(a1, &v10, &v9, &propvar1) >= 0 )
  {
    if ( (int)SHGetComparisonInfo(a2, &v11, &v8, &propvar2) >= 0 )
    {
      if ( v10.pid == v11.pid )
      {
        v6 = *(_QWORD *)&v10.fmtid.Data1 - *(_QWORD *)&v11.fmtid.Data1;
        if ( *(_QWORD *)&v10.fmtid.Data1 == *(_QWORD *)&v11.fmtid.Data1 )
          v6 = *(_QWORD *)v10.fmtid.Data4 - *(_QWORD *)v11.fmtid.Data4;
        if ( !v6 )
        {
          v5 = 1;
          if ( (!a3
             || (*(unsigned int (__fastcall **)(struct IPropertyKeyStore *, struct _tagpropertykey *))(*(_QWORD *)a3 + 56LL))(
                  a3,
                  &v10))
            && (v9 != v8 || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0)) )
          {
            v5 = 0;
          }
        }
      }
      PropVariantClear(&propvar2);
    }
    PropVariantClear(&propvar1);
  }
  return v5;
}
