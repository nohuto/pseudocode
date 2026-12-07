/*
 * XREFs of ACPIInterruptDispatchEventDpc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ACPICheckForInterruptStorm
 *     ACPIGpeEnableDisableEvents
 *     ACPIGpeIndexToByteIndex
 *     AMLIDebugger
 *     AMLIDereferenceHandleEx
 *     AsyncEvalObject
 *     ConPrintf
 *     CreateObjectHandle
 *     DereferenceObjectEx
 *     GetBaseObject
 *     GetNameSpaceObjectNoLock
 *     GetObjectPath
 *     memmove
 *     OSNotifyDeviceWakeByGPEEvent
 *     PrintDebugMessage
 *     Simulator_AllocAndInitTestData
 *     Simulator_Copy_Arguments
 *     Simulator_Free_Arguments
 *     Simulator_TestNotify
 *     Simulator_TestNotifyRet
 *     WPP_RECORDER_SF_D
 */

void __fastcall ACPIInterruptDispatchEventDpc(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  size_t v4; // r14
  size_t v5; // rax
  __int64 v6; // rdx
  size_t v7; // r8
  char v8; // cl
  char *v9; // rax
  char *v10; // rcx
  __int64 v11; // rbx
  unsigned __int8 v12; // r15
  char v13; // si
  unsigned __int8 v14; // r12
  unsigned int v15; // esi
  __int64 v16; // rbx
  unsigned __int8 v17; // di
  int v18; // r9d
  unsigned int v19; // ecx
  unsigned int v20; // r13d
  __int64 v21; // r9
  char v22; // al
  char v23; // cl
  unsigned __int64 v24; // rax
  size_t v25; // r13
  _BYTE *Pool2; // rax
  int NameSpaceObjectNoLock; // r13d
  __int64 v28; // rdx
  HANDLE v29; // rdx
  _BYTE *v30; // rcx
  __int64 BaseObject; // rax
  __int64 v32; // r13
  int v33; // r13d
  int (__fastcall *v34)(__int64); // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  _DWORD *v41; // rcx
  PVOID v42; // rax
  __int64 v43; // rax
  bool v44; // zf
  _BYTE *ObjectPath; // rax
  struct _KTHREAD *CurrentThread; // rdx
  int v47; // eax
  void *v48; // r8
  PVOID v49; // rcx
  char v50[8]; // [rsp+28h] [rbp-D8h]
  char v51[8]; // [rsp+40h] [rbp-C0h] BYREF
  KIRQL v52; // [rsp+48h] [rbp-B8h]
  unsigned int v53; // [rsp+4Ch] [rbp-B4h]
  char v54[4]; // [rsp+50h] [rbp-B0h]
  HANDLE hHeap; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h]
  PVOID v57; // [rsp+68h] [rbp-98h] BYREF
  PVOID Argument1; // [rsp+70h] [rbp-90h]
  __int64 v59; // [rsp+78h] [rbp-88h] BYREF
  __int64 (__fastcall *v60)(); // [rsp+80h] [rbp-80h]
  __int64 v61; // [rsp+88h] [rbp-78h]
  size_t v62; // [rsp+90h] [rbp-70h]
  __int64 v63; // [rsp+98h] [rbp-68h]
  char v64; // [rsp+A7h] [rbp-59h]
  __int128 v65; // [rsp+A8h] [rbp-58h]
  _OWORD v66[5]; // [rsp+B8h] [rbp-48h]
  _BYTE v67[40]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v68[128]; // [rsp+130h] [rbp+30h] BYREF

  v53 = 0;
  v4 = *((unsigned __int16 *)AcpiInformation + 51);
  KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
  AcpiGpeDpcScheduled = 0;
  if ( AcpiGpeDpcRunning )
  {
    KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
  }
  else
  {
    v5 = (unsigned int)v4;
    AcpiGpeDpcRunning = 1;
    v65 = 0LL;
    v62 = (unsigned int)v4;
    v66[0] = 0LL;
    while ( 1 )
    {
      AcpiGpeWorkDone = 0;
      if ( (_DWORD)v4 )
      {
        v6 = 0LL;
        v7 = v4;
        do
        {
          v8 = *((char *)GpeRunMethod + v6++);
          *((char *)GpeRunMethod + v6 - 1) = 0;
          v9 = (char *)GpeIsLevel;
          *((_BYTE *)&v66[2] + v6 + 15) = v8;
          *((_BYTE *)v66 + v6 + 15) = v9[v6 - 1];
          v10 = (char *)GpeComplete;
          *(&v64 + v6) |= *((char *)GpeComplete + v6 - 1);
          v10[v6 - 1] = 0;
          --v7;
        }
        while ( v7 );
        v5 = v4;
        v62 = v4;
      }
      memmove(v67, GpeWakeEnable, v5);
      KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
      v11 = 0LL;
      if ( (_DWORD)v4 )
      {
        while ( 1 )
        {
          v12 = *((_BYTE *)&v66[3] + v11);
          v13 = 0;
          v14 = *((_BYTE *)&v66[1] + v11);
          if ( v12 )
          {
            break;
          }
LABEL_9:
          *((_BYTE *)&v66[-1] + v11) |= v13;
          v11 = (unsigned int)(v11 + 1);
          if ( (unsigned int)v11 >= (unsigned int)v4 )
          {
            goto LABEL_10;
          }
        }
        while ( 1 )
        {
          v18 = FirstSetLeftBit[v12];
          v19 = *((unsigned __int16 *)AcpiInformation + 43);
          *(_DWORD *)v54 = 1 << FirstSetLeftBit[v12];
          v12 &= ~v54[0];
          if ( (unsigned int)v11 >= v19 + *((unsigned __int16 *)AcpiInformation + 49) )
          {
            KeBugCheckEx(0xA5u, 0x17uLL, (unsigned int)(v18 + 8 * v11), 2uLL, 0LL);
          }
          if ( (unsigned int)v11 >= v19 )
          {
            v20 = v18 + *((unsigned __int16 *)AcpiInformation + 50) + 8 * (v11 - v19);
          }
          else
          {
            v20 = v18 + 8 * v11;
          }
          ACPICheckForInterruptStorm(v20);
          if ( (v54[0] & *((_BYTE *)GpeHandlerType + v11)) == 0 )
          {
            if ( (v54[0] & v67[v11]) != 0 )
            {
              OSNotifyDeviceWakeByGPEEvent(v20, (unsigned int)v11, *(unsigned int *)v54, v21);
              v13 |= v54[0];
            }
            else
            {
              v37 = *(unsigned __int8 *)((unsigned int)ACPIGpeIndexToByteIndex(v20) + GpeMap);
              if ( v37 < GpeVectorTableSize )
              {
                _mm_lfence();
                v38 = *((_QWORD *)GpeVectorTable + 2 * v37 + 1);
                if ( v38 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(v38 + 8))(v38, *(_QWORD *)(v38 + 16));
                }
                else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v50 = v20;
                  WPP_RECORDER_SF_D(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    0x16u,
                    0xAu,
                    (LPGUID)&WPP_87274692d92b3c10bf5c12577f577a30_Traceguids,
                    *(_QWORD *)v50);
                }
                v13 |= v54[0];
              }
            }
            goto LABEL_50;
          }
          hHeap = 0LL;
          v22 = 76;
          if ( (v14 & v54[0]) == 0 )
          {
            v22 = 69;
          }
          v23 = v20;
          byte_14008848F = v22;
          v24 = v20;
          v25 = -1LL;
          byte_140088490 = HexDigit[v24 >> 4];
          byte_140088491 = HexDigit[v23 & 0xF];
          do
          {
            ++v25;
          }
          while ( byte_140088488[v25] );
          if ( v25 + 1 < 0x80 )
          {
            break;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v25 + 1, 'ipcA');
          P = Pool2;
          if ( Pool2 )
          {
            goto LABEL_26;
          }
          BYTE1(v53) = v54[0];
          LOBYTE(v53) = v11;
          BYTE2(v53) = v14;
LABEL_50:
          if ( !v12 )
          {
            goto LABEL_9;
          }
        }
        Pool2 = v68;
        P = v68;
LABEL_26:
        memmove(Pool2, byte_140088488, v25);
        *((_BYTE *)P + v25) = 0;
        v52 = ExAcquireSpinLockShared(&ACPINamespaceLock);
        v57 = 0LL;
        dword_140089668 = 0;
        pszDest = 0;
        if ( (gDebugger & 0x1000) != 0 )
        {
          ConPrintf("\nProcess AML Debugger Request.\n");
          _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
          AMLIDebugger(v39);
        }
        if ( *(_BYTE *)P )
        {
          NameSpaceObjectNoLock = GetNameSpaceObjectNoLock((const char *)P, 0LL, (__int64 *)&v57, 0);
          if ( NameSpaceObjectNoLock >= 0 && v57 )
          {
            hHeap = (HANDLE)CreateObjectHandle((__int64)v57);
            DereferenceObjectEx(v28);
          }
          if ( NameSpaceObjectNoLock == 32772 )
          {
            NameSpaceObjectNoLock = 259;
          }
        }
        else
        {
          NameSpaceObjectNoLock = -1073741810;
        }
        ExReleaseSpinLockShared(&ACPINamespaceLock, v52);
        if ( v68 != P )
        {
          ExFreePoolWithTag(P, 0);
        }
        BYTE1(v53) = v54[0];
        LOBYTE(v53) = v11;
        BYTE2(v53) = v14;
        if ( NameSpaceObjectNoLock < 0 )
        {
          goto LABEL_50;
        }
        P = (PVOID)v53;
        v60 = ACPIInterruptEventCompletion;
        v61 = 0LL;
        Argument1 = 0LL;
        dword_140089668 = 0;
        pszDest = 0;
        if ( (gDebugger & 0x1000) != 0 )
        {
          ConPrintf("\nProcess AML Debugger Request.\n");
          _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
          AMLIDebugger(v40);
        }
        v29 = hHeap;
        v30 = *(_BYTE **)hHeap;
        v57 = *(PVOID *)hHeap;
        if ( !g_SimulatorCallbackObject )
        {
          goto LABEL_40;
        }
        v59 = 0LL;
        Argument1 = Simulator_AllocAndInitTestData();
        if ( Argument1 )
        {
          v33 = Simulator_Copy_Arguments(0, 0LL, &v59);
          if ( v33 >= 0 )
          {
            v41 = Argument1;
            v42 = v57;
            *(_DWORD *)Argument1 = 1;
            v41[1] = 2;
            v41[2] = 1;
            *((_QWORD *)v41 + 2) = v42;
            v43 = v59;
            *((_QWORD *)v41 + 3) = 0LL;
            *((_QWORD *)v41 + 4) = 0LL;
            *((_QWORD *)v41 + 5) = v43;
            *((_QWORD *)v41 + 6) = ACPIInterruptEventCompletion;
            *((_QWORD *)v41 + 7) = P;
            v60 = (__int64 (__fastcall *)())&Simulator_AsyncEvalObjectCallBack;
            *((_QWORD *)v41 + 8) = 0LL;
            v33 = Simulator_TestNotify(v41);
            P = Argument1;
            if ( v33 >= 0 )
            {
              v44 = *((_QWORD *)Argument1 + 8) == 1LL;
              P = Argument1;
              if ( v44 )
              {
                v61 = *((_QWORD *)Argument1 + 5);
                P = Argument1;
              }
            }
          }
          if ( !v33 )
          {
            v30 = v57;
            v29 = hHeap;
LABEL_40:
            if ( (v30[64] & 4) != 0 )
            {
              v33 = -1073741738;
              hHeap = v29;
            }
            else
            {
              BaseObject = GetBaseObject((__int64)v30);
              v32 = BaseObject;
              v63 = BaseObject;
              if ( (gDebugger & 8) != 0 )
              {
                ObjectPath = GetObjectPath(BaseObject);
                CurrentThread = KeGetCurrentThread();
                v57 = ObjectPath;
                if ( ObjectPath )
                {
                  PrintDebugMessage(0xBu, CurrentThread, ObjectPath, 0LL, 0LL);
                  ExFreePoolWithTag(v57, 0);
                }
                else
                {
                  PrintDebugMessage(0xBu, CurrentThread, byte_1400753D8, 0LL, 0LL);
                }
              }
              v33 = AsyncEvalObject(v32, 0LL, 0, v61, (__int64)v60, (__int64)P, 1);
              DereferenceObjectEx(v63);
              v29 = hHeap;
              if ( v33 == 32772 )
              {
                v33 = 259;
              }
            }
            if ( g_SimulatorCallbackObject && v33 != 259 )
            {
              if ( Argument1 )
              {
                v47 = Simulator_TestNotifyRet(Argument1, v33);
                v49 = Argument1;
                v33 = v47;
                if ( (unsigned int)(*((_DWORD *)Argument1 + 1) - 1) <= 2 )
                {
                  Simulator_Free_Arguments(*((_DWORD *)Argument1 + 8), *((_QWORD **)Argument1 + 5), v48);
                  v49 = Argument1;
                }
                ExFreePoolWithTag(v49, 0);
                v29 = hHeap;
              }
              else
              {
                v33 = -1073741823;
              }
            }
            goto LABEL_45;
          }
        }
        else
        {
          v33 = -1073741670;
        }
        v29 = hHeap;
LABEL_45:
        AMLIDereferenceHandleEx((volatile signed __int32 *)v29);
        if ( v33 < 0 )
        {
          KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
          *((_BYTE *)GpeRunMethod + v11) |= v54[0];
          if ( !AcpiGpeDpcScheduled )
          {
            AcpiGpeDpcScheduled = 1;
            KeSetTimer(&AcpiGpeTimer, (LARGE_INTEGER)-20000000LL, &AcpiGpeDpc);
          }
          KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
        }
        else if ( v33 != 259 )
        {
          v13 |= v54[0];
        }
        goto LABEL_50;
      }
LABEL_10:
      KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
      if ( !AcpiGpeWorkDone )
      {
        break;
      }
      v5 = v62;
    }
    v15 = 0;
    if ( (_DWORD)v4 )
    {
      v16 = 0LL;
      do
      {
        v17 = *((_BYTE *)&v66[-1] + v16);
        if ( (v17 & *((_BYTE *)&v66[1] + v16)) != 0 )
        {
          v51[0] = v17 & *((_BYTE *)&v66[1] + v16);
          v34 = *(int (__fastcall **)(__int64))(PmHalDispatchTable + 120);
          if ( v15 >= *((unsigned __int16 *)AcpiInformation + 43) )
          {
            if ( v34(7LL) < 0 )
            {
              goto LABEL_14;
            }
            v35 = v15 - *((unsigned __int16 *)AcpiInformation + 43);
            v36 = 7LL;
            goto LABEL_56;
          }
          if ( v34(6LL) >= 0 )
          {
            v35 = v15;
            v36 = 6LL;
LABEL_56:
            (*(void (__fastcall **)(__int64, __int64, char *, __int64, _QWORD))(PmHalDispatchTable + 136))(
              v36,
              v35,
              v51,
              1LL,
              0LL);
          }
        }
LABEL_14:
        ++v15;
        *((_BYTE *)GpePending + v16) &= ~v17;
        *((_BYTE *)GpeCurEnable + v16) |= v17 & (*((_BYTE *)GpeWakeEnable + v16) | *((_BYTE *)GpeEnable + v16) & ~*((_BYTE *)GpeWakeHandler + v16));
        ++v16;
      }
      while ( v15 < (unsigned int)v4 );
    }
    AcpiGpeDpcRunning = 0;
    ACPIGpeEnableDisableEvents(1);
    KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
  }
}
