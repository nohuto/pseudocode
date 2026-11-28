/*
 * XREFs of ?GetCommandString@CClientExtractIcon@@UEAAJ_KIPEAIPEADI@Z @ 0x1804B5930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CClientExtractIcon::GetCommandString(
        CClientExtractIcon *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  __int64 v6; // rcx

  v6 = *((_QWORD *)this + 6);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned int *, char *, unsigned int))(*(_QWORD *)v6 + 40LL))(
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 2147500037LL;
}
