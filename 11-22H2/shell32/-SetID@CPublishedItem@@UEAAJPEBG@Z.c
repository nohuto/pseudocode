/*
 * XREFs of ?SetID@CPublishedItem@@UEAAJPEBG@Z @ 0x1805AD070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItem::SetID(CPublishedItem *this, const unsigned __int16 *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v2 = (__int64 *)*((_QWORD *)this + 5);
  v6 = 0LL;
  v5 = 0LL;
  LOWORD(v5) = 31;
  v3 = *v2;
  *((_QWORD *)&v5 + 1) = a2;
  return (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, __int128 *))(v3 + 32))(v2, L"id", &v5);
}
