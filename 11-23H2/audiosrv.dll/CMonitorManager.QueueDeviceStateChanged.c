/*
 * XREFs of ?QueueDeviceStateChanged@CMonitorManager@@AEAAJKPEBG@Z
 * Callers:
 *     ?OnDeviceAdded@CMonitorManager@@EEAAJPEBG@Z
 *     ?OnDeviceRemoved@CMonitorManager@@EEAAJPEBG@Z
 *     ?OnDeviceStateChanged@CMonitorManager@@EEAAJPEBGK@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GDeviceStateChangedContext@CMonitorManager@@QEAAPEAXI@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CMonitorManager::QueueDeviceStateChanged(_RTL_CRITICAL_SECTION *pv, int a2, char *a3)
{
  char *v6; // rdx
  __int64 v7; // r8
  _LIST_ENTRY *v8; // r14
  unsigned int v9; // r15d
  __int64 v10; // rbx
  unsigned __int64 Flink_low; // r13
  unsigned __int64 v12; // r12
  _LIST_ENTRY *Flink; // rcx
  __int64 v14; // r15
  _TP_WORK *ThreadpoolWork; // rbx
  _RTL_CRITICAL_SECTION *v16; // rsi
  unsigned __int64 DebugInfo_low; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  int v20; // r8d
  ULONG_PTR *i; // rcx
  _RTL_CRITICAL_SECTION_DEBUG *SpinCount; // rcx
  ULONG_PTR v23; // rax
  _RTL_CRITICAL_SECTION_DEBUG **v24; // rax
  signed int LastError; // eax
  CMonitorManager::DeviceStateChangedContext *v27; // [rsp+28h] [rbp-50h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp-38h] BYREF
  char v29; // [rsp+48h] [rbp-30h]

  v8 = (_LIST_ENTRY *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v8->Flink = (_LIST_ENTRY *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
    LODWORD(v8->Blink) = a2;
    v9 = 0;
    v8[1].Flink = 0LL;
  }
  else
  {
    v9 = 0;
    v8 = 0LL;
  }
  v27 = (CMonitorManager::DeviceStateChangedContext *)v8;
  if ( !v8 )
  {
    v9 = -2147024882;
    goto LABEL_29;
  }
  if ( !a3 )
  {
    goto LABEL_41;
  }
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( *(_WORD *)&a3[2 * v10] );
  if ( !(_DWORD)v10 )
  {
LABEL_41:
    ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)v8);
    goto LABEL_17;
  }
  Flink_low = LODWORD(v8->Flink[-1].Flink);
  v12 = (a3 - (char *)v8->Flink) >> 1;
  if ( ((1 - LODWORD(v8->Flink[-1].Blink)) | (HIDWORD(v8->Flink[-1].Flink) - (int)v10)) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)&v8->Flink, v10);
  }
  Flink = v8->Flink;
  v14 = 2LL * (int)v10;
  if ( v12 <= Flink_low )
  {
    v6 = (char *)Flink + 2 * v12;
    if ( !v14 )
    {
      goto LABEL_14;
    }
    if ( Flink && v6 )
    {
      memmove_0(Flink, v6, 2LL * (int)v10);
      goto LABEL_14;
    }
  }
  else
  {
    if ( !v14 )
    {
      goto LABEL_14;
    }
    if ( Flink )
    {
      memcpy_0(Flink, a3, 2LL * (int)v10);
      goto LABEL_14;
    }
  }
  *(_DWORD *)_o__errno(Flink, v6, v7) = 22;
  invalid_parameter_noinfo();
LABEL_14:
  if ( (int)v10 < 0 || (int)v10 > SHIDWORD(v8->Flink[-1].Flink) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  LODWORD(v8->Flink[-1].Flink) = v10;
  *(_WORD *)((char *)&v8->Flink->Flink + v14) = 0;
  v9 = 0;
LABEL_17:
  ThreadpoolWork = CreateThreadpoolWork(CMonitorManager::OnHandleDeviceStateChanged, pv, 0LL);
  v8[1].Flink = (_LIST_ENTRY *)ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    lpCriticalSection = pv + 4;
    v29 = 0;
    ATL::CCritSecLock::Lock(&lpCriticalSection);
    v16 = *(_RTL_CRITICAL_SECTION **)&pv[5].LockCount;
    if ( pv[5].SpinCount )
    {
LABEL_25:
      SpinCount = (_RTL_CRITICAL_SECTION_DEBUG *)pv[5].SpinCount;
      v23 = *(_QWORD *)&SpinCount->Type;
      v27 = 0LL;
      SpinCount->ProcessLocksList.Flink = v8;
      pv[5].SpinCount = v23;
      SpinCount->CriticalSection = v16;
      *(_QWORD *)&SpinCount->Type = 0LL;
      ++pv[5].OwningThread;
      v24 = *(_RTL_CRITICAL_SECTION_DEBUG ***)&pv[5].LockCount;
      if ( v24 )
      {
        *v24 = SpinCount;
      }
      else
      {
        pv[5].DebugInfo = SpinCount;
      }
      *(_QWORD *)&pv[5].LockCount = SpinCount;
      ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))pv->DebugInfo->CriticalSection)(pv);
      SubmitThreadpoolWork(ThreadpoolWork);
      if ( v29 )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      goto LABEL_29;
    }
    DebugInfo_low = LODWORD(pv[6].DebugInfo);
    if ( LODWORD(pv[6].DebugInfo) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / DebugInfo_low < 0x18 )
      {
        goto LABEL_49;
      }
      v18 = 24 * DebugInfo_low;
    }
    else
    {
      v18 = 0LL;
    }
    v19 = malloc(v18 + 8);
    if ( v19 )
    {
      *v19 = pv[5].LockSemaphore;
      pv[5].LockSemaphore = v19;
      v20 = LODWORD(pv[6].DebugInfo) - 1;
      for ( i = &v19[2 * v20 + 1 + (unsigned int)v20]; v20 >= 0; --v20 )
      {
        *i = pv[5].SpinCount;
        pv[5].SpinCount = (ULONG_PTR)i;
        i -= 3;
      }
      goto LABEL_25;
    }
LABEL_49:
    ATL::AtlThrowImpl(-2147024882);
  }
  LastError = GetLastError();
  v9 = LastError;
  if ( LastError > 0 )
  {
    v9 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids, v9);
  }
LABEL_29:
  if ( v27 )
  {
    CMonitorManager::DeviceStateChangedContext::`scalar deleting destructor'(v27);
  }
  return v9;
}
