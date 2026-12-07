/*
 * XREFs of DxgkMiracastQueryMiracastSupportInternal
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     DpiFdoHandleStopDevice
 *     DpiFdoStartAdapter
 *     DpiMiracastFindDisplayAdapterFdo
 *     DxgkMiracastStartMiracastSession
 *     DxgkNetDispQueryMiracastDisplayDeviceSupport
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?IsMiniportListMutexOwnedByCurrentThread@@YAEXZ
 *     DpiEnableD3Requests
 *     DpiMiracastFindDisplayAdapterFdoIhv
 *     DpiMiracastFindRenderAdapterForSession
 *     DpiMiracastGetForcedMode
 *     DpiMiracastQueryMiracastSupportForFDO
 */

__int64 __fastcall DxgkMiracastQueryMiracastSupportInternal(__int64 a1)
{
  char v2; // di
  char v3; // r15
  _LIST_ENTRY *Flink; // rbx
  int ForcedMode; // eax
  int v6; // ebp
  _IO_REMOVE_LOCK *RenderAdapterForSession; // rax
  _IO_REMOVE_LOCK *v8; // r13
  int MiracastSupportForFDO; // ebx
  char v10; // r14
  PVOID v12; // rbp
  char v13; // r13
  PVOID Tag[9]; // [rsp+20h] [rbp-48h] BYREF
  bool v15; // [rsp+78h] [rbp+10h]
  int v16; // [rsp+80h] [rbp+18h] BYREF
  int v17; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0;
  if ( !IsMiniportListMutexOwnedByCurrentThread() )
  {
    AcquireMiniportListMutex();
    v2 = 1;
  }
  v3 = 0;
  v15 = 0;
  Flink = 0LL;
  ForcedMode = DpiMiracastGetForcedMode();
  v6 = ForcedMode;
  if ( ForcedMode == 3 )
  {
    goto LABEL_18;
  }
  if ( ForcedMode == 1 )
  {
    goto LABEL_32;
  }
  RenderAdapterForSession = (_IO_REMOVE_LOCK *)DpiMiracastFindRenderAdapterForSession();
  v8 = RenderAdapterForSession;
  if ( !RenderAdapterForSession )
  {
    goto LABEL_32;
  }
  v16 = 0;
  MiracastSupportForFDO = DpiMiracastQueryMiracastSupportForFDO(RenderAdapterForSession, (__int64)&v16);
  if ( MiracastSupportForFDO < 0 )
  {
    goto LABEL_12;
  }
  v10 = BYTE1(v16);
  Flink = v8[83].Common.RemoveEvent.Header.WaitListHead.Flink;
  v15 = (_BYTE)v16 != 0;
  if ( (!(_BYTE)v16 || !BYTE1(v16)) && v6 != 2 )
  {
LABEL_32:
    Tag[0] = 0LL;
    if ( (int)DpiMiracastFindDisplayAdapterFdoIhv((__int64 *)Tag) < 0 )
    {
      goto LABEL_16;
    }
    v12 = Tag[0];
    if ( !Tag[0] )
    {
      goto LABEL_16;
    }
    v17 = 0;
    v13 = 0;
    v10 = 0;
    if ( (int)DpiMiracastQueryMiracastSupportForFDO((_IO_REMOVE_LOCK *)Tag[0], (__int64)&v17) >= 0 )
    {
      v10 = HIBYTE(v17);
      v13 = BYTE2(v17);
      if ( BYTE2(v17) )
      {
        Flink = (_LIST_ENTRY *)*((_QWORD *)v12 + 334);
        v3 = 1;
      }
    }
    if ( *((_BYTE *)v12 + 484) )
    {
      DpiEnableD3Requests(*((_QWORD *)v12 + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)v12 + 21));
    KeLeaveCriticalRegion();
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)v12 + 2, v12, 0x20u);
    if ( !v13 )
    {
LABEL_16:
      if ( !v15 )
      {
        xmmword_1C0140968 = 0LL;
        dword_1C0140978 = 0;
LABEL_18:
        MiracastSupportForFDO = -1073741637;
        goto LABEL_12;
      }
      v10 = 0;
      v3 = 0;
    }
  }
  DWORD1(xmmword_1C0140968) = dword_1C01408C4;
  LOBYTE(xmmword_1C0140968) = v10;
  BYTE8(xmmword_1C0140968) = v3;
  *(_QWORD *)((char *)&xmmword_1C0140968 + 12) = Flink;
  if ( a1 )
  {
    *(_OWORD *)a1 = xmmword_1C0140968;
    *(_DWORD *)(a1 + 16) = dword_1C0140978;
  }
  MiracastSupportForFDO = 0;
LABEL_12:
  if ( v2 )
  {
    _InterlockedExchange64(&qword_1C01404D8, 0LL);
    KeReleaseMutex(Mutex, 0);
  }
  return (unsigned int)MiracastSupportForFDO;
}
