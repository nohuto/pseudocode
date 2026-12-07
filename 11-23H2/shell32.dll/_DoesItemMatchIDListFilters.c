/*
 * XREFs of ?_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z
 * Callers:
 *     ?IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@H@Z
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 *     ?DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall _DoesItemMatchIDListFilters(
        struct IItemFilter *a1,
        struct IItemStore *a2,
        const struct tagITEMKEY *a3,
        struct IShellFolder2 *a4,
        struct IViewStateInfo *a5,
        struct IQueryContinue *a6)
{
  unsigned int matched; // esi
  __int64 v11; // rdi
  unsigned int v12; // ebx
  struct IFilterCondition *v14; // [rsp+38h] [rbp-51h] BYREF
  __int64 v15; // [rsp+40h] [rbp-49h] BYREF
  __int64 v16; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-31h] BYREF
  int v19; // [rsp+68h] [rbp-21h]
  _QWORD v20[2]; // [rsp+70h] [rbp-19h] BYREF
  int v21; // [rsp+80h] [rbp-9h]

  matched = 1;
  if ( (*(int (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v15) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v17) >= 0 )
    {
      v11 = 0LL;
      if ( (*(int (__fastcall **)(struct IItemFilter *, _QWORD *, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, v18, &v16) >= 0 )
      {
        if ( v19 || !IsEqualGUID(&PKEY_Null, v18) )
        {
          v11 = 1LL;
        }
        SafeRelease<IFilterCondition>(&v16);
      }
      v12 = 0;
      do
      {
        if ( v12 >= v17 )
        {
          break;
        }
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IFilterCondition **))(*(_QWORD *)v15 + 32LL))(
               v15,
               v12,
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v14) >= 0 )
        {
          if ( !v11
            || (*(int (__fastcall **)(struct IFilterCondition *, _QWORD *))(*(_QWORD *)v14 + 80LL))(v14, v20) < 0
            || v21 != v19
            || !IsEqualGUID(v20, v18) )
          {
            matched = DoesItemMatchFilter(a2, a3, v14, a4, a5, a6);
          }
          (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        ++v12;
      }
      while ( matched );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return matched;
}
