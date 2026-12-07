/*
 * XREFs of ?ValidateTransactionState@CAudioProcessor@@AEAAJ_K@Z
 * Callers:
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4APO_ACTIVATE_ORDER@@@Z
 *     ?AddAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AttachInputEndpointToConnection@CAudioProcessor@@UEAAJ_K0PEAUIAudioEndpoint@@@Z
 *     ?AttachOutputEndpointToConnection@CAudioProcessor@@UEAAJ_K0PEAUIAudioEndpoint@@@Z
 *     ?DeactivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 *     ?DetachEndpointFromConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioEndpoint@@@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioProcessor::ValidateTransactionState(CAudioProcessor *this, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 96);
  if ( !v2 )
  {
    v4 = 1913LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  if ( a2 != *(_QWORD *)(v2 + 16) )
  {
    v4 = 1916LL;
    goto LABEL_8;
  }
  if ( *((_BYTE *)this + 777) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1919LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x887C0031LL);
    return 2289827889LL;
  }
  else if ( *((_BYTE *)this + 778) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1920LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x887C0032LL);
    return 2289827890LL;
  }
  else
  {
    return 0LL;
  }
}
