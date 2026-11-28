/*
 * XREFs of ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x1804E13D0
 * Callers:
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1804E5EA8 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x1804E61C0 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x18025A000 (-QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z.c)
 *     ?CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z @ 0x1804E0E2C (-CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z.c)
 *     ?CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_CHILD@@3AEBU_tagpropertykey@@HPEAUIViewStateInfo@@H@Z @ 0x1804E0EB4 (-CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_.c)
 *     ?DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z @ 0x1804E175C (-DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DVCompareColumns(const struct tagITEMKEY *p1, const struct tagITEMKEY *p2, _QWORD *lParam)
{
  unsigned int v6; // ebx
  unsigned int v7; // esi
  const struct _ITEMIDLIST_RELATIVE *v8; // rbx
  const struct _ITEMIDLIST_RELATIVE *v9; // rax
  int v10; // edi
  int v11; // eax
  const struct _ITEMID_CHILD *v12; // rbx
  const struct _ITEMID_CHILD *v13; // rax
  struct IViewStateInfo *v14; // rdi
  const ITEMIDLIST *v15; // rbx
  const ITEMIDLIST *v16; // rax
  const struct _ITEMIDLIST_RELATIVE *v17; // rbx
  const struct _ITEMIDLIST_RELATIVE *v18; // rax
  __int64 v20; // [rsp+60h] [rbp-29h] BYREF
  __int64 v21; // [rsp+68h] [rbp-21h] BYREF
  __int64 v22; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v23; // [rsp+78h] [rbp-11h] BYREF
  PROPERTYKEY propkey; // [rsp+80h] [rbp-9h] BYREF
  int v25; // [rsp+94h] [rbp+Bh]
  int v26; // [rsp+98h] [rbp+Fh]
  __int64 v27; // [rsp+9Ch] [rbp+13h]

  v6 = 0;
  if ( (int)QueryShouldContinue((struct IQueryContinue *)lParam[4]) >= 0 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(_QWORD, const struct tagITEMKEY *, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)lParam[1]
                                                                                                 + 64LL))(
      lParam[1],
      p1,
      *lParam,
      0LL,
      &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
      &v22);
    v21 = 0LL;
    (*(void (__fastcall **)(_QWORD, const struct tagITEMKEY *, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)lParam[2]
                                                                                                 + 64LL))(
      lParam[2],
      p2,
      *lParam,
      0LL,
      &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
      &v21);
    if ( v22 && v21 )
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)lParam[3] + 32LL))(
             lParam[3],
             1LL,
             &GUID_7c063b2e_1d24_40b4_ac0b_d349a6dbf779,
             &v20) < 0 )
        goto LABEL_26;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v23) >= 0 )
      {
        v7 = 0;
        do
        {
          if ( v7 >= v23 )
            break;
          if ( (*(int (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)v20 + 32LL))(v20, v7, &propkey) >= 0 )
          {
            if ( (_DWORD)v27 == -1 || (v26 & 0x10400) != 0 || (v26 & 0x200) != 0 && (v23 > 1 || (v26 & 0x60) != 0) )
            {
              if ( !v7 && (v26 & 0x800) == 0 )
              {
                v12 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
                v13 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
                v6 = DVCompareFolderness((IShellFolder *)*lParam, v13, v12);
              }
              if ( !v6 )
              {
                v14 = (struct IViewStateInfo *)lParam[3];
                v15 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
                v16 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
                v6 = CompareVariantsDirection(
                       (IShellFolder *)*lParam,
                       (struct IItemStore *)lParam[1],
                       (struct IItemStore *)lParam[2],
                       p1,
                       p2,
                       v16,
                       v15,
                       &propkey,
                       v25,
                       v14,
                       v26 & 0x400);
              }
            }
            else
            {
              v8 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
              v9 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
              v10 = v25;
              v11 = CompareIDsFallback((struct IShellFolder *)*lParam, v27, v9, v8);
              if ( v11 < 0 )
              {
                v6 = -1;
              }
              else
              {
                v6 = -(__int16)v11;
                if ( v10 != -1 )
                  v6 = (__int16)v11;
              }
            }
          }
          ++v7;
        }
        while ( !v6 );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !v6 )
      {
LABEL_26:
        v17 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
        v18 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
        v6 = (__int16)CompareIDsFallback((struct IShellFolder *)*lParam, 0, v18, v17);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v21);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v22);
  }
  return v6;
}
