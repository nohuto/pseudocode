/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 * Callers:
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@CNarratorLaunchNarratorUpdatesLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??0ATManager@@QEAA@H@Z
 *     ??1ATManager@@QEAA@XZ
 *     ??_GAccommodation@@QEAAPEAXI@Z
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z
 *     _anonymous_namespace_::GetNameOfInboxAT
 *     _anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco
 *     wcscmp_0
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
  unsigned int ATProcess; // eax
  struct Accommodation *v17; // rax
  struct Accommodation *v18; // rsi
  StartList *v19; // rcx
  const unsigned __int16 *v20; // rdx
  int ExceptionForShuttingDownSpeechReco; // eax
  int v22; // ebx
  struct Accommodation *v24; // [rsp+20h] [rbp-188h] BYREF
  unsigned __int16 *v25; // [rsp+28h] [rbp-180h] BYREF
  _BYTE v26[352]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v6 = a2;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v25);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64 *)&v25, v8, v9);
  RunningState = NameOfInboxAT;
  v12 = v25;
  if ( NameOfInboxAT < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      708LL,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)NameOfInboxAT);
    goto LABEL_30;
  }
  if ( !(unsigned int)CATUtils::IsInteractiveUser() )
  {
    RunningState = -2147467259;
    goto LABEL_30;
  }
  LODWORD(v24) = 0;
  RunningState = GetRunningState(a1, (int *)&v24, v13, v14);
  if ( RunningState >= 0 && (v6 != ((_DWORD)v24 != 0) || (_BYTE)v6 && a4) )
  {
    ATManager::ATManager((ATManager *)v26, 1);
    v15 = Accommodation::Open(v12);
    v24 = v15;
    if ( v15 )
    {
      if ( (_BYTE)v6 )
      {
        if ( a3 && !a1 )
        {
          if ( lstrcmpiW(a3, L"/launchnarratorhome") )
          {
            if ( !lstrcmpiW(a3, L"/launchnarratorupdates") )
            {
              *((_BYTE *)v15 + 86) = 1;
            }
          }
          else
          {
            *((_BYTE *)v15 + 85) = 1;
          }
        }
        ATProcess = (unsigned int)StartList::Start((Start *)v26, v15, (void *)1);
        goto LABEL_22;
      }
      v17 = Accommodation::Open(v12);
      v18 = v17;
      if ( !v17 )
      {
        RunningState = -2147024882;
LABEL_24:
        if ( v15 )
        {
          Accommodation::`scalar deleting destructor'(v15);
        }
        ATManager::~ATManager((ATManager *)v26);
        goto LABEL_30;
      }
      if ( wcscmp_0(*((const wchar_t **)v17 + 5), L"SystemSetting") )
      {
        v20 = (const unsigned __int16 *)*((_QWORD *)v18 + 3);
        if ( v20 )
        {
          *((_BYTE *)v18 + 84) = 1;
          ATProcess = StartList::CreateATProcess(v19, v20, v18);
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
  v22 = ExceptionForShuttingDownSpeechReco;
  if ( ExceptionForShuttingDownSpeechReco < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      753LL,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)ExceptionForShuttingDownSpeechReco);
    RunningState = v22;
  }
LABEL_30:
  ATL::CStringData::Release((ATL::CStringData *)(v12 - 12));
  return (unsigned int)RunningState;
}
