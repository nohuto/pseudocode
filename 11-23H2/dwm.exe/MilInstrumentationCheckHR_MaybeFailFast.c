/*
 * XREFs of ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 * Callers:
 *     ?CheckForDwmGroupSid@@YAJXZ
 *     ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 *     ?InitializeWindow@CDwmAppHost@@AEAAJXZ
 *     ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 *     ?LpcSyncFlush@CDwmAppHost@@AEAAJXZ
 *     ?ModifyTokenPrivileges@@YAJXZ
 *     ?ProcessLPCCommand@CDwmAppHost@@AEAAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 *     ?Run@CDwmAppHost@@QEAAJXZ
 *     ?SendComplexSyncRequest@CPortClient@@QEAAJKPEBXFPEAXI1FPEAJ@Z
 *     ?SendSimpleAsyncRequest@CPortClient@@QEAAJK@Z
 *     ?SetDword@CSettingsManager@@AEAAJW4DwmSettingType@@PEBGK@Z
 *     ?StartComposition@CDwmAppHost@@AEAAJXZ
 *     ?StartKernelRedirection@CDwmAppHost@@AEAAJXZ
 *     wWinMain
 * Callees:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 *     ?IsHRInList@@YA_NJQEBJI@Z
 *     ?IsOOM@@YA_NJ@Z
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 */

void __fastcall MilInstrumentationCheckHR_MaybeFailFast(
        unsigned int a1,
        const int *const a2,
        __int64 a3,
        DWORD a4,
        unsigned int a5)
{
  char v7; // al
  int v8; // ecx
  const int *v9; // r10
  unsigned int v10; // r11d
  char v11; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  v7 = IsOOM(a4);
  if ( (a1 & 0x10) != 0 && v7 )
  {
    if ( !v9 || !v10 )
    {
      goto LABEL_11;
    }
  }
  else if ( !v9 || !v10 )
  {
    v9 = (const int *)&unk_140011A50;
    v10 = 10;
  }
  if ( !IsHRInList(v8, v9, v10) )
  {
LABEL_11:
    MilInstrumentationHandleFailure_MaybeFailFast(a4, (const unsigned __int16 *)a1, a5, retaddr);
    return;
  }
  if ( (a1 & 4) != 0 )
  {
    if ( v11 )
    {
      DoStackCapture(a4, a5, retaddr);
    }
  }
}
