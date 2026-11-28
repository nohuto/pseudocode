/*
 * XREFs of ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180654E50
 * Callers:
 *     ExpandWordWheelCondition @ 0x1801DD43E (ExpandWordWheelCondition.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180062C48 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1802562C0 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180256360 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180256414 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802565C4 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetComparisonInfoEx @ 0x1803BC4F0 (SHGetComparisonInfoEx.c)
 *     ??$SafeRelease@UIRichChunk@@@@YAXPEAPEAUIRichChunk@@@Z @ 0x180654C18 (--$SafeRelease@UIRichChunk@@@@YAXPEAPEAUIRichChunk@@@Z.c)
 *     ?GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z @ 0x180655490 (-GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z.c)
 *     ?IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z @ 0x180655B0C (-IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180655FB4 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall ExpandWordWheelLeafCondition(
        struct _tagpropertykey *a1,
        int a2,
        struct ICondition *a3,
        struct IConditionFactory2 *a4,
        int a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v8; // rsi
  struct _tagpropertykey *v10; // r12
  int WholePropertyCondition; // ebx
  const struct _GUID *v12; // rdx
  __int64 v13; // rcx
  int v14; // r15d
  int v15; // edi
  int v16; // esi
  const struct _tagpropertykey *v17; // r12
  int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // rax
  IUnknown *ppunk; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-80h] BYREF
  struct IObjectArray *v25; // [rsp+88h] [rbp-78h] BYREF
  void *v26; // [rsp+90h] [rbp-70h] BYREF
  void *ppv; // [rsp+98h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v29; // [rsp+A8h] [rbp-58h] BYREF
  struct IRichChunk *v30; // [rsp+B0h] [rbp-50h] BYREF
  struct IRichChunk *v31; // [rsp+B8h] [rbp-48h] BYREF
  struct IRichChunk *v32; // [rsp+C0h] [rbp-40h] BYREF
  enum tagCONDITION_OPERATION v33; // [rsp+C8h] [rbp-38h] BYREF
  struct _tagpropertykey v34; // [rsp+D0h] [rbp-30h] BYREF
  struct _tagpropertykey v35; // [rsp+E8h] [rbp-18h] BYREF
  struct _tagpropertykey v36; // [rsp+100h] [rbp+0h] BYREF
  PROPVARIANT pvar; // [rsp+118h] [rbp+18h] BYREF

  v8 = a7;
  v26 = 0LL;
  v10 = a1;
  LODWORD(ppunk) = a2;
  WholePropertyCondition = SHGetComparisonInfo(a3, &v34, 0LL, 0LL);
  if ( WholePropertyCondition < 0 )
    goto LABEL_46;
  if ( !(unsigned int)IsGenericKey(&v34, &v35) )
  {
    if ( a5 )
      WholePropertyCondition = _GetWholePropertyCondition(a3, a4, a6, &v26);
    else
      ((void (__fastcall *)(struct ICondition *, const struct _GUID *, void **))a3->lpVtbl->QueryInterface)(
        a3,
        a6,
        &v26);
    goto LABEL_46;
  }
  WholePropertyCondition = SHGetComparisonInfoEx(a3, 0LL, &v33, &pvar, &pv, (LPVOID *)&v29, &v30, &v31, &v32);
  if ( WholePropertyCondition < 0 )
    goto LABEL_46;
  WholePropertyCondition = CEnumerableObjectCollection::CreateInstance(v13, v12, (void **)&v25);
  if ( WholePropertyCondition < 0 )
    goto LABEL_42;
  v14 = (int)ppunk;
  v15 = 0;
  v16 = 0;
  while ( v16 < v14 )
  {
    v17 = &v10[v16];
    v18 = PSGetPropertyDescription(v17, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
    if ( v18 >= 0 )
    {
      if ( (unsigned int)GetCorrespondingGenericKey((struct IPropertyDescription *)ppv, &v36) && v36.pid == v34.pid )
      {
        v19 = *(_QWORD *)&v36.fmtid.Data1 - *(_QWORD *)&v34.fmtid.Data1;
        if ( *(_QWORD *)&v36.fmtid.Data1 == *(_QWORD *)&v34.fmtid.Data1 )
          v19 = *(_QWORD *)v36.fmtid.Data4 - *(_QWORD *)v34.fmtid.Data4;
        if ( !v19 )
        {
          v18 = SHCreateLeafConditionEx(
                  v17,
                  v33,
                  &pvar,
                  (const unsigned __int16 *)pv,
                  v29,
                  v30,
                  v31,
                  v32,
                  a4,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  (void **)&punk);
          if ( v18 >= 0 )
          {
            ppunk = 0LL;
            if ( !a5 )
            {
              IUnknown_Set(&ppunk, punk);
              goto LABEL_18;
            }
            v18 = _GetWholePropertyCondition(
                    (struct ICondition *)punk,
                    a4,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (void **)&ppunk);
            if ( v18 >= 0 )
            {
LABEL_18:
              v18 = ((__int64 (__fastcall *)(struct IObjectArray *, IUnknown *))v25->lpVtbl[1].QueryInterface)(
                      v25,
                      ppunk);
              if ( v18 >= 0 )
                ++v15;
              ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v10 = a1;
    ++v16;
    if ( v18 < 0 )
      break;
  }
  if ( v15 )
    goto LABEL_37;
  if ( !v35.pid )
  {
    v20 = *(_QWORD *)&v35.fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)&v35.fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v20 = *(_QWORD *)v35.fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( !v20 )
      goto LABEL_40;
  }
  if ( (int)SHCreateLeafConditionEx(
              &v35,
              v33,
              &pvar,
              (const unsigned __int16 *)pv,
              v29,
              v30,
              v31,
              v32,
              a4,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (void **)&punk) < 0 )
    goto LABEL_40;
  ppunk = 0LL;
  if ( a5 )
  {
    if ( _GetWholePropertyCondition(
           (struct ICondition *)punk,
           a4,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           (void **)&ppunk) < 0 )
      goto LABEL_32;
  }
  else
  {
    IUnknown_Set(&ppunk, punk);
  }
  if ( ((int (__fastcall *)(struct IObjectArray *, IUnknown *))v25->lpVtbl[1].QueryInterface)(v25, ppunk) >= 0 )
    v15 = 1;
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_32:
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
LABEL_37:
  if ( v15 == 1 )
  {
    WholePropertyCondition = ((__int64 (__fastcall *)(struct IObjectArray *, GUID *, void **))v25->lpVtbl->QueryInterface)(
                               v25,
                               &GUID_00000100_0000_0000_c000_000000000046,
                               &ppv);
    if ( WholePropertyCondition >= 0 )
    {
      WholePropertyCondition = SHNextObjectFromEnumUnknown((struct IEnumUnknown *)ppv, a6, &v26);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
LABEL_40:
    WholePropertyCondition = SHCreateAndOrConditionEx(1u, v25, a4, a6, &v26);
  }
  ((void (__fastcall *)(struct IObjectArray *))v25->lpVtbl->Release)(v25);
  v8 = a7;
LABEL_42:
  PropVariantClear(&pvar);
  CoTaskMemFree(pv);
  CoTaskMemFree(v29);
  SafeRelease<IRichChunk>((__int64 *)&v30);
  SafeRelease<IRichChunk>((__int64 *)&v31);
  SafeRelease<IRichChunk>((__int64 *)&v32);
LABEL_46:
  *v8 = v26;
  return (unsigned int)WholePropertyCondition;
}
