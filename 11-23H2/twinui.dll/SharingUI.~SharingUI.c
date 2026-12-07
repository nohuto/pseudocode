/*
 * XREFs of ??1SharingUI@@EEAA@XZ
 * Callers:
 *     ??_GSharingUI@@EEAAPEAXI@Z
 * Callees:
 *     ??1FlowUIBase@@UEAA@XZ
 *     ??1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ
 *     ?_StopTimers@SharingUI@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     McTemplateU0q_EventWriteTransfer
 */

void __fastcall SharingUI::~SharingUI(SharingUI *this)
{
  *(_QWORD *)this = &SharingUI::`vftable';
  SharingUI::_StopTimers(this);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &PerfTrack_Share_TimeToApp_Cancel,
      *((unsigned int *)this + 60));
  }
  ModernShareTelemetry::ModernShareFlow::~ModernShareFlow((volatile signed __int32 **)this + 77);
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 568));
  operator delete(*((_QWORD *)this + 72));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 544));
  operator delete(*((_QWORD *)this + 69));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 520));
  operator delete(*((_QWORD *)this + 66));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 64);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 63);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 472);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 440);
  FlowUIBase::~FlowUIBase(this);
}
