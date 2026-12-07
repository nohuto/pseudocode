/*
 * XREFs of ?EvaluateConnectionOwnership@CAudioProcessor@@AEAAJPEAVCConnectionNode@@@Z
 * Callers:
 *     ?AddAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callees:
 *     ?InsertAfter@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAAJPEAVCConnectionNode@@0@Z
 *     ?Remove@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAAJPEAVCConnectionNode@@@Z
 */

__int64 __fastcall CAudioProcessor::EvaluateConnectionOwnership(CAudioProcessor *this, struct CConnectionNode *a2)
{
  __int64 v4; // r12
  char *v5; // r15
  __int64 v6; // r14
  _QWORD *v7; // rdx
  __int64 v8; // rcx

  if ( *((CAudioProcessor **)a2 + 19) == this )
  {
    v4 = *((_QWORD *)a2 + 2);
    v5 = (char *)this + 224;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
    v6 = 0LL;
    v7 = *(_QWORD **)&v5[48 * (*((unsigned __int16 *)v5 + 56) ^ 1LL)];
    while ( v7 )
    {
      v8 = v7[2];
      v7 = (_QWORD *)*v7;
      if ( *(_QWORD *)(v8 + 16) == v4 )
      {
        v6 = v8;
        break;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
    if ( !v6 )
    {
      CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::InsertAfter(
        (__int64)v5,
        (__int64)a2);
    }
  }
  else
  {
    CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::Remove(
      (__int64)this + 224,
      (__int64)a2);
  }
  return 0LL;
}
