/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140006480
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x140005F60 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x14003BD08 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(_QWORD *a1)
{
  _QWORD *v2; // rax
  void (__fastcall ***v3)(_QWORD, __int64); // rbx

  v2 = operator new(0x20uLL);
  v3 = (void (__fastcall ***)(_QWORD, __int64))v2;
  if ( !v2 )
    goto LABEL_5;
  v2[2] = 0LL;
  v2[3] = 0LL;
  *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::Initialize((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *)v2) )
  {
    (**v3)(v3, 1LL);
LABEL_5:
    *a1 = 0LL;
    return a1;
  }
  *a1 = v3;
  return a1;
}
