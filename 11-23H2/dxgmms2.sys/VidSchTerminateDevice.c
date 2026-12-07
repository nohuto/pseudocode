/*
 * XREFs of VidSchTerminateDevice
 * Callers:
 *     VidSchiCreateDeviceInternal
 *     VidSchTerminateAdapter
 * Callees:
 *     ?DdiDestroyDevice@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 *     VidSchControlVSyncDevice
 *     VidSchFlushDevice
 *     VidSchiCloseProcessAdapterInfo
 *     VidSchiDecrementDeviceReference
 */

__int64 __fastcall VidSchTerminateDevice(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *v6; // rdx
  bool v7; // zf
  HANDLE CurrentProcessId; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int i; // ebx
  __int128 v12; // [rsp+70h] [rbp-28h] BYREF

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 2880), 1u);
    _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1696), 1, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 2880));
    v12 = 0LL;
    LODWORD(v12) = 15;
    VidSchFlushDevice(a1, (int *)&v12, 0xFFFFFFFD, 0LL);
    if ( (*(_DWORD *)(a1 + 48) & 1) != 0 )
    {
      v6 = *(struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 **)(a1 + 16);
      if ( v6 )
      {
        ADAPTER_RENDER::DdiDestroyDevice(*(ADAPTER_RENDER **)(v2 + 8), v6);
        v7 = bTracingEnabled == 0;
        *(_QWORD *)(a1 + 16) = 0LL;
        if ( !v7 )
        {
          CurrentProcessId = PsGetCurrentProcessId();
          if ( (byte_1C0076A41 & 4) != 0 )
          {
            McTemplateK0ppqpttqpqp_EtwWriteTransfer(
              v9,
              &EventDestroyDevice,
              v10,
              CurrentProcessId,
              *(_QWORD *)(v2 + 16));
          }
        }
      }
    }
    if ( *(_BYTE *)(v2 + 2212) )
    {
      for ( i = 0; i < *(_DWORD *)(v2 + 40); ++i )
      {
        if ( *(_DWORD *)(a1 + 4LL * i + 1072) )
        {
          *(_DWORD *)(a1 + 4LL * i + 1072) = 1;
          VidSchControlVSyncDevice(a1, 4u, 0, i);
        }
      }
    }
    else if ( *(_DWORD *)(a1 + 1072) )
    {
      *(_DWORD *)(a1 + 1072) = 1;
      VidSchControlVSyncDevice(a1, 4u, 0, 0xFFFFFFFD);
    }
    if ( *(_BYTE *)(a1 + 240) )
    {
      VidSchiCloseProcessAdapterInfo(*(_QWORD *)(a1 + 40), (unsigned int *)v2);
    }
    ExDeleteResourceLite((PERESOURCE)(a1 + 968));
    VidSchiDecrementDeviceReference((char *)a1, 0);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      v4,
      0x40000LL,
      v5,
      (__int64)L"NULL pointer in pVidSchDevice, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
