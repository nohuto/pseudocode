/*
 * XREFs of ??1SH_SSTRING@@QEAA@XZ @ 0x180086990
 * Callers:
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18020F8B0 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$1 @ 0x18023D8A9 (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$2 @ 0x18023D8C2 (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::ObtainURL_::_1_::dtor$1 @ 0x18023DA13 (_SystemSettings--DataModel--CActivationStateSingleton--ObtainURL_--_1_--dtor$1.c)
 *     _CLicensingPage::OpenDialog_::_1_::dtor$0 @ 0x18023DECC (_CLicensingPage--OpenDialog_--_1_--dtor$0.c)
 *     _CLicensingMappings::GetCurrentSKUId_::_1_::dtor$0 @ 0x18023DEF0 (_CLicensingMappings--GetCurrentSKUId_--_1_--dtor$0.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

void __fastcall SH_SSTRING::~SH_SSTRING(SH_SSTRING *this)
{
  __int64 v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)(v1 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    *(_QWORD *)this = 0LL;
  }
}
