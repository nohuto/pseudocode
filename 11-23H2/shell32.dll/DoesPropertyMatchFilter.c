/*
 * XREFs of ?DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z
 * Callers:
 *     ?OnGetItemCategory@CFilterConditionCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ?DoesItemMatchCondition_NoShell32@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z
 *     ?GetFilterConditionTypeFlags@@YA?AW4FC_FLAGS@@PEAUIFilterCondition@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall DoesPropertyMatchFilter(
        const struct _tagpropertykey *a1,
        const struct tagPROPVARIANT *a2,
        struct IFilterCondition *a3)
{
  unsigned int v5; // ebx
  struct CONDITIONEVALPROPS *v7; // r8
  int matched; // eax
  int v9; // ecx
  int v11[4]; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-39h] BYREF
  int v13; // [rsp+40h] [rbp-29h]
  void *ppv; // [rsp+80h] [rbp+17h] BYREF
  __int64 v15; // [rsp+88h] [rbp+1Fh] BYREF

  v5 = 0;
  v11[0] = 0;
  if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           a1,
           a2) >= 0
      && (*(int (__fastcall **)(struct IFilterCondition *, __int64 *))(*(_QWORD *)a3 + 88LL))(a3, &v15) >= 0 )
    {
      memset_0(v12, 0, 0x48uLL);
      v13 = GetFilterConditionTypeFlags((__int64)a3) & 2;
      v12[0] = ppv;
      v12[1] = v15;
      matched = DoesItemMatchCondition_NoShell32((const struct CONDITIONEVALINFO *)v12, v11, v7);
      v9 = v11[0];
      if ( matched < 0 )
      {
        v9 = 0;
      }
      v5 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
