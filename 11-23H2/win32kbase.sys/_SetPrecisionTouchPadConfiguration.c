/*
 * XREFs of _SetPrecisionTouchPadConfiguration
 * Callers:
 *     NtUserSetPrecisionTouchPadConfiguration
 *     UnpackTouchpadSettings
 *     xxxSystemParametersInfo
 * Callees:
 *     ?EnumDevices@CBaseInput@@QEBAXPEAXP6A_NQEAUDEVICEINFO@@0@Z@Z
 *     BroadcastSettingsUpdateToAllContainers
 *     ResetAccelerationCurves
 *     UpdateTPCurrentActiveState
 *     WriteSettingValues
 */

_BOOL8 __fastcall SetPrecisionTouchPadConfiguration(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  BOOL v7; // ebx
  int v8; // edx
  int v9; // ebp
  int v10; // ecx
  int v11; // edx
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // edx
  unsigned __int8 v17; // al
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx

  if ( a1 && !*(_DWORD *)a1 )
  {
    v2 = SGDGetUserSessionState(a1);
    v3 = v2 + 16800;
    dword_1C027E7CC = *(_DWORD *)(v2 + 16808);
    v4 = *(unsigned int *)(v2 + 16816);
    dword_1C027E83C = *(_DWORD *)(v2 + 16816);
    if ( *(_DWORD *)(a1 + 8) <= 4u )
    {
      dword_1C027E7CC = *(_DWORD *)(a1 + 8);
      *(_DWORD *)(v2 + 16808) = *(_DWORD *)(a1 + 8);
    }
    v5 = *(_DWORD *)(a1 + 16);
    SGDGetUserSessionState(v4);
    if ( (unsigned int)(v5 - 1) <= 0x13 )
    {
      dword_1C027E83C = *(_DWORD *)(a1 + 16);
    }
    if ( *(_BYTE *)(a1 + 21) <= 0x64u )
    {
      dword_1C027E88C = *(char *)(a1 + 21);
    }
    dword_1C027E7DC = -__CFSHR__(*(_DWORD *)(a1 + 12), 3);
    dword_1C027E7EC = -__CFSHR__(*(_DWORD *)(a1 + 12), 4);
    dword_1C027E7FC = -__CFSHR__(*(_DWORD *)(a1 + 12), 8);
    dword_1C027E80C = -__CFSHR__(*(_DWORD *)(a1 + 12), 9);
    dword_1C027E81C = -__CFSHR__(*(_DWORD *)(a1 + 12), 10);
    dword_1C027E82C = -__CFSHR__(*(_DWORD *)(a1 + 12), 11);
    dword_1C027E84C = -(*(_DWORD *)(a1 + 20) & 1);
    dword_1C027E85C = -__CFSHR__(*(_DWORD *)(a1 + 20), 2);
    dword_1C027E86C = -__CFSHR__(*(_DWORD *)(a1 + 20), 3);
    dword_1C027E87C = -__CFSHR__(*(_DWORD *)(a1 + 20), 7);
    dword_1C027E89C = -__CFSHR__(*(_DWORD *)(a1 + 20), 17);
    v7 = WriteSettingValues(0, (const WCHAR **)&off_1C027E7C0, 0xEu);
    if ( !v7 )
    {
      goto LABEL_19;
    }
    v8 = *(_DWORD *)(v3 + 12) ^ (*(_DWORD *)(a1 + 12) ^ *(_DWORD *)(v3 + 12)) & 8;
    *(_DWORD *)(v3 + 12) = v8;
    *(_DWORD *)(v3 + 12) = v8 ^ (*(_DWORD *)(a1 + 12) ^ v8) & 4;
    v9 = *(_DWORD *)(a1 + 16);
    if ( *(_DWORD *)(v3 + 16) != v9 )
    {
      SGDGetUserSessionState(v6);
      if ( (unsigned int)(v9 - 1) <= 0x13 )
      {
        *(_DWORD *)(v3 + 16) = *(_DWORD *)(a1 + 16);
        ResetAccelerationCurves(1LL);
      }
    }
    *(_DWORD *)(v3 + 12) ^= (*(_DWORD *)(a1 + 12) ^ *(_DWORD *)(v3 + 12)) & 0x80;
    v10 = *(_DWORD *)(v3 + 12) ^ (*(_DWORD *)(a1 + 12) ^ *(_DWORD *)(v3 + 12)) & 0x100;
    *(_DWORD *)(v3 + 12) = v10;
    v11 = v10 ^ (*(_DWORD *)(a1 + 12) ^ v10) & 0x200;
    v12 = *(_DWORD *)(v3 + 20);
    *(_DWORD *)(v3 + 12) = v11;
    *(_DWORD *)(v3 + 12) = v11 ^ (*(_DWORD *)(a1 + 12) ^ v11) & 0x400;
    v13 = *(_DWORD *)(v3 + 20) ^ (*(_DWORD *)(a1 + 20) ^ v12) & 1;
    *(_DWORD *)(v3 + 20) = v13;
    v14 = v13 ^ (*(_DWORD *)(a1 + 20) ^ v13) & 2;
    *(_DWORD *)(v3 + 20) = v14;
    v15 = v14 ^ (*(_DWORD *)(a1 + 20) ^ v14) & 4;
    *(_DWORD *)(v3 + 20) = v15;
    v16 = v15 ^ (*(_DWORD *)(a1 + 20) ^ v15) & 0x40;
    v6 = 0x10000LL;
    *(_DWORD *)(v3 + 20) = v16;
    if ( *(_BYTE *)(v3 + 21) == *(_BYTE *)(a1 + 21) && ((*(_DWORD *)(a1 + 20) ^ v16) & 0x10000) == 0 )
    {
      goto LABEL_19;
    }
    *(_DWORD *)(v3 + 20) = v16 ^ (*(_DWORD *)(a1 + 20) ^ v16) & 0x10000;
    v17 = *(_BYTE *)(a1 + 21);
    if ( v17 <= 0x64u )
    {
      *(_BYTE *)(v3 + 21) = v17;
    }
    if ( (*(_DWORD *)(v3 + 20) & 0x80u) != 0 )
    {
      v18 = SGDGetUserSessionState(0x10000LL);
      CBaseInput::EnumDevices(
        *(struct CInpPushLock ***)(v18 + 16840),
        0LL,
        (unsigned __int8 (__fastcall *)(__int64, void *))lambda_368b033a81a9ff5b62db10e322fc5b96_::_lambda_invoker_cdecl_);
      UpdateTPCurrentActiveState(v19);
    }
    else
    {
LABEL_19:
      UpdateTPCurrentActiveState(v6);
      if ( !v7 )
      {
        return v7;
      }
    }
    BroadcastSettingsUpdateToAllContainers(v20);
    return v7;
  }
  return 0LL;
}
