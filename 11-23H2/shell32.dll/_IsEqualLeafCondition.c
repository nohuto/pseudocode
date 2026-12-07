/*
 * XREFs of ?_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall _IsEqualLeafCondition(struct ICondition *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  unsigned int v5; // ebx
  enum tagCONDITION_OPERATION v7; // [rsp+20h] [rbp-29h] BYREF
  enum tagCONDITION_OPERATION v8; // [rsp+24h] [rbp-25h] BYREF
  struct _tagpropertykey v9; // [rsp+28h] [rbp-21h] BYREF
  struct _tagpropertykey v10; // [rsp+40h] [rbp-9h] BYREF
  PROPVARIANT propvar2; // [rsp+58h] [rbp+Fh] BYREF
  PROPVARIANT propvar1; // [rsp+70h] [rbp+27h] BYREF

  v5 = 0;
  if ( (int)SHGetComparisonInfo(a1, &v9, &v8, &propvar1) >= 0 )
  {
    if ( (int)SHGetComparisonInfo(a2, &v10, &v7, &propvar2) >= 0 )
    {
      if ( v9.pid == v10.pid && IsEqualGUID(&v9, &v10) )
      {
        v5 = 1;
        if ( (!a3
           || (*(unsigned int (__fastcall **)(struct IPropertyKeyStore *, struct _tagpropertykey *))(*(_QWORD *)a3 + 56LL))(
                a3,
                &v9))
          && (v8 != v7 || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0)) )
        {
          v5 = 0;
        }
      }
      PropVariantClear(&propvar2);
    }
    PropVariantClear(&propvar1);
  }
  return v5;
}
