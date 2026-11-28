/*
 * XREFs of ?ResetDefFolderSettings@CFolderOptionsPsx@@QEAAJXZ @ 0x18061B680
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18061B1A0 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderOptionsPsx::ResetDefFolderSettings(CFolderOptionsPsx *this)
{
  IUnknown_Exec(*((_QWORD *)this + 5), &CGID_DefView, 1LL);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 6) + 32LL))(
           *((_QWORD *)this + 6),
           0LL,
           0LL,
           1LL,
           0LL,
           0LL);
}
