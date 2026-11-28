/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x1802FB31C
 * Callers:
 *     ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x1802FB200 (-DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1802FE648 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchFilter(
        struct IPropertyStore *a1,
        struct IFilterCondition *a2,
        struct IShellItem *a3,
        struct IPropertyInfoProvider *a4,
        struct IQueryContinue *a5)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v10; // rax
  int v11; // eax
  struct CONDITIONEVALPROPS *v12; // r8
  unsigned __int8 v13; // cl
  int DoesItemMatchCondition; // eax
  unsigned int v15; // ecx
  _QWORD v17[2]; // [rsp+20h] [rbp-50h] BYREF
  int v18; // [rsp+30h] [rbp-40h]
  int v19; // [rsp+34h] [rbp-3Ch]
  __int64 v20; // [rsp+38h] [rbp-38h]
  struct IShellItem *v21; // [rsp+40h] [rbp-30h]
  __int64 v22; // [rsp+48h] [rbp-28h]
  __int128 v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+60h] [rbp-10h]
  int v25; // [rsp+98h] [rbp+28h] BYREF
  struct IPropertyInfoProvider *v26; // [rsp+A8h] [rbp+38h] BYREF

  v26 = a4;
  v5 = *(_QWORD *)a2;
  v6 = 0;
  LODWORD(v26) = 0;
  if ( (*(int (__fastcall **)(struct IFilterCondition *, struct IQueryContinue **))(v5 + 88))(a2, &a5) >= 0 )
  {
    v10 = *(_QWORD *)a2;
    v23 = 0LL;
    v19 = 0;
    v24 = 0LL;
    v11 = (*(__int64 (__fastcall **)(struct IFilterCondition *, int *))(v10 + 72))(a2, &v25);
    v13 = v25;
    v17[0] = a1;
    v20 = 0LL;
    if ( v11 < 0 )
      v13 = 0;
    v21 = a3;
    v22 = 0LL;
    v18 = (v13 >> 1) & 1;
    v17[1] = a5;
    DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct CONDITIONEVALINFO *)v17, (int *)&v26, v12);
    v15 = (unsigned int)v26;
    if ( DoesItemMatchCondition < 0 )
      v15 = 0;
    v6 = v15;
    ((void (__fastcall *)(struct IQueryContinue *))a5->lpVtbl->Release)(a5);
  }
  return v6;
}
