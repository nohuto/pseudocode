/*
 * XREFs of IpAttachNlClient
 * Callers:
 *     <none>
 * Callees:
 *     IppRegisterNlClientReceiver
 *     McTemplateK0z_EtwWriteTransfer
 *     WfpAleEndpointCreationHandler
 *     WPP_SF_s
 *     WPP_SF_sd
 */

__int64 __fastcall IpAttachNlClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v7; // rsi
  int v8; // edi
  _DWORD *Pool2; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  _DWORD *v14; // rbx
  __int64 v15; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 result; // rax
  _KPROCESS *CurrentProcess; // rax
  __int64 v24; // [rsp+20h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF
  __int64 v26; // [rsp+98h] [rbp+10h] BYREF

  v7 = a2 - 376;
  v26 = 0LL;
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'ccLN');
  v14 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)Pool2 = v7;
    Pool2[2] = 1667461193;
    v15 = a5;
    *((_QWORD *)v14 + 5) = a5;
    *((_QWORD *)v14 + 4) = a4;
    *((_QWORD *)v14 + 7) = a1;
    if ( (*(_BYTE *)(v15 + 14) & 0x10) == 0
      || (CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v12),
          result = WfpAleEndpointCreationHandler(
                     0LL,
                     *(_WORD *)(*(_QWORD *)(v7 + 16) + 4LL),
                     0,
                     *(unsigned __int16 *)(*((_QWORD *)v14 + 5) + 4LL),
                     CurrentProcess,
                     0LL,
                     0LL,
                     0LL,
                     &v26),
          v8 = result,
          (int)result >= 0) )
    {
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
      *((_QWORD *)v14 + 8) = WorkItem;
      if ( WorkItem )
      {
        *a6 = v14;
        *a7 = *(_QWORD *)(v7 + 456);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 464), &LockHandle);
        while ( *(_DWORD *)(v7 + 472) )
        {
          ;
        }
        if ( IppRegisterNlClientReceiver((__int64 *)v14, v26) )
        {
          v18 = *(_QWORD *)v14;
          v19 = v14 + 4;
          v20 = *(_QWORD *)v14 + 480LL;
          v21 = *(_QWORD *)v20;
          if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
          {
            __fastfail(3u);
          }
          *v19 = v21;
          *((_QWORD *)v14 + 3) = v20;
          *(_QWORD *)(v21 + 8) = v19;
          *(_QWORD *)v20 = v19;
          ++*(_DWORD *)(v18 + 496);
        }
        else
        {
          v8 = -1073741823;
          IoFreeWorkItem(*((PIO_WORKITEM *)v14 + 8));
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v8 < 0 )
        {
          ExFreePoolWithTag(v14, 0);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 3u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
          {
            LODWORD(v24) = v8;
            WPP_SF_sd(
              WPP_GLOBAL_Control->Logger,
              0xDu,
              (__int64)&WPP_36e3b1677cfd30c58c0bc0e8b6d2217e_Traceguids,
              *(const char **)(v7 + 8),
              v24);
          }
        }
        else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && WPP_GLOBAL_Control->Level >= 4u
               && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          WPP_SF_s(
            WPP_GLOBAL_Control->Logger,
            0xCu,
            (__int64)&WPP_36e3b1677cfd30c58c0bc0e8b6d2217e_Traceguids,
            *(const char **)(v7 + 8));
        }
        return (unsigned int)v8;
      }
      else
      {
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v17,
            L"client work item (IPNG)");
        }
        ExFreePoolWithTag(v14, 0);
        return 3221225473LL;
      }
    }
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v13, L"client (IPNG)");
    }
    return 3221225626LL;
  }
  return result;
}
