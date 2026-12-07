/*
 * XREFs of NtUserSetDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _QdcSdcTranslateStatusDefault
 *     CheckAccessEx
 *     DrvIsDisplayStateCurrent
 *     HMUnlockObject
 *     LogDiagSDC
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall NtUserSetDisplayConfig(
        unsigned int a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v7; // r12
  ULONG64 v8; // r14
  int v9; // edi
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rax
  char v16; // al
  __int64 *v17; // rsi
  int v18; // esi
  int v19; // r15d
  __int64 v20; // rax
  char *v21; // rdx
  int v22; // eax
  ULONG64 v23; // rdx
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v24; // r8
  unsigned int v25; // r14d
  __int64 v26; // rsi
  unsigned int v27; // esi
  unsigned int v28; // eax
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *QuotaZInit; // rax
  int v30; // eax
  int v31; // eax
  ULONG64 v34; // [rsp+68h] [rbp-130h]
  unsigned int v35; // [rsp+84h] [rbp-114h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v36; // [rsp+88h] [rbp-110h]
  __int64 v37; // [rsp+B8h] [rbp-E0h] BYREF
  int v38; // [rsp+C0h] [rbp-D8h]
  int v39[2]; // [rsp+C8h] [rbp-D0h] BYREF
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v40; // [rsp+D0h] [rbp-C8h]
  ULONG64 TickCountQuad; // [rsp+E0h] [rbp-B8h]
  __int64 v42; // [rsp+E8h] [rbp-B0h]
  __int128 v43; // [rsp+F0h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+100h] [rbp-98h]
  _QWORD v45[10]; // [rsp+110h] [rbp-88h] BYREF

  v7 = a1;
  v42 = a5;
  memset(v45, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v45[1]);
  v45[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v45[3]) = 29;
  LOBYTE(v45[6]) = -1;
  v39[0] = 0x2000;
  v39[1] = -1;
  v36 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v35 = 0;
  v37 = 0LL;
  v38 = 0;
  TickCountQuad = SharedUserData.TickCountQuad;
  v8 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v34 = v8;
  v9 = -1073741811;
  v10 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12, v11, v13);
    if ( CurrentProcessWin32Process )
    {
      v12 = -*(_QWORD *)CurrentProcessWin32Process;
      v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v15 )
      {
        if ( (*(_DWORD *)(v15 + 12) & 0x8000) != 0 )
        {
          v12 = (__int64)gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v16 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v16 = 0;
          }
          if ( v16 )
          {
            while ( 1 )
            {
              v17 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v17[2] = 0LL;
              if ( !*(_DWORD *)(*v17 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v17);
            }
          }
        }
      }
    }
  }
  if ( gbVideoInitialized )
  {
    v21 = (char *)gptiCurrent + 432;
    if ( (*((_DWORD *)gptiCurrent + 124) & 0x20000000) != 0 )
    {
      v12 = *(_QWORD *)(*(_QWORD *)v21 + 768LL);
      v22 = *(_DWORD *)(v12 + 24) & 0x10;
    }
    else
    {
      v22 = 0;
    }
    if ( v22 || !CheckAccessEx((int *)(*(_QWORD *)v21 + 896LL), v39, 0) )
    {
      v9 = -1073741790;
      v18 = -2147483647;
      v19 = a3;
      v20 = v8;
    }
    else
    {
      if ( (unsigned int)v7 > 0x400 )
      {
        v18 = -2147483646;
        goto LABEL_17;
      }
      v40 = 0LL;
      v25 = 0;
      if ( !(_DWORD)v7 )
      {
        goto LABEL_53;
      }
      v26 = 216 * v7;
      if ( 216 * v7 )
      {
        if ( ((PsGetCurrentProcessWow64Process(v12, v23, v24) == 0 ? 3 : 0) & (unsigned __int8)a2) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v23 = MmUserProbeAddress;
        if ( v26 + a2 > MmUserProbeAddress || v26 + a2 < a2 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
      }
      v27 = 0;
      v28 = 0;
      v12 = a2;
      while ( v28 < (unsigned int)v7 )
      {
        if ( *(__int64 *)v12 < 0 )
        {
          ++v27;
        }
        ++v28;
        v12 += 216LL;
      }
      if ( v27 )
      {
        QuotaZInit = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                  (NSInstrumentation::CLeakTrackingAllocator *)v12,
                                                                  v23,
                                                                  216LL * v27,
                                                                  0x63447355u);
        v36 = QuotaZInit;
        if ( !QuotaZInit )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        if ( qword_1C028D450 )
        {
          qword_1C028D450(QuotaZInit, &v43, Win32FreePool);
        }
      }
      v24 = v36;
      v40 = v36;
      v23 = 0LL;
      while ( (unsigned int)v23 < (unsigned int)v7 )
      {
        if ( *(__int64 *)a2 < 0 )
        {
          if ( v25 >= v27 )
          {
            v18 = -2147483645;
            v19 = a3;
            v20 = v34;
            goto LABEL_73;
          }
          *(_OWORD *)v24 = *(_OWORD *)a2;
          *((_OWORD *)v24 + 1) = *(_OWORD *)(a2 + 16);
          *((_OWORD *)v24 + 2) = *(_OWORD *)(a2 + 32);
          *((_OWORD *)v24 + 3) = *(_OWORD *)(a2 + 48);
          *((_OWORD *)v24 + 4) = *(_OWORD *)(a2 + 64);
          *((_OWORD *)v24 + 5) = *(_OWORD *)(a2 + 80);
          *((_OWORD *)v24 + 6) = *(_OWORD *)(a2 + 96);
          v12 = (__int64)v24 + 128;
          *((_OWORD *)v24 + 7) = *(_OWORD *)(a2 + 112);
          *((_OWORD *)v24 + 8) = *(_OWORD *)(a2 + 128);
          *((_OWORD *)v24 + 9) = *(_OWORD *)(a2 + 144);
          *((_OWORD *)v24 + 10) = *(_OWORD *)(a2 + 160);
          *((_OWORD *)v24 + 11) = *(_OWORD *)(a2 + 176);
          *((_OWORD *)v24 + 12) = *(_OWORD *)(a2 + 192);
          *((_QWORD *)v24 + 26) = *(_QWORD *)(a2 + 208);
          if ( *(__int64 *)v24 >= 0 )
          {
            v9 = -1073741790;
            v18 = -2147483644;
            v19 = a3;
            v20 = v34;
            goto LABEL_73;
          }
          ++v25;
          v24 = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)((char *)v24 + 216);
          v40 = v24;
        }
        v23 = (unsigned int)(v23 + 1);
        a2 += 216LL;
      }
      if ( v25 == v27 )
      {
LABEL_53:
        v35 = v25;
        if ( a4 )
        {
          if ( ((PsGetCurrentProcessWow64Process(v12, v23, v24) == 0 ? 3 : 0) & (unsigned __int8)a4) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( a4 + 12 > MmUserProbeAddress || a4 + 12 < a4 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          v37 = *(_QWORD *)a4;
          v38 = *(_DWORD *)(a4 + 8);
        }
        if ( gfSwitchInProgress )
        {
          v18 = -2147483643;
          goto LABEL_16;
        }
        if ( !(unsigned int)UserIsWddmConnectedSession() )
        {
          v9 = -1073741790;
          v18 = -2147483642;
          goto LABEL_17;
        }
        if ( a4 && !(unsigned int)DrvIsDisplayStateCurrent(1LL, &v37) )
        {
          v9 = -1071774921;
          v18 = -2147483641;
          v19 = a3;
          v20 = v34;
          goto LABEL_74;
        }
        v18 = 18;
        v19 = a3;
        v30 = xxxUserSetDisplayConfig(v25, v36, a3, 0, 0LL, 1, v42, 0LL, 0LL, (__int64)v45, 0LL);
        v9 = v30;
        if ( v30 == -2147483643 )
        {
          v9 = -1073741789;
        }
        else if ( v30 != -1073741789 && (a3 & 0x10000) == 0 )
        {
          if ( v30 == -1071774970 )
          {
            v9 = -2147023286;
          }
          else
          {
            v9 = QdcSdcTranslateStatusDefault(v30);
          }
        }
        v20 = v34;
      }
      else
      {
        v18 = -2147483645;
        v19 = a3;
        v20 = v34;
      }
    }
LABEL_73:
    if ( v18 == 18 )
    {
      goto LABEL_78;
    }
    goto LABEL_74;
  }
  v18 = 0x80000000;
LABEL_16:
  v9 = -1073741823;
LABEL_17:
  v19 = a3;
  v20 = v34;
LABEL_74:
  LogDiagSDC(v35, (__int64)v36, v19, v9, 0, v18, v20, 0, 0LL);
LABEL_78:
  if ( v9 < 0 )
  {
    if ( a4 && !(unsigned int)DrvIsDisplayStateCurrent(0LL, &v37) )
    {
      v9 = -1071774921;
    }
  }
  else
  {
    if ( qword_1C028E060 )
    {
      v31 = qword_1C028E060();
    }
    else
    {
      v31 = -1073741637;
    }
    if ( v31 >= 0 && qword_1C028E068 )
    {
      qword_1C028E068();
    }
  }
  if ( v36 && qword_1C028D558 )
  {
    qword_1C028D558(&v43);
  }
  UserSessionSwitchLeaveCrit(v12);
  return (unsigned int)v9;
}
