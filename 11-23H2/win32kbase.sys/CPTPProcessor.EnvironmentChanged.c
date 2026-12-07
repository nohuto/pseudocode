/*
 * XREFs of ?EnvironmentChanged@CPTPProcessor@@SAXXZ
 * Callers:
 *     RIMSetExtendedPointerDeviceProperty
 *     UpdateTPCurrentActiveState
 * Callees:
 *     ??9?$SGDHIDgpHidInput@PEAVCHidInput@@@@QEBA_NAEBQEAVCHidInput@@@Z
 *     ?EnumDevices@CBaseInput@@QEBAXPEAXP6A_NQEAUDEVICEINFO@@0@Z@Z
 */

void __fastcall CPTPProcessor::EnvironmentChanged(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( SGDHIDgpHidInput<CHidInput *>::operator!=(a1, &v4) )
  {
    if ( *(_BYTE *)(SGDGetUserSessionState(v1) + 3256) )
    {
      v3 = SGDGetUserSessionState(v2);
      CBaseInput::EnumDevices(
        *(struct CInpPushLock ***)(v3 + 16840),
        0LL,
        (unsigned __int8 (__fastcall *)(__int64, void *))lambda_8102d3965b5d38067ca2d55e8bb485aa_::_lambda_invoker_cdecl_);
    }
  }
}
