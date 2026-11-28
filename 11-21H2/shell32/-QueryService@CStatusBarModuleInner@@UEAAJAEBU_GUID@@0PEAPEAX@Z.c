/*
 * XREFs of ?QueryService@CStatusBarModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18049CF10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::QueryService(
        CStatusBarModuleInner *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467263;
  v5 = *(_QWORD *)&SID_StatusBar.Revision - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&SID_StatusBar.Revision == *(_QWORD *)&a2->Data1 )
    v5 = *(_QWORD *)SID_StatusBar.SubAuthority - *(_QWORD *)a2->Data4;
  if ( !v5 )
    return (*(unsigned int (__fastcall **)(char *, const struct _GUID *, void **))(*((_QWORD *)this - 30) + 200LL))(
             (char *)this - 240,
             a3,
             a4);
  return v4;
}
