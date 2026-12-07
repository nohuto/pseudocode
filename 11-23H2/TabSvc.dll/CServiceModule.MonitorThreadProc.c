/*
 * XREFs of ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcAutoStart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z
 *     ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ
 *     __security_check_cookie
 *     WPP_SF_s
 */

__int64 __fastcall CServiceModule::MonitorThreadProc(void *a1)
{
  unsigned int v1; // eax
  __int64 v2; // r8
  int *v3; // r9
  CServiceModule *v4; // rcx
  BOOL v5; // esi
  DWORD v6; // eax
  DWORD v7; // eax
  DWORD v8; // eax
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rbx
  struct CServiceModule::ScmEvent *v13; // rbx
  PSLIST_ENTRY v14; // rax
  __int64 v15; // r8
  int *v16; // r9
  _SLIST_ENTRY *Next; // rcx
  struct CServiceModule::ScmEvent *v18; // rcx
  __int128 v20; // [rsp+30h] [rbp-68h] BYREF
  __int128 v21; // [rsp+40h] [rbp-58h]
  __int128 v22; // [rsp+50h] [rbp-48h]
  HANDLE Handles[4]; // [rsp+60h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x92u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  }
  v1 = time(0LL);
  srand(v1);
  SetEvent(*((HANDLE *)&xmmword_18003EC20 + 1));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabSvcAutoStart>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TabSvcAutoStart>::GetImpl'::`2'::impl,
    1u,
    v2,
    v3);
  CServiceModule::_SetServiceTypeAutoStart(v4);
  CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
  Handles[0] = hEvent;
  Handles[1] = qword_18003EC38;
  Handles[2] = (HANDLE)qword_18003EC48;
  Handles[3] = qword_18003EC18;
  v5 = qword_18003EC18 != 0LL;
  while ( 1 )
  {
    v6 = WaitForMultipleObjectsEx(v5 + 3, Handles, 0, 0xFFFFFFFF, 1);
    if ( v6 == -1 )
    {
      break;
    }
    if ( v6 < 4 )
    {
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( !v7 )
        {
          goto LABEL_30;
        }
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 1 )
          {
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                0x96u,
                (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                "PENSERVICE_CServiceModule::MonitorThreadProc");
            }
            CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
            v21 = 0LL;
            LODWORD(v21) = 11;
            v20 = 0LL;
            v22 = 0LL;
            CServiceModule::_ProcessScmEvent((const void **)&_Module, (struct CServiceModule::ScmEvent *)&v20, v9, v10);
          }
        }
        else
        {
          v11 = SHIDWORD(qword_18003ECB8);
          if ( SHIDWORD(qword_18003ECB8) > 0 )
          {
            v12 = 0LL;
            do
            {
              CServiceModule::_ProcessSessionEvents(
                (CServiceModule *)&_Module,
                *(struct CPenSession **)(qword_18003ECB0 + 8 * v12++));
            }
            while ( v12 < v11 );
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            0x95u,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::MonitorThreadProc");
        }
        v13 = 0LL;
        v14 = InterlockedFlushSList(&ListHead);
        if ( v14 )
        {
          do
          {
            Next = v14->Next;
            v14->Next = (_SLIST_ENTRY *)v13;
            v13 = (struct CServiceModule::ScmEvent *)v14;
            v14 = Next;
          }
          while ( Next );
        }
        while ( v13 )
        {
          CServiceModule::_ProcessScmEvent((const void **)&_Module, v13, v15, v16);
          v18 = v13;
          v13 = *(struct CServiceModule::ScmEvent **)v13;
          _aligned_free(v18);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x93u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  }
LABEL_30:
  SafeCloseKey(&qword_18003EC10);
  SafeCloseHandle(&qword_18003EC18);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x97u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  }
  return 0LL;
}
