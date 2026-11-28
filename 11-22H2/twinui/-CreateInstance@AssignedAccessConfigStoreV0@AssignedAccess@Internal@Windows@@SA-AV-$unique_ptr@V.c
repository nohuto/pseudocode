/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x18003E900
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___ @ 0x18003E39C (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_e4f37fdae0842.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___ @ 0x18003E518 (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_49fe318f7c954.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_47c177c364e43d13bff9c3e398002cbd___ @ 0x18003E68C (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_47c177c364e43.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r14
  __int64 v4; // rcx
  const wchar_t *v5; // rax
  rsize_t v6; // rsi
  char *v7; // rax
  char *v8; // rdi
  void *v9; // rcx

  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( !v2 )
  {
LABEL_10:
    *a1 = 0LL;
    return a1;
  }
  v2[2] = 0LL;
  v2[3] = 0LL;
  *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v4 = 0x7FFFFFFFLL;
  v5 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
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
  if ( !v7 )
  {
    if ( v3 )
      (*(void (__fastcall **)(_QWORD *, __int64))*v3)(v3, 1LL);
    goto LABEL_10;
  }
  memcpy_s(v7, v6 + 2, L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown", v6);
  *(_WORD *)&v8[v6] = 0;
  v9 = (void *)v3[1];
  if ( v9 )
    CoTaskMemFree(v9);
  v3[1] = v8;
  v3[3] = -1LL;
  v3[2] = -1LL;
  *a1 = v3;
  return a1;
}
