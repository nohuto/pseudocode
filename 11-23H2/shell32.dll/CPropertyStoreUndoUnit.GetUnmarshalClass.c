/*
 * XREFs of ?GetUnmarshalClass@CPropertyStoreUndoUnit@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPropertyStoreUndoUnit::GetUnmarshalClass(
        CPropertyStoreUndoUnit *this,
        const struct _GUID *a2,
        void *a3,
        int a4,
        void *a5,
        unsigned int a6,
        struct _GUID *a7)
{
  if ( a4 == 3 || !a4 )
  {
    return (*(__int64 (__fastcall **)(char *, struct _GUID *, void *))(*((_QWORD *)this - 1) + 24LL))(
             (char *)this - 8,
             a7,
             a3);
  }
  else
  {
    return 2147500033LL;
  }
}
