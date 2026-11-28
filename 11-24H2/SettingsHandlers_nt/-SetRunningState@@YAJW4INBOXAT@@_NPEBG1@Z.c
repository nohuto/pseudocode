/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18027A214
 * Callers:
 *     ?SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18009AB20 (-SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18009AB80 (-SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800A69B0 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D4AB0 (-Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D4B40 (-Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CNarratorLaunchNarratorUpdatesLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D4B90 (-Invoke@CNarratorLaunchNarratorUpdatesLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D9B10 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800DFBF0 (-DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800DFCE0 (-DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180278CA8 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x180278DF0 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1802796F0 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x180279890 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     _anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco @ 0x180279BB4 (_anonymous_namespace_--MakeExceptionForShuttingDownSpeechReco.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180279E64 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x18027A62C (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x18027A6C0 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x18027AF14 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x18027B990 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x18027DC74 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x180282D24 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     wcscmp_0 @ 0x1802AE684 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SetRunningState(int a1, unsigned __int8 a2, const WCHAR *a3, char a4)
{
  int v6; // ebp
  __int64 v8; // r8
  __int64 v9; // r9
  int NameOfInboxAT; // eax
  int RunningState; // esi
  unsigned __int16 *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  struct Accommodation *v15; // rbx
  int v16; // r9d
  int ATProcess; // eax
  struct Accommodation *v18; // rax
  struct Accommodation *v19; // rsi
  StartList *v20; // rcx
  int v21; // r9d
  const unsigned __int16 *v22; // rdx
  int ExceptionForShuttingDownSpeechReco; // eax
  int v24; // ebx
  struct Accommodation *v26; // [rsp+20h] [rbp-188h] BYREF
  unsigned __int16 *v27; // [rsp+28h] [rbp-180h] BYREF
  _BYTE v28[352]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v6 = a2;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v27);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64)&v27, v8, v9);
  RunningState = NameOfInboxAT;
  v12 = v27;
  if ( NameOfInboxAT < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C4,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)NameOfInboxAT);
    goto LABEL_30;
  }
  if ( !CATUtils::IsInteractiveUser() )
  {
    RunningState = -2147467259;
    goto LABEL_30;
  }
  LODWORD(v26) = 0;
  RunningState = GetRunningState(a1, (int *)&v26, v13, v14);
  if ( RunningState >= 0 && (v6 != ((_DWORD)v26 != 0) || (_BYTE)v6 && a4) )
  {
    ATManager::ATManager((ATManager *)v28, 1);
    v15 = Accommodation::Open(v12);
    v26 = v15;
    if ( v15 )
    {
      if ( (_BYTE)v6 )
      {
        if ( a3 && !a1 )
        {
          if ( lstrcmpiW(a3, L"/launchnarratorhome") )
          {
            if ( !lstrcmpiW(a3, L"/launchnarratorupdates") )
              *((_BYTE *)v15 + 86) = 1;
          }
          else
          {
            *((_BYTE *)v15 + 85) = 1;
          }
        }
        ATProcess = StartList::Start((StartList *)v28, v15, 1, v16);
        goto LABEL_22;
      }
      v18 = Accommodation::Open(v12);
      v19 = v18;
      if ( !v18 )
      {
        RunningState = -2147024882;
LABEL_24:
        if ( v15 )
          Accommodation::`scalar deleting destructor'(v15);
        ATManager::~ATManager((ATManager *)v28);
        goto LABEL_30;
      }
      if ( wcscmp_0(*((const wchar_t **)v18 + 5), L"SystemSetting") )
      {
        v22 = (const unsigned __int16 *)*((_QWORD *)v19 + 3);
        if ( v22 )
        {
          *((_BYTE *)v19 + 84) = 1;
          ATProcess = StartList::CreateATProcess(v20, v22, v19, v21);
LABEL_22:
          RunningState = ATProcess;
          goto LABEL_24;
        }
      }
    }
    RunningState = -2147467259;
    goto LABEL_24;
  }
  ExceptionForShuttingDownSpeechReco = anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco(a1, v6);
  v24 = ExceptionForShuttingDownSpeechReco;
  if ( ExceptionForShuttingDownSpeechReco < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F1,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)ExceptionForShuttingDownSpeechReco);
    RunningState = v24;
  }
LABEL_30:
  ATL::CStringData::Release((ATL::CStringData *)(v12 - 12));
  return (unsigned int)RunningState;
}
