/*
 * XREFs of ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z
 * Callers:
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z
 * Callees:
 *     ??$SafeRelease@UIPropertyKeyStore@@@@YAXPEAPEAUIPropertyKeyStore@@@Z
 *     ??$SafeRelease@UISortColumnArray@@@@YAXPEAPEAUISortColumnArray@@@Z
 *     ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z
 *     ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _GetEnumBindCtx(struct IViewStateInfo *a1, struct IItemFilter *a2, int a3, struct IBindCtx **a4)
{
  __int64 v4; // rax
  int EnumProperties; // ebx
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  struct IPropertyKeyStore *v12; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  v4 = *(_QWORD *)a1;
  v11 = 0LL;
  EnumProperties = (*(__int64 (__fastcall **)(struct IViewStateInfo *, _QWORD, GUID *, char *))(v4 + 32))(
                     a1,
                     0LL,
                     &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                     (char *)&v11 + 8);
  if ( EnumProperties >= 0 )
  {
    EnumProperties = _GetEnumProperties(a1, a2, &v12);
    if ( EnumProperties >= 0 )
    {
      LODWORD(v11) = a3;
      EnumProperties = SHCreatePostEnumOpBindCtx(0LL, (DWORD *)&v11, a4);
    }
    SafeRelease<ISortColumnArray>((__int64 *)&v11 + 1);
    SafeRelease<IPropertyKeyStore>((__int64 *)&v12);
  }
  return (unsigned int)EnumProperties;
}
