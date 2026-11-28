/*
 * XREFs of ?GetStackedKey@CFolderShortcut@@UEAAJPEAU_tagpropertykey@@@Z @ 0x1804C5510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C6DEC (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetStackedKey(CFolderShortcut *this, struct _tagpropertykey *a2)
{
  int TargetFolder; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = PKEY_Null;
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v5);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)v5 + 200LL))(v5, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)TargetFolder;
}
