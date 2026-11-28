/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029C30
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x1400296B0 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x14004276C (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(_QWORD *a1)
{
  _QWORD *v2; // rax
  void (__fastcall ***v3)(_QWORD, __int64); // rbx

  v2 = operator new(0x20uLL);
  v3 = (void (__fastcall ***)(_QWORD, __int64))v2;
  if ( !v2 )
  {
LABEL_5:
    *a1 = 0LL;
    return a1;
  }
  v2[2] = 0LL;
  v2[3] = 0LL;
  *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  if ( !((unsigned __int8 (__fastcall *)(_QWORD *))*(&Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable'
                                                   + 5))(v2) )
  {
    if ( v3 )
      (**v3)(v3, 1LL);
    goto LABEL_5;
  }
  *a1 = v3;
  return a1;
}
