/*
 * XREFs of ?GetChildId@CCategorizableItemOnItemStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D9120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCategorizableItemOnItemStore::GetChildId(
        CCategorizableItemOnItemStore *this,
        const struct _GUID *a2,
        void **a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64 *))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         (char *)this + 12,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v7)(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
