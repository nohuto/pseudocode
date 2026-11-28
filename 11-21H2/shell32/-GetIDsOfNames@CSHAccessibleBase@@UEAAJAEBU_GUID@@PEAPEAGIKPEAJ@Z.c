/*
 * XREFs of ?GetIDsOfNames@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1805923C0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z @ 0x18059321C (-s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z.c)
 */

__int64 __fastcall CSHAccessibleBase::GetIDsOfNames(
        struct ITypeInfo **this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        void *a6)
{
  int TypeInfo; // r10d
  __int64 v11; // rax
  __int64 v12; // rax

  memset_0(a6, 0, 4LL * a4);
  TypeInfo = -2147352575;
  v11 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a2->Data1 )
    v11 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a2->Data4;
  if ( !v11 )
    goto LABEL_7;
  v12 = *(_QWORD *)&IID_IAccessible.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_IAccessible.Data1 == *(_QWORD *)&a2->Data1 )
    v12 = *(_QWORD *)IID_IAccessible.Data4 - *(_QWORD *)a2->Data4;
  if ( !v12 )
  {
LABEL_7:
    TypeInfo = 0;
    if ( !this[4] )
      TypeInfo = CSHAccessibleBase::s_accLoadTypeInfo(this + 4);
    if ( TypeInfo >= 0 )
      return ((unsigned int (__fastcall *)(struct ITypeInfo *, unsigned __int16 **, _QWORD, void *))this[4]->lpVtbl[3].AddRef)(
               this[4],
               a3,
               a4,
               a6);
  }
  return (unsigned int)TypeInfo;
}
