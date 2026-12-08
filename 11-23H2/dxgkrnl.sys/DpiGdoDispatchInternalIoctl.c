/*
 * XREFs of DpiGdoDispatchInternalIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ?DmmCanAddPresentPathToClientVidPn@@YAJQEAXIIPEAE@Z
 *     ?DmmGetCurrentIntegerVSyncFromClientVidPnSource@@YAJPEAXIPEAIPEAW4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?DmmIsPresentPathInClientVidPnTopology@@YAJQEAXIIPEAE@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiEnableD3Requests
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkGetAllMonitorDevicesFromSessionView
 *     DxgkPowerOnOffMonitor
 *     DxgkReleaseAdapterCoreSync
 *     DxgkReleaseSessionModeChangeLock
 *     DxgkUseAdapterViewInCurrentSession
 *     memset
 */

__int64 __fastcall DpiGdoDispatchInternalIoctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 v4; // r15
  __int64 v5; // rbx
  _DWORD *UserBuffer; // r12
  __int64 v7; // rdi
  unsigned int Length; // r9d
  __m128i *Parameters; // rsi
  __int64 v10; // r14
  char *v11; // rsi
  int v12; // eax
  int AllMonitorDevicesFromSessionView; // eax
  char v14; // r13
  unsigned int v15; // edi
  char *Pool2; // rax
  unsigned int v17; // edx
  unsigned int v18; // r13d
  __int64 v19; // r8
  __int64 *v20; // rdi
  char *v21; // r13
  char v22; // r12
  int v23; // esi
  _QWORD *v24; // rcx
  bool v25; // al
  unsigned int v26; // r8d
  int v27; // edx
  DXGADAPTER *v28; // rcx
  int v29; // eax
  __int64 v30; // rdi
  PIRP v31; // rcx
  __int64 v33; // r8
  bool v34; // zf
  int CurrentProcessSessionId; // r12d
  int v36; // eax
  int v37; // eax
  unsigned int v38; // edx
  DXGADAPTER *v39; // rcx
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __m128i v43; // xmm0
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  unsigned int v49; // [rsp+30h] [rbp-38h] BYREF
  _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v50; // [rsp+34h] [rbp-34h] BYREF
  size_t Size; // [rsp+38h] [rbp-30h]
  _DWORD *v52; // [rsp+40h] [rbp-28h]
  int v53[4]; // [rsp+48h] [rbp-20h] BYREF
  struct _DEVICE_OBJECT *v54; // [rsp+B0h] [rbp+48h] BYREF
  PIRP Irp; // [rsp+B8h] [rbp+50h]
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v56; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v57; // [rsp+C8h] [rbp+60h] BYREF

  Irp = a2;
  v54 = (struct _DEVICE_OBJECT *)a1;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  UserBuffer = a2->UserBuffer;
  LODWORD(v7) = -1073741637;
  v52 = UserBuffer;
  Length = CurrentStackLocation->Parameters.Read.Length;
  Parameters = (__m128i *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v10 = *(_QWORD *)(*(_QWORD *)(v4 + 32) + 64LL);
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2301967 )
  {
    v43 = *Parameters;
    v44 = *(_QWORD *)(v10 + 24);
    LODWORD(v54) = -1;
    *(__m128i *)v53 = v43;
    v45 = DxgkPowerOnOffMonitor(
            v44,
            1u,
            (unsigned int *)&v54,
            v53,
            1,
            (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)_mm_srli_si128(v43, 8).m128i_i64[0]);
    v7 = v45;
    if ( v45 >= 0 )
    {
      goto LABEL_26;
    }
    goto LABEL_76;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2301979 )
  {
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2301983 )
    {
      *(_QWORD *)(v4 + 184) = Parameters->m128i_i64[0];
      Parameters[1].m128i_i32[0] = *(unsigned __int8 *)(v10 + 1157);
      Parameters[1].m128i_i64[1] = *(_QWORD *)(v10 + 152);
      Parameters[2].m128i_i32[0] = 0;
      if ( !*(_DWORD *)(v4 + 156) )
      {
        v40 = 0;
        if ( *(_BYTE *)(v10 + 1152) == 1 )
        {
          v40 = 0x20000000;
        }
        Parameters[2].m128i_i32[0] = v40;
      }
      LODWORD(v7) = 0;
      v5 = 40LL;
      goto LABEL_26;
    }
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2301995 )
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2302003 )
      {
        if ( Length >= 0x20 && UserBuffer )
        {
          LODWORD(v7) = 0;
          v5 = 32LL;
          *UserBuffer = *(_DWORD *)(*(_QWORD *)(v4 + 40) + 24LL);
          UserBuffer[1] = *(_DWORD *)(v4 + 156);
          *((_QWORD *)UserBuffer + 1) = *(_QWORD *)(v10 + 3912);
          *((_QWORD *)UserBuffer + 2) = *(_QWORD *)(*(_QWORD *)(v10 + 3912) + 404LL);
          *((_QWORD *)UserBuffer + 3) = *(_QWORD *)(*(_QWORD *)(v10 + 3912) + 4636LL);
          goto LABEL_26;
        }
      }
      else
      {
        if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2302019 )
        {
          goto LABEL_26;
        }
        if ( Length >= 8 && UserBuffer )
        {
          LODWORD(v54) = 0;
          v56 = D3DDDI_VSSLO_UNINITIALIZED;
          LODWORD(v7) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1);
          if ( (int)v7 < 0 )
          {
            goto LABEL_26;
          }
          LODWORD(v7) = DmmGetCurrentIntegerVSyncFromClientVidPnSource(
                          *(DXGADAPTER **)(v10 + 3912),
                          *(_DWORD *)(v4 + 156),
                          (unsigned int *)&v54,
                          &v56);
          DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1, v33);
          if ( (int)v7 >= 0 )
          {
            v34 = v56 == D3DDDI_VSSLO_PROGRESSIVE;
            *UserBuffer = (_DWORD)v54;
            *((_BYTE *)UserBuffer + 4) = v34;
            goto LABEL_26;
          }
          v41 = *(unsigned int *)(v4 + 156);
          v42 = 3LL;
LABEL_61:
          WdLogSingleEntry1(v42, v41);
          goto LABEL_26;
        }
      }
LABEL_64:
      LODWORD(v7) = -1073741789;
      goto LABEL_26;
    }
    if ( CurrentStackLocation->Parameters.Create.Options < 8 || !Parameters )
    {
      goto LABEL_64;
    }
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 2301995);
    if ( Parameters->m128i_i32[0] == 1 )
    {
      v36 = *(_DWORD *)(v4 + 192);
      if ( v36 != -1 && v36 != CurrentProcessSessionId )
      {
        v46 = -1073741637LL;
LABEL_68:
        WdLogSingleEntry1(3LL, v46);
        goto LABEL_69;
      }
      if ( (int)DxgkUseAdapterViewInCurrentSession((struct _LUID *)(v10 + 2672), *(_DWORD *)(v4 + 156), 1) < 0 )
      {
LABEL_69:
        Parameters->m128i_i32[1] = 0;
        goto LABEL_45;
      }
      *(_DWORD *)(v4 + 192) = CurrentProcessSessionId;
    }
    else
    {
      v37 = DxgkUseAdapterViewInCurrentSession((struct _LUID *)(v10 + 2672), *(_DWORD *)(v4 + 156), 0);
      if ( *(_DWORD *)(v4 + 192) != CurrentProcessSessionId )
      {
        v46 = v37;
        goto LABEL_68;
      }
      *(_DWORD *)(v4 + 192) = -1;
    }
    Parameters->m128i_i32[1] = 1;
LABEL_45:
    LODWORD(v7) = 0;
    goto LABEL_26;
  }
  v57 = 0;
  v11 = 0LL;
  LOBYTE(v56) = 0;
  v12 = DxgkAcquireSessionModeChangeLock(0);
  v7 = v12;
  if ( v12 < 0 )
  {
LABEL_76:
    v42 = 2LL;
    v41 = v7;
    goto LABEL_61;
  }
  AllMonitorDevicesFromSessionView = DxgkGetAllMonitorDevicesFromSessionView(
                                       (struct _LUID *)(v10 + 2672),
                                       *(_DWORD *)(v4 + 156),
                                       (__int64)&v56,
                                       &v57,
                                       0LL);
  LODWORD(v7) = AllMonitorDevicesFromSessionView;
  if ( (int)(AllMonitorDevicesFromSessionView + 0x80000000) >= 0 && AllMonitorDevicesFromSessionView != -2147483643 )
  {
    v47 = AllMonitorDevicesFromSessionView;
    v48 = 2LL;
LABEL_71:
    WdLogSingleEntry1(v48, v47);
LABEL_74:
    DxgkReleaseSessionModeChangeLock();
    goto LABEL_26;
  }
  v14 = v56;
  v15 = ((_BYTE)v56 != D3DDDI_VSSLO_UNINITIALIZED ? v57 : 0) + *(_DWORD *)(v10 + 3680);
  if ( !v15 )
  {
    goto LABEL_25;
  }
  v50 = D3DKMDT_VOT_HD15;
  LOBYTE(v57) = 0;
  Size = 20 * (v15 + 1);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Size, 'trpD');
  *(_QWORD *)v53 = Pool2;
  v11 = Pool2;
  if ( !Pool2 )
  {
    v47 = -1073741801LL;
    LODWORD(v7) = -1073741801;
    v48 = 6LL;
    goto LABEL_71;
  }
  memset(Pool2, 0, (unsigned int)Size);
  if ( v14 )
  {
    v17 = *(_DWORD *)(v4 + 156);
    v49 = v15;
    LODWORD(v7) = DxgkGetAllMonitorDevicesFromSessionView(
                    (struct _LUID *)(v10 + 2672),
                    v17,
                    (__int64)&v56,
                    &v49,
                    (__int64)v11);
    if ( (int)v7 < 0 )
    {
LABEL_73:
      ExFreePoolWithTag(v11, 0);
      goto LABEL_74;
    }
    v18 = v49;
  }
  else
  {
    v18 = 0;
  }
  KeEnterCriticalRegion();
  Size = v10 + 3320;
  ExAcquireResourceSharedLite((PERESOURCE)(v10 + 3320), 1u);
  LODWORD(v7) = DpiAcquireCoreSyncAccessSafe(v54, 0);
  if ( (int)v7 < 0 )
  {
    ExReleaseResourceLite((PERESOURCE)Size);
    KeLeaveCriticalRegion();
    goto LABEL_73;
  }
  v20 = *(__int64 **)(v10 + 3664);
  v21 = &v11[20 * v18];
  if ( !*(_DWORD *)(v10 + 3680) )
  {
    goto LABEL_22;
  }
  v22 = v56;
  v23 = 0;
  while ( *v20 != *(_QWORD *)(v10 + 3664) )
  {
    if ( *((_DWORD *)v20 + 124) != 1 || *((_BYTE *)v20 + 510) != 1 )
    {
      goto LABEL_20;
    }
    v24 = *(_QWORD **)(v10 + 3912);
    v49 = *((_DWORD *)v20 + 126);
    DmmGetVideoOutputTechnology(v24, v49, &v50, 0LL);
    v25 = IsInternalVideoOutput(v50);
    v26 = v49;
    v21[16] = v25;
    v27 = *(_DWORD *)(v4 + 156);
    v28 = *(DXGADAPTER **)(v10 + 3912);
    LOBYTE(v57) = 0;
    DmmIsPresentPathInClientVidPnTopology(v28, v27, v26, (bool *)&v57);
    if ( !(_BYTE)v57 )
    {
      if ( !*((_BYTE *)v20 + 944) )
      {
        goto LABEL_20;
      }
      v38 = *(_DWORD *)(v4 + 156);
      v39 = *(DXGADAPTER **)(v10 + 3912);
      LOBYTE(v56) = 0;
      if ( (int)DmmCanAddPresentPathToClientVidPn(v39, v38, v49, (unsigned __int8 *)&v56) < 0 || !(_BYTE)v56 )
      {
        goto LABEL_20;
      }
      v29 = 0;
      goto LABEL_19;
    }
    if ( v22 )
    {
      v29 = 1;
LABEL_19:
      *(_DWORD *)v21 = v29 | 0x20000000;
      *((_DWORD *)v21 + 1) = v49;
      *((_QWORD *)v21 + 1) = *(_QWORD *)(v10 + 2672);
      v21 += 20;
    }
LABEL_20:
    v20 = (__int64 *)*v20;
    if ( (unsigned int)++v23 >= *(_DWORD *)(v10 + 3680) )
    {
      break;
    }
  }
  UserBuffer = v52;
  v11 = *(char **)v53;
LABEL_22:
  v30 = *(_QWORD *)(*((_QWORD *)v54->DeviceExtension + 4) + 64LL);
  if ( *(_BYTE *)(v30 + 482) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v30 + 24));
  }
  DxgkReleaseAdapterCoreSync(*(_QWORD *)(v30 + 3912), 1, v19);
  ExReleaseResourceLite((PERESOURCE)(v30 + 3808));
  KeLeaveCriticalRegion();
  ExReleaseResourceLite((PERESOURCE)Size);
  KeLeaveCriticalRegion();
LABEL_25:
  DxgkReleaseSessionModeChangeLock();
  LODWORD(v7) = 0;
  *(_QWORD *)UserBuffer = v11;
  v5 = 8LL;
LABEL_26:
  v31 = Irp;
  Irp->IoStatus.Status = v7;
  v31->IoStatus.Information = v5;
  IofCompleteRequest(v31, 1);
  return (unsigned int)v7;
}
