/*
 * XREFs of ?OnNotify@CAppControlHost@@MEAA_NI_K_JPEA_J@Z @ 0x1801CF2D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CAppControlHost::OnNotify(CAppControlHost *this, unsigned int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = 0;
  if ( !*((_BYTE *)this + 344) && (a2 == 21 || a2 == 26 || a2 == 78 || a2 == 273 || a2 == 785) )
  {
    v6 = *((_QWORD *)this + 44);
    if ( v6 )
      return (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 24LL))(
               v6,
               *((_QWORD *)this + 45),
               a2,
               a3,
               a4,
               a5) == 0;
  }
  return v5;
}
