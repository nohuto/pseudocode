/*
 * XREFs of ??1?$unique_ptr@UInstallNewThemesData@Personalization@SystemSettings@@U?$default_delete@UInstallNewThemesData@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18014E8C0
 * Callers:
 *     _SystemSettings::Personalization::STAThreadProc_::_1_::dtor$0 @ 0x180244DED (_SystemSettings--Personalization--STAThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_ptr<SystemSettings::Personalization::InstallNewThemesData>::~unique_ptr<SystemSettings::Personalization::InstallNewThemesData>(
        __int64 **a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *v1;
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
    operator delete(v1);
  }
}
