/*
 * XREFs of ?QueryObject@CListViewHost@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804AD4C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::QueryObject(
        CListViewHost *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467259;
  v5 = *(_QWORD *)&a2->Data1 - OID_ListView;
  if ( *(_QWORD *)&a2->Data1 == OID_ListView )
    v5 = *(_QWORD *)a2->Data4 + 0x32F4FA12A396F444LL;
  if ( !v5 )
    return (***((unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 98))(
             *((_QWORD *)this + 98),
             a3,
             a4);
  return v4;
}
