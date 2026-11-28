/*
 * XREFs of ?v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180019AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1802563A4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x180257F04 (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinPropertyControl::v_SetValue(CPinPropertyControl *this, struct IUnknown *a2)
{
  int v4; // ebx
  void (*v5)(void); // rax
  void *v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-29h] BYREF
  struct ICondition *v9; // [rsp+28h] [rbp-21h] BYREF
  struct IFilterCondition *v10; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+38h] [rbp-11h] BYREF
  int v12; // [rsp+40h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-1h] BYREF
  enum tagCONDITION_OPERATION v14; // [rsp+60h] [rbp+17h] BYREF
  struct _tagpropertykey v15; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  memset(&pvar, 0, sizeof(pvar));
  if ( !a2 )
    goto LABEL_6;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
         &v8) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)v8 + 40LL))(v8, &pvar);
    v5 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
LABEL_4:
    v5();
    goto LABEL_5;
  }
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IFilterCondition **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v10) >= 0 )
  {
    v4 = _PropVariantFromFilterCondition(v10, &pvar);
    v7 = v10;
LABEL_17:
    v5 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
    goto LABEL_4;
  }
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct ICondition **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         &v9) >= 0 )
  {
    v4 = ((__int64 (__fastcall *)(struct ICondition *, int *))v9->lpVtbl->GetConditionType)(v9, &v12);
    if ( v4 >= 0 )
    {
      v4 = -2147467259;
      if ( v12 == 3 )
        v4 = SHGetComparisonInfo(v9, &v15, &v14, &pvar);
    }
    v7 = v9;
    goto LABEL_17;
  }
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
         &v11);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v11 + 128LL))(
           v11,
           &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
           &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)v8 + 40LL))(v8, &pvar);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_5:
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v4,
      v8);
    goto LABEL_9;
  }
LABEL_6:
  if ( pvar.vt )
    *((_BYTE *)this + 328) = pvar.iVal == -1;
  v4 = 0;
LABEL_9:
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
