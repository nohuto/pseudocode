/*
 * XREFs of ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18008FEB0
 * Callers:
 *     <none>
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180001BFC (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     McGenEventRegister_EventRegister @ 0x18002221C (McGenEventRegister_EventRegister.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008B378 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18023E344 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::OnSingletonInit(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  __int64 v2; // rdx
  char *v3; // rax
  char *v4; // rbx
  int v5; // ebx
  unsigned int v6; // edx
  int v7; // ecx
  HANDLE EventW; // rax
  signed int LastError; // eax
  signed int v10; // eax
  int v11; // eax
  HANDLE v12; // rax
  signed int v13; // eax
  signed int v14; // eax
  HANDLE v15; // rax
  signed int v16; // eax
  signed int v17; // eax
  NTSTATUS v18; // eax
  ULONG ChangeStamp; // [rsp+70h] [rbp+8h] BYREF
  ULONG BufferSize; // [rsp+78h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+80h] [rbp+18h] BYREF
  char *v23; // [rsp+88h] [rbp+20h]

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v22 = &SystemSettings::DataModel::g_licensingDataLock;
  *((_WORD *)this + 992) = 257;
  ChangeStamp = 0;
  McGenEventRegister_EventRegister(
    &Microsoft_Windows_Security_SPP_UX_GenuineCenter,
    v2,
    Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context,
    Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context);
  TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_180374AA0);
  TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_180374190);
  v3 = (char *)operator new(0x650uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  v23 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x650uLL);
    memset_0(v4 + 8, 0, 0x648uLL);
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)this + 21) = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
    v6 = 7218;
    v7 = -2147024882;
LABEL_35:
    CProviderUtils::LogError(v7, v6);
    goto LABEL_38;
  }
  *((_BYTE *)this + 1896) = 0;
  v5 = SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState((SystemSettings::DataModel::CActivationStateSingleton *)((char *)this - 40));
  if ( v5 >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 225) = EventW;
    if ( EventW )
      goto LABEL_43;
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    if ( v5 >= 0 )
    {
LABEL_43:
      if ( RegisterWaitForSingleObject(
             (PHANDLE)this + 226,
             *((HANDLE *)this + 225),
             SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
             (char *)this - 40,
             0xFFFFFFFF,
             0) )
      {
        goto LABEL_15;
      }
      v10 = GetLastError();
      v5 = v10;
      if ( v10 > 0 )
        v5 = (unsigned __int16)v10 | 0x80070000;
      if ( v5 >= 0 )
      {
LABEL_15:
        v11 = SLRegisterWindowsEvent(L"msft:rm/event/licensingstatechanged", *((_QWORD *)this + 225));
        v5 = v11;
        if ( v11 < 0 )
          goto LABEL_34;
        v12 = CreateEventW(0LL, 0, 0, 0LL);
        *((_QWORD *)this + 227) = v12;
        if ( !v12 )
        {
          v13 = GetLastError();
          v5 = v13;
          if ( v13 > 0 )
            v5 = (unsigned __int16)v13 | 0x80070000;
          if ( v5 < 0 )
            goto LABEL_38;
        }
        if ( !RegisterWaitForSingleObject(
                (PHANDLE)this + 228,
                *((HANDLE *)this + 227),
                SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
                (char *)this - 40,
                0xFFFFFFFF,
                0) )
        {
          v14 = GetLastError();
          v5 = v14;
          if ( v14 > 0 )
            v5 = (unsigned __int16)v14 | 0x80070000;
          if ( v5 < 0 )
            goto LABEL_38;
        }
        v11 = SLRegisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged", *((_QWORD *)this + 227));
        v5 = v11;
        if ( v11 < 0 )
        {
LABEL_34:
          v6 = 7214;
          v7 = v11;
          goto LABEL_35;
        }
        v15 = CreateEventW(0LL, 0, 0, 0LL);
        *((_QWORD *)this + 229) = v15;
        if ( v15 )
          goto LABEL_32;
        v16 = GetLastError();
        v5 = v16;
        if ( v16 > 0 )
          v5 = (unsigned __int16)v16 | 0x80070000;
        if ( v5 >= 0 )
        {
LABEL_32:
          if ( RegisterWaitForSingleObject(
                 (PHANDLE)this + 230,
                 *((HANDLE *)this + 229),
                 SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
                 (char *)this - 40,
                 0xFFFFFFFF,
                 0) )
          {
            goto LABEL_33;
          }
          v17 = GetLastError();
          v5 = v17;
          if ( v17 > 0 )
            v5 = (unsigned __int16)v17 | 0x80070000;
          if ( v5 >= 0 )
          {
LABEL_33:
            v11 = SLRegisterWindowsEvent(L"msft:rm/event/policychanged", *((_QWORD *)this + 229));
            v5 = v11;
            if ( v11 < 0 )
              goto LABEL_34;
            BufferSize = 0;
            v18 = NtQueryWnfStateData(&WNF_CI_SMODE_CHANGE, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize);
            v5 = v18 | 0x10000000;
            if ( v18 >= 0 )
              v5 = RtlSubscribeWnfStateChangeNotification(
                     (PVOID *)this + 250,
                     WNF_CI_SMODE_CHANGE,
                     ChangeStamp,
                     SystemSettings::DataModel::CActivationStateSingleton::SModeChangeCallback,
                     0LL,
                     0LL,
                     0,
                     0) | 0x10000000;
          }
        }
      }
    }
  }
LABEL_38:
  if ( *((_DWORD *)this + 440) )
    *((_WORD *)this + 992) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v22);
  return (unsigned int)v5;
}
