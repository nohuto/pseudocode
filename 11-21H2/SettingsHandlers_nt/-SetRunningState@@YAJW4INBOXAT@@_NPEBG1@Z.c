/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801F7F40
 * Callers:
 *     ?SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180054AE0 (-SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18007AFD0 (-Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18007B060 (-Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007F610 (-DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007F660 (-DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x1801F6140 (--$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1801F6FF0 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F70C4 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801F871C (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801F87B0 (--1ATManager@@QEAA@XZ.c)
 *     ??1Accommodation@@QEAA@XZ @ 0x1801F8CD8 (--1Accommodation@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F91F0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801F9FC4 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FCB8C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801FF7AC (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SetRunningState(int a1, unsigned __int8 a2, const WCHAR *a3, char a4)
{
  int v6; // r14d
  int NameOfInboxAT; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rdx
  int IsInteractiveUser; // eax
  const unsigned __int16 *v13; // rdi
  int RunningState; // esi
  struct Accommodation *v15; // rbx
  void *v16; // r8
  int ATProcess; // eax
  struct Accommodation *v18; // rax
  struct Accommodation *v19; // rsi
  StartList *v20; // rcx
  int v21; // r9d
  const unsigned __int16 *v22; // rdx
  HRESULT v23; // eax
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v25[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Directory[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR File[264]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+3B8h]

  v6 = a2;
  v25[0] = (unsigned __int16 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64)v25);
  if ( NameOfInboxAT < 0 )
  {
    v9 = 688LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)NameOfInboxAT);
    v10 = v25[0] - 12;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v25[0] - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 8LL))(*(_QWORD *)v10);
    return (unsigned int)NameOfInboxAT;
  }
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  v13 = v25[0];
  if ( IsInteractiveUser )
  {
    v24 = 0;
    RunningState = GetRunningState(a1, &v24);
    if ( RunningState >= 0 && (v6 != (v24 != 0) || (_BYTE)v6 && a4) )
    {
      ATManager::ATManager((ATManager *)Directory, 1);
      v15 = Accommodation::Open(v13);
      v25[1] = (unsigned __int16 *)v15;
      if ( v15 )
      {
        if ( (_BYTE)v6 )
        {
          if ( a3 && !a1 && !lstrcmpiW(a3, L"/launchnarratorhome") )
            *((_BYTE *)v15 + 85) = 1;
          ATProcess = StartList::Start((StartList *)Directory, v15, v16, 1, 0);
          goto LABEL_23;
        }
        v18 = Accommodation::Open(v13);
        v19 = v18;
        if ( !v18 )
        {
          RunningState = -2147024882;
LABEL_25:
          if ( v15 )
          {
            Accommodation::~Accommodation(v15);
            operator delete(v15);
          }
          ATManager::~ATManager((ATManager *)Directory);
          goto LABEL_34;
        }
        if ( wcscmp_0(*((const wchar_t **)v18 + 5), L"SystemSetting") )
        {
          v22 = (const unsigned __int16 *)*((_QWORD *)v19 + 3);
          if ( v22 )
          {
            *((_BYTE *)v19 + 84) = 1;
            ATProcess = StartList::CreateATProcess(v20, v22, v19, v21);
LABEL_23:
            RunningState = ATProcess;
            goto LABEL_25;
          }
        }
      }
      RunningState = -2147467259;
      goto LABEL_25;
    }
    if ( a1 == 5 && !(_BYTE)v6 )
    {
      v23 = SHGetFolderPathW(0LL, 36, 0LL, 0, Directory);
      NameOfInboxAT = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x61,
          (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
          (const char *)(unsigned int)v23);
        v9 = 729LL;
        goto LABEL_3;
      }
      swprintf_s<260>((wchar_t *)File, L"%s\\Speech\\Common\\sapisvr.exe", Directory);
      ShellExecuteW(0LL, 0LL, File, L"-Shutdown", 0LL, 5);
    }
  }
  else
  {
    RunningState = -2147467259;
  }
LABEL_34:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 - 2, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v13 - 3) + 8LL))(*((_QWORD *)v13 - 3));
  return (unsigned int)RunningState;
}
