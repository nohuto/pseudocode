/*
 * XREFs of ?OnSceneReady@CCompositionLight@@EEAAJPEAUISpectreRenderer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCompositionLight::OnSceneReady(CCompositionLight *this, struct ISpectreRenderer *a2)
{
  __int64 (__fastcall *v4)(struct ISpectreRenderer *, _QWORD, char *); // rsi
  unsigned int v5; // eax
  signed __int32 v6; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx

  v4 = *(__int64 (__fastcall **)(struct ISpectreRenderer *, _QWORD, char *))(*(_QWORD *)a2 + 56LL);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 12);
  v5 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 10) + 216LL))((char *)this - 80);
  v6 = v4(a2, v5, (char *)this + 96);
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x24Bu, 0LL);
  }
  return v8;
}
