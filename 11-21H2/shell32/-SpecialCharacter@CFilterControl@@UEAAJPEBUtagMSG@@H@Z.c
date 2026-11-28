/*
 * XREFs of ?SpecialCharacter@CFilterControl@@UEAAJPEBUtagMSG@@H@Z @ 0x180247D60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::SpecialCharacter(CFilterControl *this, const struct tagMSG *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
         *((_QWORD *)this + 6),
         &GUID_df4ec95d_d7da_48f4_b076_ec216c0a9f0c,
         &v7) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const struct tagMSG *, _QWORD))(*(_QWORD *)v7 + 136LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
