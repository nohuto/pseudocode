/*
 * XREFs of ?Invoke@CSHAccessibleBase@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180640AA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z @ 0x180641F78 (-s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z.c)
 */

__int64 __fastcall CSHAccessibleBase::Invoke(
        struct ITypeInfo **this,
        unsigned int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  __int64 result; // rax
  _QWORD *v10; // rbx

  result = 0LL;
  v10 = this + 4;
  if ( !this[4] )
    result = CSHAccessibleBase::s_accLoadTypeInfo(this + 4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct ITypeInfo **, _QWORD, _QWORD, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *))(*(_QWORD *)*v10 + 88LL))(
             *v10,
             this,
             a2,
             a5,
             a6,
             a7,
             a8,
             a9);
  return result;
}
