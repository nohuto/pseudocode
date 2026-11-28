/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029CD0
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x1400296C0 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1400428FC (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  char v5; // r13
  const wchar_t *v6; // rax
  rsize_t v7; // r14
  char *v8; // rax
  char *v9; // rsi
  void *v10; // rcx

  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    v4 = 0x7FFFFFFFLL;
    v5 = 0;
    v2[2] = 0LL;
    v2[3] = 0LL;
    *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
    v6 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
    v3[1] = 0LL;
    v3[2] = 0LL;
    v3[3] = 0LL;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v4;
    }
    while ( v4 );
    v7 = 2 * (v6 - L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown");
    v8 = (char *)CoTaskMemAlloc(v7 + 2);
    v9 = v8;
    if ( v8 )
    {
      memcpy_s(v8, v7 + 2, L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown", v7);
      *(_WORD *)&v9[v7] = 0;
      v10 = (void *)v3[1];
      if ( v10 )
        CoTaskMemFree(v10);
      v3[1] = v9;
      v5 = 1;
      v3[3] = -1LL;
      v3[2] = -1LL;
    }
    if ( v5 )
    {
      *a1 = v3;
    }
    else
    {
      if ( v3 )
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
