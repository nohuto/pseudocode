/*
 * XREFs of ?Initialize@CPipeInstance@@QEAAJXZ
 * Callers:
 *     ?CreateBridgeStreamToTargetStreamGroup@CStreamGroup@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateBridgeStreamToTargetStreamGroup@CStreamInstance@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CSubmixImpl@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 *     ?Initialize@CFormatConverterPipe@@QEAAJPEAUIDeviceGraphObjectCache@@PEBUtWAVEFORMATEX@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@@Z
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ?FixupStreamPipe@CPipeInstance@@AEAAJXZ
 *     ?RemoveDummyProcessNodes@CPipeInstance@@AEAAXXZ
 *     ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPipeInstance::Initialize(CPipeInstance *this)
{
  int v1; // eax
  int v3; // edi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 80);
  if ( v1 == 2 )
  {
    v3 = CPipeInstance::ResolveFormatConflictsLeftRight(this);
    if ( v3 < 0 )
    {
      v7 = 2534LL;
      goto LABEL_16;
    }
  }
  else if ( v1 == 1 )
  {
    v3 = CPipeInstance::ResolveFormatConflictsRightLeft(this);
    if ( v3 < 0 )
    {
      v7 = 2538LL;
      goto LABEL_16;
    }
  }
  else if ( (*(_QWORD *)this || *((_DWORD *)this + 2))
         && (*((_DWORD *)this + 28) == 3 || *((_DWORD *)this + 33) || (*((_BYTE *)this + 136) & 8) != 0) )
  {
    v3 = CPipeInstance::ResolveFormatConflictsLeftRight(this);
    if ( v3 < 0 )
    {
      v7 = 2557LL;
      goto LABEL_16;
    }
  }
  else
  {
    v3 = CPipeInstance::ResolveFormatConflictsRightLeft(this);
    if ( v3 < 0 )
    {
      v7 = 2564LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
  }
  CPipeInstance::RemoveDummyProcessNodes(this);
  v4 = CPipeInstance::FixupStreamPipe((CAPOInstance **)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2572LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
