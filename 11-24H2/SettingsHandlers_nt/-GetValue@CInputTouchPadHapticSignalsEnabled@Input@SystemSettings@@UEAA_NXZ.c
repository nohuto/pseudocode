/*
 * XREFs of ?GetValue@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801FFFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadHapticSignalsEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadHapticSignalsEnabled *this)
{
  int v1; // eax
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int128 v4; // [rsp+28h] [rbp-20h]
  char v5; // [rsp+58h] [rbp+10h] BYREF
  int v6; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v5 = 0;
  v4 = 0LL;
  v1 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)stru_1803FC2D8.Data4 + 136LL))(
         *(_QWORD *)stru_1803FC2D8.Data4,
         &v5);
  winrt::check_hresult(&v6, v1, (__int64)&v3);
  return v5;
}
