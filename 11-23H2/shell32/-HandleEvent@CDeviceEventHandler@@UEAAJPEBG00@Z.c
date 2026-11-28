/*
 * XREFs of ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x18035BB40
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x1801A2DDC (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1801B1190 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     WPP_SF_S @ 0x18026E44C (WPP_SF_S.c)
 *     WPP_SF_SS @ 0x18026E5CC (WPP_SF_SS.c)
 *     ?CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z @ 0x18035AEF4 (-CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18035AFA8 (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?PublishDeviceIDWnf@@YAJPEBG0@Z @ 0x18035D290 (-PublishDeviceIDWnf@@YAJPEBG0@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::HandleEvent(
        CDeviceEventHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  _UNKNOWN **v8; // rcx
  int Instance; // ebx
  int v10; // esi
  struct _DPA *v11; // rax
  CDeviceEventInfo *v12; // rdi
  void *p; // [rsp+60h] [rbp+8h] BYREF

  PublishDeviceIDWnf(a4, a2);
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Au,
      (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids,
      a4,
      (__int64)a2);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( a3 && *a3 && v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
    WPP_SF_S((__int64)v8[2], 0x2Bu, (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids, a3);
  if ( *((_DWORD *)this + 12) )
    SQMAutoPlayAction(0);
  Instance = 0;
  if ( !*((_DWORD *)this + 10) && !*((_DWORD *)this + 11) )
  {
    Instance = CDeviceEventInfo::CreateInstance(
                 (const struct _GUID *)((char *)this + 24),
                 a2,
                 *((_DWORD *)this + 12),
                 a4,
                 *((unsigned __int16 **)this + 2),
                 (struct CDeviceEventInfo **)&p);
    if ( Instance >= 0 )
    {
      v10 = 0;
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
      v11 = CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
      if ( !CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
      {
        v11 = DPA_Create(4);
        CDeviceEventHandler::s_dpaDeviceInterfaceEvents = v11;
      }
      v12 = (CDeviceEventInfo *)p;
      Instance = -2147024882;
      if ( v11 )
      {
        if ( DPA_InsertPtr(v11, 0x7FFFFFFF, p) == -1 )
        {
          if ( !CDeviceEventHandler::s_dpaDeviceInterfaceEvents
            || !*(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
          {
            CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy(&CDeviceEventHandler::s_dpaDeviceInterfaceEvents);
          }
        }
        else
        {
          Instance = 0;
          v12 = 0LL;
          LOBYTE(v10) = CDeviceEventHandler::s_dwThreadIDQueueOwner == 0;
        }
      }
      LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
      if ( v10
        && !(unsigned int)SHQueueUserWorkItem(CDeviceEventHandler::s_ProcessDeviceEvents, 0LL, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !CDeviceEventHandler::s_dwThreadIDQueueOwner )
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy(&CDeviceEventHandler::s_dpaDeviceInterfaceEvents);
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
      }
      if ( v12 )
        CDeviceEventInfo::`scalar deleting destructor'(v12, 1);
    }
  }
  return (unsigned int)Instance;
}
