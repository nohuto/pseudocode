/*
 * XREFs of ?QueryObject@CListViewHost@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1805626F0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::QueryObject(
        CListViewHost *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11

  *a4 = 0LL;
  if ( IsEqualGUID(a2, &OID_ListView) )
    return (***(unsigned int (__fastcall ****)(_QWORD, __int64, __int64))(v4 + 784))(*(_QWORD *)(v4 + 784), v7, v5);
  return v6;
}
