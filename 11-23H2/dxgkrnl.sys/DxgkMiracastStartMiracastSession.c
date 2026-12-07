/*
 * XREFs of DxgkMiracastStartMiracastSession
 * Callers:
 *     DxgkNetDispStartMiracastDisplayDevice
 * Callees:
 *     ??_GMIRACAST_CHUNK_LIST@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?AllocateNewChunks@MIRACAST_CHUNK_LIST@@QEAAEK@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiEnableD3Requests
 *     DpiMiracastBroadcastDeviceStateChange
 *     DpiMiracastDdiMiracastCreateContext
 *     DpiMiracastDdiMiracastDestroyContext
 *     DpiMiracastEtwLogStartMiracastSessionStage
 *     DpiMiracastFindDisplayAdapterFdo
 *     DpiMiracastGetDeviceContextFromName
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastSendAsyncUserModeRequest
 *     DpiMiracastSendSyncUserModeRequest
 *     DxgkMiracastQueryMiracastSupportInternal
 *     McTemplateK0pxzqq_EtwWriteTransfer
 *     McTemplateK0qqqz_EtwWriteTransfer
 *     McTemplateK0qqz_EtwWriteTransfer
 *     memmove
 *     memset
 *     TraceLoggingWriteMiracastSessionStart
 *     TraceLoggingWriteMiracastStartSessionEntry
 */

__int64 __fastcall DxgkMiracastStartMiracastSession(unsigned __int16 *a1, _KEVENT *a2, int *a3)
{
  __int64 v3; // rbx
  int v5; // r14d
  __int64 v6; // rsi
  char *v7; // r12
  __int128 v8; // xmm0
  int v9; // r15d
  __int64 DeviceContextFromName; // rdi
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  unsigned int v18; // r13d
  char *Pool2; // rax
  int DisplayAdapterFdo; // eax
  char v21; // r13
  __int64 v22; // rcx
  unsigned __int16 *v23; // rax
  void *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // ecx
  int v29; // eax
  int v30; // ecx
  int v31; // edx
  int v32; // r9d
  int v33; // eax
  int v34; // r10d
  int v35; // edx
  int v36; // edx
  int v37; // ecx
  char v38; // cl
  char v39; // cl
  __int64 v40; // rcx
  _DWORD *v41; // r13
  int Context; // eax
  __int64 v43; // r8
  __int64 v44; // rcx
  int v45; // eax
  unsigned int v46; // ebx
  _DWORD *v47; // rax
  int v48; // ecx
  _DWORD *v49; // rax
  int v50; // ecx
  _DWORD *v51; // rax
  int v52; // ecx
  _DWORD *v53; // rax
  _DWORD *v54; // rdx
  int v55; // ecx
  MIRACAST_CHUNK_LIST *v56; // rcx
  _QWORD *v57; // rax
  MIRACAST_CHUNK_LIST *v58; // rax
  MIRACAST_CHUNK_LIST *v59; // rcx
  _QWORD *v60; // r13
  int v61; // eax
  _KEVENT *v62; // rsi
  int v63; // ecx
  __int128 v64; // xmm0
  unsigned __int16 *v65; // rax
  __int64 v66; // rdx
  int v67; // eax
  __int64 v68; // rdx
  __int64 v69; // r8
  char v70; // r10
  MIRACAST_CHUNK_LIST *v71; // rcx
  MIRACAST_CHUNK_LIST *v72; // rcx
  MIRACAST_CHUNK_LIST *v73; // rcx
  MIRACAST_CHUNK_LIST *v74; // rcx
  MIRACAST_CHUNK_LIST *v75; // rcx
  MIRACAST_CHUNK_LIST *v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // r8
  int v79; // eax
  PRKEVENT v80; // rdi
  ULONG RemlockSize[2]; // [rsp+20h] [rbp-E0h]
  int v83[2]; // [rsp+30h] [rbp-D0h]
  char v84; // [rsp+60h] [rbp-A0h]
  char v85; // [rsp+60h] [rbp-A0h]
  char v86; // [rsp+61h] [rbp-9Fh]
  char v87; // [rsp+62h] [rbp-9Eh] BYREF
  char DeviceObject; // [rsp+63h] [rbp-9Dh] BYREF
  char v89; // [rsp+64h] [rbp-9Ch]
  char v90; // [rsp+65h] [rbp-9Bh]
  int v91; // [rsp+68h] [rbp-98h]
  char v92; // [rsp+6Ch] [rbp-94h]
  unsigned int v93; // [rsp+70h] [rbp-90h]
  _IO_REMOVE_LOCK *v94; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v95; // [rsp+80h] [rbp-80h]
  void *Src; // [rsp+88h] [rbp-78h]
  PRKEVENT Event; // [rsp+90h] [rbp-70h]
  int *v98; // [rsp+98h] [rbp-68h]
  _BYTE v99[20]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v100; // [rsp+B8h] [rbp-48h] BYREF
  __int64 (__fastcall *v101)(_QWORD *, struct DXGK_MIRACAST_CHUNK_INFO *, void *, int); // [rsp+C8h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v103; // [rsp+F0h] [rbp-10h]
  _IO_STATUS_BLOCK v104; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v105[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v106; // [rsp+118h] [rbp+18h]
  __int64 v107; // [rsp+128h] [rbp+28h]
  __int64 v108; // [rsp+130h] [rbp+30h]
  __int64 v109; // [rsp+138h] [rbp+38h]
  int v110; // [rsp+140h] [rbp+40h]
  int v111; // [rsp+144h] [rbp+44h]
  int v112; // [rsp+148h] [rbp+48h]
  int v113; // [rsp+14Ch] [rbp+4Ch]

  LOWORD(v3) = 0;
  v95 = a1;
  v98 = a3;
  v101 = 0LL;
  v5 = 2;
  Event = a2;
  memset(v99, 0, sizeof(v99));
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v94 = 0LL;
  v7 = 0LL;
  v8 = *(_OWORD *)(a1 + 268);
  v87 = 0;
  v9 = 0;
  LOBYTE(v91) = 0;
  v103 = v8;
  v84 = 0;
  v100 = 0LL;
  v89 = 0;
  v86 = 0;
  v90 = 0;
  DeviceObject = 0;
  Src = a1 + 268;
  TraceLoggingWriteMiracastStartSessionEntry();
  DeviceContextFromName = DpiMiracastGetDeviceContextFromName(a1 + 2);
  if ( !DeviceContextFromName )
  {
    v11 = -1073741275;
    v9 = 2;
    v5 = -2147483642;
    WdLogSingleEntry1(2LL, -2147483642LL);
LABEL_147:
    v80 = Event;
    if ( Event )
    {
      KeSetEvent(Event, 0, 0);
      ObfDereferenceObject(v80);
    }
    goto LABEL_149;
  }
  if ( (int)DxgkMiracastQueryMiracastSupportInternal((__int64)v99) >= 0 && !v99[8] )
  {
    v104 = 0LL;
    v11 = DpiMiracastSendSyncUserModeRequest(DeviceContextFromName, 0x230810u, v12, v13, 0LL, 0, &v104);
    if ( v11 < 0 )
    {
      AcquireMiniportListMutex();
      v9 = 17;
      v5 = -2147483647;
      goto LABEL_115;
    }
    LOWORD(v3) = 0;
  }
  AcquireMiniportListMutex();
  *(_DWORD *)(DeviceContextFromName + 788) = *((_DWORD *)a1 + 131);
  v15 = *(_QWORD *)(DeviceContextFromName + 336);
  if ( v15 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( *(_WORD *)(v15 + 2 * v16) );
  }
  else
  {
    LOWORD(v16) = 0;
  }
  v17 = *(_QWORD *)(DeviceContextFromName + 344);
  if ( v17 )
  {
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( *(_WORD *)(v17 + 2 * v3) );
  }
  v93 = (unsigned __int16)v16;
  v18 = 2 * ((unsigned __int16)v16 + (unsigned __int16)v3) + 68;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v18, 'trpD');
  v7 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, v18);
    *((_DWORD *)v7 + 1) = v18;
    *((_DWORD *)v7 + 10) = 0;
    *((_QWORD *)v7 + 4) = 0LL;
    *(_DWORD *)v7 = 19;
    *(_OWORD *)(v7 + 8) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_WORD *)v7 + 30) = v16;
    *((_WORD *)v7 + 31) = v3;
    if ( (_WORD)v16 )
    {
      memmove(v7 + 64, *(const void **)(DeviceContextFromName + 336), 2LL * (unsigned __int16)v16);
    }
    if ( (_WORD)v3 )
    {
      memmove(&v7[2 * v93 + 66], *(const void **)(DeviceContextFromName + 344), 2LL * (unsigned __int16)v3);
    }
  }
  DisplayAdapterFdo = DpiMiracastFindDisplayAdapterFdo(
                        *(_DEVICE_OBJECT **)(DeviceContextFromName + 184),
                        (__int64 *)&v94,
                        &v87);
  v6 = (__int64)v94;
  v21 = 0;
  if ( DisplayAdapterFdo < 0 || !v94 )
  {
    v5 = -2147483647;
    v11 = -1073741637;
    v9 = 4;
    WdLogSingleEntry1(2LL, -2147483647LL);
LABEL_114:
    v86 = v21;
    v84 = v21;
    goto LABEL_115;
  }
  v91 = 1;
  if ( v94[101].Common.RemoveEvent.Header.WaitListHead.Flink )
  {
    v11 = -1073741637;
    v9 = 6;
LABEL_25:
    v22 = 2LL;
LABEL_26:
    v5 = -2147483647;
    WdLogSingleEntry1(v22, -2147483647LL);
    goto LABEL_115;
  }
  IoAcquireRemoveLockEx(v94 + 2, (PVOID)DeviceContextFromName, File, 1u, 0x20u);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(DeviceContextFromName + 32);
  *(_QWORD *)(DeviceContextFromName + 88) = KeGetCurrentThread();
  v84 = 1;
  if ( *(_DWORD *)(DeviceContextFromName + 408) )
  {
    v11 = -1073741661;
    v5 = -2147483647;
    v9 = 6;
    WdLogSingleEntry2(2LL, DeviceContextFromName, -2147483647LL);
LABEL_29:
    v6 = (__int64)v94;
    goto LABEL_115;
  }
  if ( !*(_QWORD *)(DeviceContextFromName + 400) )
  {
    v11 = -1073741275;
    v5 = -2147483642;
    v9 = 2;
    WdLogSingleEntry1(4LL, DeviceContextFromName);
    goto LABEL_29;
  }
  *(_QWORD *)(DeviceContextFromName + 632) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_DWORD *)(DeviceContextFromName + 660) = *(_DWORD *)(DeviceContextFromName + 656);
  *(_DWORD *)(DeviceContextFromName + 656) = 0;
  *(_BYTE *)(DeviceContextFromName + 590) = 0;
  *(_DWORD *)(DeviceContextFromName + 652) = 0;
  *(_DWORD *)(DeviceContextFromName + 664) = 0;
  *(_DWORD *)(DeviceContextFromName + 672) = dword_1C01408D8;
  v23 = v95;
  *(_QWORD *)(DeviceContextFromName + 676) = 0LL;
  *(_DWORD *)(DeviceContextFromName + 648) = 0;
  *(_BYTE *)(DeviceContextFromName + 591) = 0;
  *(_QWORD *)(DeviceContextFromName + 684) = 0LL;
  *(_QWORD *)(DeviceContextFromName + 692) = 0LL;
  *(_QWORD *)(DeviceContextFromName + 780) = 0LL;
  LODWORD(v23) = *((_DWORD *)v23 + 131);
  *(_DWORD *)(DeviceContextFromName + 700) = -1;
  *(_DWORD *)(DeviceContextFromName + 788) = (_DWORD)v23;
  *(_DWORD *)(DeviceContextFromName + 704) = 0;
  v86 = 1;
  memset((void *)(DeviceContextFromName + 708), 0, 0x42uLL);
  v24 = Src;
  *(_DWORD *)(DeviceContextFromName + 776) = 256;
  memmove((void *)(DeviceContextFromName + 112), v24, 0x10uLL);
  v6 = (__int64)v94;
  v26 = (unsigned int)(*(_DWORD *)(DeviceContextFromName + 440) + 1);
  *(_DWORD *)(DeviceContextFromName + 440) = (unsigned int)v26 < 0xFFFFFFFE ? v26 : 0;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400000000LL) != 0 )
  {
    v83[0] = *(_DWORD *)(DeviceContextFromName + 656);
    McTemplateK0pxzqq_EtwWriteTransfer(
      v26,
      &EventMiracastStartMiracastSession,
      v25,
      *(_QWORD *)(v6 + 48),
      *(_QWORD *)(DeviceContextFromName + 96),
      *(_QWORD *)(DeviceContextFromName + 152),
      *(_QWORD *)v83,
      *(_DWORD *)(DeviceContextFromName + 664));
  }
  *(_DWORD *)(DeviceContextFromName + 192) = *(_DWORD *)(v6 + 1124);
  *(_DWORD *)(DeviceContextFromName + 196) = *(_DWORD *)(v6 + 1128);
  v27 = *(_DWORD *)(v6 + 1120);
  if ( v27 == 1 )
  {
    v28 = (unsigned __int16)*(_DWORD *)(v6 + 1128);
    v29 = *(_DWORD *)(v6 + 1124) << 16;
  }
  else
  {
    if ( v27 != 2 )
    {
      v40 = 0LL;
      goto LABEL_68;
    }
    v30 = *(char *)(v6 + 1128);
    if ( ((unsigned __int8)(*(_BYTE *)(v6 + 1128) - 48) <= 9u || (unsigned __int8)((v30 | 0x20) - 97) <= 5u)
      && ((v31 = *(char *)(v6 + 1129), (unsigned __int8)(*(_BYTE *)(v6 + 1129) - 48) <= 9u)
       || (unsigned __int8)((v31 | 0x20) - 97) <= 5u)
      && ((v25 = (unsigned int)*(char *)(v6 + 1130), (unsigned __int8)(*(_BYTE *)(v6 + 1130) - 48) <= 9u)
       || (unsigned __int8)((*(_BYTE *)(v6 + 1130) | 0x20) - 97) <= 5u)
      && ((v32 = *(char *)(v6 + 1131), (unsigned __int8)(*(_BYTE *)(v6 + 1131) - 48) <= 9u)
       || (unsigned __int8)((v32 | 0x20) - 97) <= 5u) )
    {
      if ( (unsigned __int8)(v30 - 48) > 9u )
      {
        v33 = ((_BYTE)v30 - 7) & 0xF;
      }
      else
      {
        v33 = v30 - 48;
      }
      if ( (unsigned __int8)(v31 - 48) > 9u )
      {
        v34 = ((_BYTE)v31 - 7) & 0xF;
      }
      else
      {
        v34 = v31 - 48;
      }
      v35 = *(char *)(v6 + 1130);
      LOBYTE(v25) = *(_BYTE *)(v6 + 1130) - 48;
      if ( (unsigned __int8)v25 > 9u )
      {
        v36 = ((_BYTE)v35 - 7) & 0xF;
      }
      else
      {
        v36 = v35 - 48;
      }
      if ( (unsigned __int8)(v32 - 48) > 9u )
      {
        v37 = ((_BYTE)v32 - 7) & 0xF;
      }
      else
      {
        v37 = v32 - 48;
      }
      v29 = v37 | (16 * (v36 | (16 * (v34 | (16 * v33)))));
    }
    else
    {
      v29 = *(unsigned __int16 *)(v6 + 1130);
    }
    v38 = *(_BYTE *)(v6 + 1124);
    if ( v38 == 32 || v38 == 95 )
    {
      v39 = *(_BYTE *)(v6 + 1125);
      if ( v39 == 32 || v39 == 95 )
      {
        v28 = *(_DWORD *)(v6 + 1124) & 0xFFFF0000;
      }
      else
      {
        v28 = (*(_DWORD *)(v6 + 1124) & 0xFFFFFF00) << 8;
      }
    }
    else
    {
      v28 = *(_DWORD *)(v6 + 1124) << 16;
    }
  }
  v40 = v29 | v28;
LABEL_68:
  *(_DWORD *)(DeviceContextFromName + 200) = v40;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800000000LL) != 0 )
  {
    McTemplateK0qqz_EtwWriteTransfer(
      v40,
      &EventMiracastPerfTrackStartMiracastSession,
      v25,
      *(_DWORD *)(DeviceContextFromName + 440),
      v40,
      *(const wchar_t **)(DeviceContextFromName + 352));
  }
  *(_BYTE *)(DeviceContextFromName + 589) = 0;
  *((_QWORD *)&v100 + 1) = DpiMiracastCbSendUserModeMessage;
  v41 = (_DWORD *)(DeviceContextFromName + 456);
  *(_QWORD *)&v100 = DeviceContextFromName;
  v101 = DpiMiracastCbReportChunkInfo;
  Context = DpiMiracastDdiMiracastCreateContext(
              v6,
              (__int64)&v100,
              (__int64 *)(DeviceContextFromName + 448),
              (_DWORD *)(DeviceContextFromName + 456));
  v11 = Context;
  if ( Context < 0 )
  {
    if ( Context == -1073740024 )
    {
      v9 = 7;
      v5 = -2147483646;
    }
    else
    {
      v9 = 8;
      v5 = -2147483647;
    }
    WdLogSingleEntry1(2LL, Context);
    *v41 = -1;
    v21 = v91;
    *(_QWORD *)(DeviceContextFromName + 448) = 0LL;
    goto LABEL_114;
  }
  DpiMiracastEtwLogStartMiracastSessionStage(DeviceContextFromName, 0, v43);
  v45 = *(_DWORD *)(v6 + 3240);
  v46 = v91;
  v89 = v91;
  if ( *v41 != v45 )
  {
    v11 = -1073741811;
    v9 = 9;
    goto LABEL_25;
  }
  *(_DWORD *)(DeviceContextFromName + 420) = PsGetCurrentProcessSessionId(v44);
  *(_BYTE *)(DeviceContextFromName + 588) = 0;
  *(_QWORD *)(DeviceContextFromName + 496) = 0LL;
  *(_WORD *)(v6 + 3264) = 0;
  *(_DWORD *)(v6 + 3268) = 0;
  v47 = operator new[](0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v47 )
  {
    v48 = *(_DWORD *)(v6 + 3232);
    v47[4] = 0;
    v47[5] = v48;
    *((_QWORD *)v47 + 1) = v47;
    *(_QWORD *)v47 = v47;
  }
  else
  {
    v47 = 0LL;
  }
  *(_QWORD *)(DeviceContextFromName + 488) = v47;
  v49 = operator new[](0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v49 )
  {
    v50 = *(_DWORD *)(v6 + 3232);
    v49[4] = 0;
    v49[5] = v50;
    *((_QWORD *)v49 + 1) = v49;
    *(_QWORD *)v49 = v49;
  }
  else
  {
    v49 = 0LL;
  }
  *(_QWORD *)(v6 + 3272) = v49;
  v51 = operator new[](0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v51 )
  {
    v52 = *(_DWORD *)(v6 + 3232);
    v51[4] = 0;
    v51[5] = v52;
    *((_QWORD *)v51 + 1) = v51;
    *(_QWORD *)v51 = v51;
  }
  else
  {
    v51 = 0LL;
  }
  *(_QWORD *)(v6 + 3280) = v51;
  v53 = operator new[](0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v54 = v53;
  if ( v53 )
  {
    v55 = *(_DWORD *)(v6 + 3232);
    v53[4] = 0;
    v53[5] = v55;
    *((_QWORD *)v53 + 1) = v53;
    *(_QWORD *)v53 = v53;
  }
  else
  {
    v54 = 0LL;
  }
  *(_QWORD *)(v6 + 3288) = v54;
  if ( !*(_QWORD *)(DeviceContextFromName + 488) )
  {
    goto LABEL_112;
  }
  v56 = *(MIRACAST_CHUNK_LIST **)(v6 + 3272);
  if ( !v56 || !*(_QWORD *)(v6 + 3280) || !v54 )
  {
    goto LABEL_112;
  }
  if ( !MIRACAST_CHUNK_LIST::AllocateNewChunks(v56, 0x14u) )
  {
LABEL_94:
    v22 = 6LL;
    v11 = -1073741801;
    v9 = 11;
    goto LABEL_26;
  }
  *(_DWORD *)(v6 + 3268) = 20;
  v57 = operator new[](0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v57 )
  {
    v57[2] = 0LL;
    v57[1] = v57;
    *v57 = v57;
  }
  else
  {
    v57 = 0LL;
  }
  *(_QWORD *)(DeviceContextFromName + 504) = v57;
  v58 = (MIRACAST_CHUNK_LIST *)operator new[](0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v59 = v58;
  if ( v58 )
  {
    *((_QWORD *)v58 + 2) = 0LL;
    *((_QWORD *)v58 + 1) = v58;
    *(_QWORD *)v58 = v58;
  }
  else
  {
    v59 = 0LL;
  }
  *(_QWORD *)(DeviceContextFromName + 512) = v59;
  if ( !*(_QWORD *)(DeviceContextFromName + 504) || !v59 )
  {
LABEL_112:
    v22 = 6LL;
    v11 = -1073741801;
    v9 = 10;
    goto LABEL_26;
  }
  if ( !MIRACAST_CHUNK_LIST::AllocateNewChunks(v59, 0x14u) )
  {
    goto LABEL_94;
  }
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  *(_QWORD *)(DeviceContextFromName + 432) = *(_QWORD *)(v6 + 24);
  *(_QWORD *)(v6 + 3248) = DeviceContextFromName;
  *(_QWORD *)(v6 + 3256) = *(_QWORD *)(DeviceContextFromName + 96);
  *(_QWORD *)(DeviceContextFromName + 376) = *(_QWORD *)(v6 + 4832);
  *(_QWORD *)(DeviceContextFromName + 384) = *(_QWORD *)(v6 + 4840);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v90 = v46;
  v95 = (unsigned __int16 *)(v6 + 4864);
  v93 = *(unsigned __int16 *)(v6 + 4864) + 72;
  Src = (void *)v93;
  v60 = ExAllocatePool2(POOL_FLAG_PAGED, v93, 'trpD');
  if ( !v60 )
  {
    v11 = -1073741801;
    v22 = 6LL;
    v9 = 12;
    goto LABEL_26;
  }
  _InterlockedAdd((volatile signed __int32 *)(DeviceContextFromName + 24), v46);
  _InterlockedXor((volatile signed __int32 *)(DeviceContextFromName + 28), DeviceContextFromName);
  v61 = *(_DWORD *)(DeviceContextFromName + 408);
  v62 = Event;
  *(_QWORD *)(DeviceContextFromName + 472) = Event;
  *(_DWORD *)(DeviceContextFromName + 412) = v61;
  *(_DWORD *)(DeviceContextFromName + 408) = v46;
  dword_1C01408C0 += v46;
  KeClearEvent(*(PRKEVENT *)(DeviceContextFromName + 464));
  if ( v62 )
  {
    KeClearEvent(v62);
  }
  memset(v60, 0, (size_t)Src);
  v63 = *(_DWORD *)(DeviceContextFromName + 440);
  v6 = (__int64)v94;
  v64 = *(_OWORD *)(DeviceContextFromName + 112);
  *(_QWORD *)((char *)v60 + 12) = *(_QWORD *)(DeviceContextFromName + 96);
  *((_DWORD *)v60 + 2) = v63;
  *v60 = DeviceContextFromName;
  *(_QWORD *)((char *)v60 + 20) = *(_QWORD *)(v6 + 2672);
  *(_QWORD *)((char *)v60 + 28) = *(_QWORD *)&v99[12];
  *((_DWORD *)v60 + 10) = dword_1C01408C4;
  *((_BYTE *)v60 + 44) = v87;
  v65 = v95;
  *((_DWORD *)v60 + 9) = v63;
  *((_OWORD *)v60 + 3) = v64;
  memmove(v60 + 8, *(const void **)(v6 + 4872), *v65);
  RemlockSize[0] = v93 - 12;
  v67 = DpiMiracastSendAsyncUserModeRequest(
          (_QWORD *)DeviceContextFromName,
          v66,
          2295812LL,
          (char *)v60 + 12,
          *(size_t *)RemlockSize,
          0LL,
          0,
          (__int64)DpiMiracastStartSessionRequestCallback,
          (__int64)v60,
          (PDEVICE_OBJECT)&DeviceObject,
          (_IRP **)(DeviceContextFromName + 424));
  v11 = v67;
  if ( v67 >= 0 )
  {
    *(_DWORD *)(DeviceContextFromName + 416) = 2;
    DpiMiracastBroadcastDeviceStateChange(DeviceContextFromName, v68, v69);
LABEL_138:
    *(_QWORD *)(DeviceContextFromName + 88) = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(DeviceContextFromName + 32);
    if ( v5 < 0 )
    {
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 64), (PVOID)DeviceContextFromName, 0x20u);
    }
    goto LABEL_140;
  }
  v5 = -2147483647;
  v9 = 13;
  WdLogSingleEntry1(2LL, v67);
  *(_DWORD *)(DeviceContextFromName + 408) = *(_DWORD *)(DeviceContextFromName + 412);
  --dword_1C01408C0;
  if ( !DeviceObject )
  {
    ExFreePoolWithTag(v60, 0);
    DpiMiracastReleaseMiracastDeviceContext((int *)DeviceContextFromName, DeviceContextFromName);
  }
LABEL_115:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800000000LL) != 0 )
  {
    McTemplateK0qqqz_EtwWriteTransfer(
      *(unsigned int *)(DeviceContextFromName + 200),
      &EventMiracastStartMiracastSessionFail,
      v14,
      v9,
      v11,
      *(_DWORD *)(DeviceContextFromName + 200),
      *(const wchar_t **)(DeviceContextFromName + 352));
  }
  v70 = v84;
  v92 = v84;
  v85 = v91;
  v93 = v11;
  if ( v86 )
  {
    *(_DWORD *)(DeviceContextFromName + 416) = v5;
    *(_DWORD *)(DeviceContextFromName + 784) = v9;
    if ( v89 )
    {
      DpiMiracastDdiMiracastDestroyContext(v6, *(_QWORD *)(DeviceContextFromName + 448), v14);
      *(_DWORD *)(DeviceContextFromName + 456) = -1;
      *(_QWORD *)(DeviceContextFromName + 448) = 0LL;
    }
    if ( v90 )
    {
      *(_QWORD *)(DeviceContextFromName + 472) = 0LL;
      KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
      *(_QWORD *)(DeviceContextFromName + 432) = 0LL;
      *(_QWORD *)(v6 + 3248) = 0LL;
      *(_QWORD *)(v6 + 3256) = 0LL;
      *(_QWORD *)(DeviceContextFromName + 376) = 0LL;
      *(_QWORD *)(DeviceContextFromName + 384) = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      KeFlushQueuedDpcs();
    }
    v71 = *(MIRACAST_CHUNK_LIST **)(DeviceContextFromName + 488);
    if ( v71 )
    {
      MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v71);
      *(_QWORD *)(DeviceContextFromName + 488) = 0LL;
    }
    v72 = *(MIRACAST_CHUNK_LIST **)(v6 + 3272);
    if ( v72 )
    {
      MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v72);
      *(_QWORD *)(v6 + 3272) = 0LL;
    }
    v73 = *(MIRACAST_CHUNK_LIST **)(v6 + 3280);
    if ( v73 )
    {
      MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v73);
      *(_QWORD *)(v6 + 3280) = 0LL;
    }
    v74 = *(MIRACAST_CHUNK_LIST **)(v6 + 3288);
    if ( v74 )
    {
      MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v74);
      *(_QWORD *)(v6 + 3288) = 0LL;
    }
    v75 = *(MIRACAST_CHUNK_LIST **)(DeviceContextFromName + 504);
    if ( v75 )
    {
      MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v75);
      *(_QWORD *)(DeviceContextFromName + 504) = 0LL;
    }
    v76 = *(MIRACAST_CHUNK_LIST **)(DeviceContextFromName + 512);
    if ( v76 )
    {
      MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v76);
      *(_QWORD *)(DeviceContextFromName + 512) = 0LL;
    }
    KeSetEvent(*(PRKEVENT *)(DeviceContextFromName + 464), 0, 0);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800000000LL) != 0 )
    {
      McTemplateK0qqz_EtwWriteTransfer(
        v77,
        &EventMiracastPerfTrackStartMiracastSessionFailed,
        v78,
        *(_DWORD *)(DeviceContextFromName + 440),
        *(_DWORD *)(DeviceContextFromName + 200),
        *(const wchar_t **)(DeviceContextFromName + 352));
    }
    TraceLoggingWriteMiracastSessionStart(DeviceContextFromName);
    LOBYTE(v79) = v85;
    v11 = v93;
    v70 = v92;
    v91 = v79;
  }
  if ( v70 )
  {
    goto LABEL_138;
  }
LABEL_140:
  if ( (_BYTE)v91 )
  {
    if ( *(_BYTE *)(v6 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v6 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 168));
    KeLeaveCriticalRegion();
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 64), (PVOID)v6, 0x20u);
  }
  if ( v5 < 0 )
  {
    DpiMiracastReleaseMiracastDeviceContext((int *)DeviceContextFromName, DeviceContextFromName);
  }
  _InterlockedExchange64(&qword_1C01404D8, 0LL);
  KeReleaseMutex(Mutex, 0);
  if ( v5 < 0 )
  {
    goto LABEL_147;
  }
LABEL_149:
  *v98 = v11;
  if ( v7 )
  {
    *((_DWORD *)v7 + 12) = v11;
    *((_DWORD *)v7 + 13) = v5;
    *((_DWORD *)v7 + 14) = v9;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v7, 0x200000000LL);
    ExFreePoolWithTag(v7, 0);
  }
  else
  {
    v109 = 0LL;
    v105[0] = 6;
    v106 = 0LL;
    v107 = 0LL;
    v105[1] = 64;
    v108 = 0LL;
    v110 = 69;
    v111 = v11;
    v112 = v5;
    v113 = v9;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v105, 0x200000000LL);
  }
  return (unsigned int)v5;
}
