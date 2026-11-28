/*
 * XREFs of CreateAppContainerToken @ 0x18011DBE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepCreateLowBox @ 0x1800F8C68 (BasepCreateLowBox.c)
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018B8B8 (Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline.c)
 *     BasepCreateAppContainer @ 0x18018E690 (BasepCreateAppContainer.c)
 */

__int64 __fastcall CreateAppContainerToken(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  __int64 v6; // rdx
  __int64 v7; // xmm1_8
  __int128 v8; // xmm0
  int AppContainer; // eax
  _DWORD v11[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v12; // [rsp+28h] [rbp-48h]
  __int128 v13; // [rsp+30h] [rbp-40h]
  _QWORD v14[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v15; // [rsp+50h] [rbp-20h]
  __int128 v16; // [rsp+60h] [rbp-10h]

  if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
  {
    v11[1] = 0;
    v11[0] = 1;
    v14[0] = 0x100000030LL;
    v16 = 0LL;
    LOBYTE(v6) = 1;
    v14[1] = TokenHandle;
    v7 = *(_QWORD *)(a2 + 16);
    v13 = 0LL;
    v12 = v14;
    v8 = *(_OWORD *)a2;
    *(_QWORD *)&v16 = v7;
    v15 = v8;
    AppContainer = BasepCreateAppContainer(v11, v6, a3);
  }
  else
  {
    AppContainer = BasepCreateLowBox(TokenHandle, a2, a3);
  }
  if ( AppContainer >= 0 )
    return 1LL;
  BaseSetLastNTError(AppContainer);
  return 0LL;
}
