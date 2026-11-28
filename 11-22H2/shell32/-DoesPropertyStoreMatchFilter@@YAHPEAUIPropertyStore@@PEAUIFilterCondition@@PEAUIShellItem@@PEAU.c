/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x180568940
 * Callers:
 *     ?DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x1805687D4 (-DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x18029A108 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     ?GetFilterConditionTypeFlags@@YA?AW4FC_FLAGS@@PEAUIFilterCondition@@@Z @ 0x1802D9B1C (-GetFilterConditionTypeFlags@@YA-AW4FC_FLAGS@@PEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchFilter(
        struct IPropertyStore *a1,
        struct IFilterCondition *a2,
        struct IShellItem *a3,
        struct IPropertyInfoProvider *a4,
        struct IQueryContinue *a5)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  struct CONDITIONEVALPROPS *v11; // r8
  int DoesItemMatchCondition; // eax
  int v13; // ecx
  int v15[4]; // [rsp+20h] [rbp-51h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-41h] BYREF
  int v17; // [rsp+40h] [rbp-31h]
  int v18; // [rsp+44h] [rbp-2Dh]
  struct IPropertyInfoProvider *v19; // [rsp+48h] [rbp-29h]
  struct IShellItem *v20; // [rsp+50h] [rbp-21h]
  struct IQueryContinue *v21; // [rsp+58h] [rbp-19h]
  __int128 v22; // [rsp+60h] [rbp-11h]
  __int64 v23; // [rsp+70h] [rbp-1h]
  __int64 v24; // [rsp+80h] [rbp+Fh] BYREF

  v5 = 0;
  v6 = *(_QWORD *)a2;
  v15[0] = 0;
  if ( (*(int (__fastcall **)(struct IFilterCondition *, __int64 *))(v6 + 88))(a2, &v24) >= 0 )
  {
    v18 = 0;
    v22 = 0LL;
    v23 = 0LL;
    v16[0] = a1;
    v17 = ((unsigned __int8)GetFilterConditionTypeFlags((__int64)a2) >> 1) & 1;
    v16[1] = v24;
    v19 = a4;
    v20 = a3;
    v21 = a5;
    DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct CONDITIONEVALINFO *)v16, v15, v11);
    v13 = v15[0];
    if ( DoesItemMatchCondition < 0 )
      v13 = 0;
    v5 = v13;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return v5;
}
