/*
 * XREFs of ?StartComposition@CDwmAppHost@@AEAAJXZ
 * Callers:
 *     ?Run@CDwmAppHost@@QEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StartKernelRedirection@CDwmAppHost@@AEAAJXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CDwmAppHost::StartComposition(CDwmAppHost *this)
{
  signed __int32 v1; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned __int32 v5; // ebx
  HANDLE CurrentProcess; // rax
  signed __int32 v7; // eax
  __int64 v8; // rdx
  CDwmAppHost *v9; // rcx
  __int64 v10; // r8
  signed __int32 started; // eax
  CDwmAppHost *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = this;
  v1 = MilCompositionEngine_Initialize(15LL, (__int64)&v13);
  v5 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v1, 0x129u);
  }
  else
  {
    if ( (Microsoft_Windows_Dwm_DwmEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v3, v2, v4);
    }
    CurrentProcess = GetCurrentProcess();
    D3DKMTSetProcessSchedulingPriorityClass((__int64)CurrentProcess, 5LL);
    v7 = DwmClientStartup((__int64)&g_dwmAppHost);
    v5 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v7, 0x131u);
    }
    else
    {
      started = CDwmAppHost::StartKernelRedirection(v9, v8, v10);
      v5 = started;
      if ( started < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, started, 0x133u);
      }
      else
      {
        LOBYTE(word_140016B88) = 1;
      }
    }
  }
  return v5;
}
