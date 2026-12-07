/*
 * XREFs of ?GatherDeviceInfoSummaryInformation@CBaseInput@@AEAAXPEAUDEVICEINFO@@PEAK1PEAH11@Z
 * Callers:
 *     ?ApplyRimDevBackedDeviceSummaryInformation@CBaseInput@@AEAAXK@Z
 * Callees:
 *     ?GatherKeyboardDeviceSummaryInfo@CKeyboardProcessor@@QEAAXPEAUDEVICEINFO@@PEAK@Z
 *     _anonymous_namespace_::GetKeyboardProcessor
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CBaseInput::GatherDeviceInfoSummaryInformation(
        CBaseInput *this,
        struct DEVICEINFO *a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  int v8; // eax
  __int16 v10; // r8
  unsigned int v11; // edx
  unsigned int v12; // eax
  CKeyboardProcessor *v13; // rcx
  __int64 v14; // rax
  char v15; // r10

  v8 = *((unsigned __int8 *)a2 + 48);
  if ( *((_QWORD *)a2 + 28) )
  {
    if ( (_BYTE)v8 )
    {
      if ( v8 == 1 )
      {
        if ( anonymous_namespace_::GetKeyboardProcessor((unsigned int)(v8 - 1)) )
        {
          CKeyboardProcessor::GatherKeyboardDeviceSummaryInfo(v13, a2, a7);
        }
      }
      else if ( v8 == 2 && (*((_DWORD *)a2 + 50) & 0x80u) != 0 )
      {
        v14 = *((_QWORD *)a2 + 59);
        if ( v14 )
        {
          if ( (unsigned int)(*(_DWORD *)(v14 + 24) - 1) <= 6 )
          {
            ++*a3;
          }
        }
      }
    }
    else
    {
      v10 = *((_WORD *)a2 + 228);
      ++*a3;
      v11 = *((unsigned __int16 *)a2 + 229);
      v12 = *a6;
      if ( *a6 <= v11 )
      {
        v12 = v11;
      }
      *a6 = v12;
      if ( v10 < 0 )
      {
        v10 &= ~0x8000u;
        *a5 = 1;
      }
      if ( v10 == 32 || v10 == 64 || v10 == 256 )
      {
        ++*a4;
      }
    }
  }
  else if ( (_BYTE)v8 == 2 )
  {
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v15,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        2u,
        0x17u,
        &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids,
        a2);
    }
  }
}
