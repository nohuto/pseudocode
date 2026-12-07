/*
 * XREFs of ?GetMarshalSizeMax@CPropertyStoreUndoUnit@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPropertyStoreUndoUnit::GetMarshalSizeMax(
        CPropertyStoreUndoUnit *this,
        const struct _GUID *a2,
        void *a3,
        int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  if ( a4 == 3 || !a4 )
  {
    return (*(__int64 (__fastcall **)(char *, unsigned int *, void *))(*((_QWORD *)this - 1) + 48LL))(
             (char *)this - 8,
             a7,
             a3);
  }
  else
  {
    return 2147500033LL;
  }
}
