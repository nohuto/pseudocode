/*
 * XREFs of ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x18001B250
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800038A0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800050C0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcAutoStart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001C89C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcAutoStart@@@details@wil@@QEAAX_NW4R.c)
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x18001E230 (-StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18001F898 (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z @ 0x18002F840 (-SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CServiceModule::MonitorThreadProc(void *a1)
{
  unsigned int v1; // eax
  __int64 v2; // rdx
  CServiceModule *v3; // rcx
  BOOL v4; // esi
  DWORD v5; // eax
  DWORD v6; // eax
  DWORD v7; // eax
  int v8; // r8d
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rbx
  struct CServiceModule::ScmEvent *v12; // rbx
  PSLIST_ENTRY v13; // rax
  int v14; // r8d
  __int64 v15; // r9
  _SLIST_ENTRY *Next; // rcx
  struct CServiceModule::ScmEvent *v17; // rcx
  __int128 v19; // [rsp+30h] [rbp-68h] BYREF
  __int128 v20; // [rsp+40h] [rbp-58h]
  __int128 v21; // [rsp+50h] [rbp-48h]
  HANDLE Handles[4]; // [rsp+60h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      146LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  v1 = time(0LL);
  srand(v1);
  SetEvent(*((HANDLE *)&xmmword_18003EC20 + 1));
  LOBYTE(v2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabSvcAutoStart>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TabSvcAutoStart>::GetImpl'::`2'::impl,
    v2);
  CServiceModule::_SetServiceTypeAutoStart(v3);
  CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
  Handles[0] = hEvent;
  Handles[1] = qword_18003EC38;
  Handles[2] = (HANDLE)qword_18003EC48;
  Handles[3] = qword_18003EC18;
  v4 = qword_18003EC18 != 0LL;
  while ( 1 )
  {
    v5 = WaitForMultipleObjectsEx(v4 + 3, Handles, 0, 0xFFFFFFFF, 1);
    if ( v5 == -1 )
      break;
    if ( v5 < 4 )
    {
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( !v6 )
          goto LABEL_30;
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                150LL,
                &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::MonitorThreadProc");
            }
            CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
            v20 = 0LL;
            LODWORD(v20) = 11;
            v19 = 0LL;
            v21 = 0LL;
            CServiceModule::_ProcessScmEvent((const void **)&_Module, (struct CServiceModule::ScmEvent *)&v19, v8, v9);
          }
        }
        else
        {
          v10 = SHIDWORD(qword_18003ECB8);
          if ( SHIDWORD(qword_18003ECB8) > 0 )
          {
            v11 = 0LL;
            do
              CServiceModule::_ProcessSessionEvents(
                (CServiceModule *)&_Module,
                *(struct CPenSession **)(qword_18003ECB0 + 8 * v11++));
            while ( v11 < v10 );
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            149LL,
            &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::MonitorThreadProc");
        v12 = 0LL;
        v13 = InterlockedFlushSList(&ListHead);
        if ( v13 )
        {
          do
          {
            Next = v13->Next;
            v13->Next = (_SLIST_ENTRY *)v12;
            v12 = (struct CServiceModule::ScmEvent *)v13;
            v13 = Next;
          }
          while ( Next );
        }
        while ( v12 )
        {
          CServiceModule::_ProcessScmEvent((const void **)&_Module, v12, v14, v15);
          v17 = v12;
          v12 = *(struct CServiceModule::ScmEvent **)v12;
          _aligned_free(v17);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      147LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
LABEL_30:
  SafeCloseKey(&qword_18003EC10);
  SafeCloseHandle(&qword_18003EC18);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      151LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  return 0LL;
}
