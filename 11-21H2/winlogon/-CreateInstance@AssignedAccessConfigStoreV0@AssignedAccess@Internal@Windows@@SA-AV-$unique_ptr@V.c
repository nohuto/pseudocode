/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140006510
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x140005F60 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x14003BD08 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  const wchar_t *v5; // rax
  rsize_t v6; // r14
  char *v7; // rax
  char *v8; // rsi
  void *v9; // rcx

  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    v4 = 0x7FFFFFFFLL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
    v5 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
    v3[1] = 0LL;
    v3[2] = 0LL;
    v3[3] = 0LL;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v4;
    }
    while ( v4 );
    v6 = 2 * (v5 - L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown");
    v7 = (char *)CoTaskMemAlloc(v6 + 2);
    v8 = v7;
    if ( v7 )
    {
      memcpy_s(v7, v6 + 2, L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown", v6);
      *(_WORD *)&v8[v6] = 0;
      v9 = (void *)v3[1];
      if ( v9 )
        CoTaskMemFree(v9);
      v3[1] = v8;
      v3[3] = -1LL;
      v3[2] = -1LL;
      *a1 = v3;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *, __int64))*v3)(v3, 1LL);
      *a1 = 0LL;
    }
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
