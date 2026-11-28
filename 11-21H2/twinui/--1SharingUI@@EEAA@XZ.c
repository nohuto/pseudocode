/*
 * XREFs of ??1SharingUI@@EEAA@XZ @ 0x1803971B0
 * Callers:
 *     ??_GSharingUI@@EEAAPEAXI@Z @ 0x180397520 (--_GSharingUI@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18000376C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180127C38 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ @ 0x180397184 (--1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x18039B52C (-_StopTimers@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::~SharingUI(SharingUI *this)
{
  *(_QWORD *)this = &SharingUI::`vftable';
  SharingUI::_StopTimers(this);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&PerfTrack_Share_TimeToApp_Cancel,
      *((unsigned int *)this + 60));
  ModernShareTelemetry::ModernShareFlow::~ModernShareFlow((SharingUI *)((char *)this + 616));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 568));
  operator delete(*((void **)this + 72));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 544));
  operator delete(*((void **)this + 69));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 520));
  operator delete(*((void **)this + 66));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 64);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 63);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 472);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 440);
  FlowUIBase::~FlowUIBase(this);
}
