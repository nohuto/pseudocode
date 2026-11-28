/*
 * XREFs of ?GetSubQueries@CScopeDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024A1F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CScopeDialog::GetSubQueries(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  unsigned int *v4; // rax
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (unsigned int *)*((_QWORD *)this + 20);
  v6 = -2147467259;
  if ( v4 )
  {
    if ( *v4 )
    {
      v6 = STORAGE_SHCreateShellItemArrayFromIDLists(*v4, *((_QWORD *)v4 + 1), &v8);
      if ( v6 >= 0 )
      {
        v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v8)(v8, a2, a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return (unsigned int)v6;
}
