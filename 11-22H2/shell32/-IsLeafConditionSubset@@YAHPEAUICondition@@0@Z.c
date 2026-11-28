/*
 * XREFs of ?IsLeafConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180655C28
 * Callers:
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180655778 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180256414 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall IsLeafConditionSubset(struct ICondition *a1, struct ICondition *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  PCWSTR v6; // rax
  const WCHAR *v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rsi
  const WCHAR *v10; // rax
  int v12; // [rsp+20h] [rbp-39h] BYREF
  int v13; // [rsp+24h] [rbp-35h] BYREF
  enum tagCONDITION_OPERATION v14; // [rsp+28h] [rbp-31h] BYREF
  enum tagCONDITION_OPERATION v15; // [rsp+2Ch] [rbp-2Dh] BYREF
  PROPVARIANT propvar2; // [rsp+30h] [rbp-29h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-11h] BYREF
  struct _tagpropertykey v18; // [rsp+60h] [rbp+7h] BYREF
  struct _tagpropertykey v19; // [rsp+78h] [rbp+1Fh] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v13) >= 0
    && ((int (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(a2, &v12) >= 0
    && v13 == v12
    && (int)SHGetComparisonInfo(a1, &v18, &v15, &propvar1) >= 0 )
  {
    if ( (int)SHGetComparisonInfo(a2, &v19, &v14, &propvar2) >= 0 )
    {
      if ( v18.pid == v19.pid )
      {
        v5 = *(_QWORD *)&v18.fmtid.Data1 - *(_QWORD *)&v19.fmtid.Data1;
        if ( *(_QWORD *)&v18.fmtid.Data1 == *(_QWORD *)&v19.fmtid.Data1 )
          v5 = *(_QWORD *)v18.fmtid.Data4 - *(_QWORD *)v19.fmtid.Data4;
        if ( !v5 && v15 == v14 && propvar1.vt == propvar2.vt )
        {
          if ( propvar1.vt == 8 || propvar1.vt == 31 )
          {
            v6 = PropVariantToStringWithDefault(&propvar1, 0LL);
            v7 = v6;
            if ( v6 )
            {
              v8 = -1LL;
              v9 = -1LL;
              do
                ++v9;
              while ( v6[v9] );
              v10 = PropVariantToStringWithDefault(&propvar2, 0LL);
              if ( v10 )
              {
                do
                  ++v8;
                while ( v10[v8] );
                if ( (int)v8 >= (int)v9 )
                  LODWORD(v8) = v9;
                if ( !StrCmpNIW(v10, v7, v8) )
                  v4 = 1;
              }
            }
          }
          else if ( !PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 1) )
          {
            v4 = 1;
          }
        }
      }
      PropVariantClear(&propvar2);
    }
    PropVariantClear(&propvar1);
  }
  return v4;
}
