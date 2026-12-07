/*
 * XREFs of ?ValidateVisual@CWindowBackgroundTreatmentVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICompositor@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowBackgroundTreatmentVisual::ValidateVisual(CWindowBackgroundTreatmentVisual *this)
{
  __int64 *v2; // rdx
  __int64 v3; // rsi
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  CVisual::ValidateVisual(this);
  if ( (*((_DWORD *)this + 22) & 0x1000) == 0 )
  {
    return 0LL;
  }
  v2 = (__int64 *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 27) + 56LL);
  if ( !*(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54) + 641LL) )
  {
    v2 = (__int64 *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 27);
  }
  v3 = *v2;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 32);
  v10 = 0LL;
  v5 = (**v4)(v4, &GUID_01dc794b_4ff5_4491_9942_b9e7b8893be4, &v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 25LL;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 48LL))(v10, v3);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 22) &= ~0x1000u;
      wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>(&v10);
      return 0LL;
    }
    v8 = 26LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowbackgroundtreatmentvisual.cpp",
    (const char *)(unsigned int)v5);
  wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>(&v10);
  return v6;
}
