/*
 * XREFs of ??$Make@VCInputTouchPadSetActivationTimeout@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadSetActivationTimeout@Input@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

SystemSettings::Input::CInputTouchPadSetActivationTimeout **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputTouchPadSetActivationTimeout,>(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout **a1)
{
  SystemSettings::Input::CInputTouchPadSetActivationTimeout *v2; // rax
  SystemSettings::Input::CInputTouchPadSetActivationTimeout *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Input::CInputTouchPadSetActivationTimeout *)operator new(
                                                                      344LL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Input::CInputTouchPadSetActivationTimeout::CInputTouchPadSetActivationTimeout(v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::Input::CInputTouchPadSetActivationTimeout *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
  }
  return a1;
}
