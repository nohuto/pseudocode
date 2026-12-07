/*
 * XREFs of ?xxxVolumeUpDownComboSupported@@YA_NXZ
 * Callers:
 *     ?xxxHandleVolumeUpDownCombo@@YAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall xxxVolumeUpDownComboSupported(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( gPlatformRole != 8 )
  {
    return 0;
  }
  v5 = 0;
  v3 = SGDGetUserSessionState(a1, a2, a3);
  CBaseInput::EnumDevices(
    *(_QWORD *)(v3 + 16848),
    (__int64)&v5,
    (__int64)lambda_04b2d39c3388ff6f4197571aab3aef93_::_lambda_invoker_cdecl_);
  return v5 <= 1;
}
