/*
 * XREFs of ?_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x1804A9148
 * Callers:
 *     ?IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@H@Z @ 0x1804A8C64 (-IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShell.c)
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800ECD80 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x1804A8944 (-DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2.c)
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
  __int64 v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rax
  struct IFilterCondition *v16; // [rsp+38h] [rbp-51h] BYREF
  __int64 v17; // [rsp+40h] [rbp-49h] BYREF
  __int64 v18; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-39h] BYREF
  __int64 v20; // [rsp+58h] [rbp-31h] BYREF
  __int64 v21; // [rsp+60h] [rbp-29h]
  int v22; // [rsp+68h] [rbp-21h]
  _QWORD v23[2]; // [rsp+70h] [rbp-19h] BYREF
  int v24; // [rsp+80h] [rbp-9h]

  matched = 1;
  if ( (*(int (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v17) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v19) >= 0 )
    {
      v11 = 0LL;
      if ( (*(int (__fastcall **)(struct IItemFilter *, __int64 *, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, &v20, &v18) >= 0 )
      {
        if ( v22 )
          goto LABEL_8;
        v12 = *(_QWORD *)&PKEY_Null.fmtid.Data1 - v20;
        if ( *(_QWORD *)&PKEY_Null.fmtid.Data1 == v20 )
          v12 = *(_QWORD *)PKEY_Null.fmtid.Data4 - v21;
        if ( v12 )
LABEL_8:
          v11 = 1LL;
        SafeRelease<IFilterCondition>(&v18);
      }
      v13 = 0;
      do
      {
        if ( v13 >= v19 )
          break;
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IFilterCondition **))(*(_QWORD *)v17 + 32LL))(
               v17,
               v13,
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v16) >= 0 )
        {
          if ( !v11
            || (*(int (__fastcall **)(struct IFilterCondition *, _QWORD *))(*(_QWORD *)v16 + 80LL))(v16, v23) < 0
            || v24 != v22 )
          {
            goto LABEL_19;
          }
          v14 = v23[0] - v20;
          if ( v23[0] == v20 )
            v14 = v23[1] - v21;
          if ( v14 )
LABEL_19:
            matched = DoesItemMatchFilter(a2, a3, v16, a4, a5, a6);
          (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v16 + 16LL))(v16);
        }
        ++v13;
      }
      while ( matched );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return matched;
}
