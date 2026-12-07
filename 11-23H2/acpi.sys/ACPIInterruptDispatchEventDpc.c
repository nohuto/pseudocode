/*
 * XREFs of ACPIInterruptDispatchEventDpc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ACPIGpeEnableDisableEvents
 *     ACPIGpeIndexToByteIndex
 *     ACPIWriteGpeStatusRegister
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     memmove
 *     OSNotifyDeviceWakeByGPEEvent
 *     WPP_RECORDER_SF_d
 */

void __fastcall ACPIInterruptDispatchEventDpc(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  char v4; // r14
  size_t v5; // r15
  __int64 v6; // rdx
  size_t v7; // r8
  char v8; // al
  _BYTE *v9; // rcx
  unsigned int i; // ebx
  unsigned __int8 v11; // r10
  unsigned __int8 v12; // r13
  unsigned int v13; // r8d
  int v14; // edx
  unsigned __int8 v15; // cl
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // r12d
  int v19; // r12d
  unsigned int v20; // edx
  __int64 v21; // rcx
  unsigned int v22; // edi
  __int64 v23; // rbx
  unsigned __int8 v24; // si
  char v25[8]; // [rsp+30h] [rbp-71h]
  unsigned __int8 v26; // [rsp+38h] [rbp-69h]
  unsigned int v27; // [rsp+3Ch] [rbp-65h]
  HANDLE hHeap; // [rsp+40h] [rbp-61h] BYREF
  _OWORD v29[6]; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v30[32]; // [rsp+A8h] [rbp+7h] BYREF

  v4 = 0;
  HIBYTE(v27) = 0;
  v5 = *((unsigned __int16 *)AcpiInformation + 51);
  KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
  AcpiGpeDpcScheduled = 0;
  if ( !AcpiGpeDpcRunning )
  {
    AcpiGpeDpcRunning = 1;
    memset(v29, 0, 32);
    do
    {
      AcpiGpeWorkDone = 0;
      if ( (_DWORD)v5 )
      {
        v6 = 0LL;
        v7 = v5;
        do
        {
          v8 = *((_BYTE *)GpeRunMethod + v6);
          *((_BYTE *)GpeRunMethod + v6) = 0;
          *((_BYTE *)&v29[4] + v6) = v8;
          *((_BYTE *)&v29[2] + v6) = *((_BYTE *)GpeIsLevel + v6);
          v9 = GpeComplete;
          *((_BYTE *)v29 + v6) |= *((_BYTE *)GpeComplete + v6);
          v9[v6++] = 0;
          --v7;
        }
        while ( v7 );
      }
      memmove(v30, GpeWakeEnable, v5);
      KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
      for ( i = 0; i < (unsigned int)v5; v4 = 0 )
      {
        v11 = *((_BYTE *)&v29[2] + i);
        v12 = *((_BYTE *)&v29[4] + i);
        v26 = v11;
        while ( v12 )
        {
          v13 = *((unsigned __int16 *)AcpiInformation + 43);
          v14 = FirstSetLeftBit[v12];
          v15 = FirstSetLeftBit[v12];
          v16 = 1 << v15;
          v12 &= ~(unsigned __int8)(1 << v15);
          if ( i >= v13 + *((unsigned __int16 *)AcpiInformation + 49) )
          {
            KeBugCheckEx(0xA5u, 0x17uLL, v14 + 8 * i, 2uLL, 0LL);
          }
          if ( i >= v13 )
          {
            v17 = *((unsigned __int16 *)AcpiInformation + 50) + 8 * (i - v13);
          }
          else
          {
            v17 = 8 * i;
          }
          v18 = v17 + v14;
          if ( ((unsigned __int8)v16 & *((_BYTE *)GpeHandlerType + i)) != 0 )
          {
            hHeap = 0LL;
            LOBYTE(v27) = i;
            BYTE1(v27) = 1 << v15;
            BYTE2(v27) = v11;
            byte_1C006E3DF = ((unsigned __int8)v16 & v11) != 0 ? 76 : 69;
            byte_1C006E3E0 = HexDigit[(unsigned __int64)v18 >> 4];
            byte_1C006E3E1 = HexDigit[v18 & 0xF];
            if ( (int)AMLIGetNameSpaceObject(byte_1C006E3D8, 0LL, &hHeap, 0) >= 0 )
            {
              v19 = AMLIAsyncEvalObject((__int64 *)hHeap, 0LL, 0, 0LL, ACPIInterruptEventCompletion, v27);
              AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
              if ( v19 < 0 )
              {
                KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
                *((_BYTE *)GpeRunMethod + i) |= v16;
                if ( !AcpiGpeDpcScheduled )
                {
                  AcpiGpeDpcScheduled = 1;
                  KeSetTimer(&AcpiGpeTimer, (LARGE_INTEGER)-20000000LL, &AcpiGpeDpc);
                }
                KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
              }
              else if ( v19 != 259 )
              {
                v4 |= v16;
              }
            }
          }
          else
          {
            if ( ((unsigned __int8)v16 & v30[i]) != 0 )
            {
              OSNotifyDeviceWakeByGPEEvent(v18, i, v16, (__int64)AcpiInformation);
            }
            else
            {
              v20 = *(unsigned __int8 *)((unsigned int)ACPIGpeIndexToByteIndex(v18) + GpeMap);
              if ( v20 >= GpeVectorTableSize )
              {
                goto LABEL_28;
              }
              _mm_lfence();
              v21 = *((_QWORD *)GpeVectorTable + 2 * v20 + 1);
              if ( v21 )
              {
                (*(void (__fastcall **)(__int64, _QWORD))(v21 + 8))(v21, *(_QWORD *)(v21 + 16));
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v25 = v18;
                WPP_RECORDER_SF_d(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x16u,
                  0xAu,
                  &WPP_f0951bc89be93806c5bfad28f4f33887_Traceguids,
                  *(_QWORD *)v25);
              }
            }
            v4 |= v16;
          }
LABEL_28:
          v11 = v26;
        }
        *((_BYTE *)v29 + i++) |= v4;
      }
      KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
    }
    while ( AcpiGpeWorkDone );
    v22 = 0;
    if ( (_DWORD)v5 )
    {
      v23 = 0LL;
      do
      {
        v24 = *((_BYTE *)v29 + v23);
        if ( (v24 & *((_BYTE *)&v29[2] + v23)) != 0 )
        {
          ACPIWriteGpeStatusRegister(v22, v24 & *((_BYTE *)&v29[2] + v23));
        }
        ++v22;
        *((_BYTE *)GpePending + v23) &= ~v24;
        *((_BYTE *)GpeCurEnable + v23) |= v24 & (*((_BYTE *)GpeWakeEnable + v23) | *((_BYTE *)GpeEnable + v23) & ~*((_BYTE *)GpeWakeHandler + v23));
        ++v23;
      }
      while ( v22 < (unsigned int)v5 );
    }
    AcpiGpeDpcRunning = 0;
    ACPIGpeEnableDisableEvents(1);
  }
  KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
}
