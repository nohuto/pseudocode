/*
 * XREFs of VidSchEnqueueCpuEvent
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$NonPagedPoolZeroedArray@PEAU_VIDSCH_SYNC_OBJECT@@$01$0DIGBGJFG@@@QEAA@XZ
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEAU_VIDSCH_QUEUE_PACKET@@$01$0DIGBGJFG@@@QEAAPEAPEAU_VIDSCH_QUEUE_PACKET@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiAllocateQueuePacket
 *     VidSchiFreeQueuePacket
 *     VidSchiSubmitCommandPacketToHwQueue
 *     VidSchiSubmitCommandPacketToQueue
 */

__int64 __fastcall VidSchEnqueueCpuEvent(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        HANDLE Handle)
{
  unsigned int v8; // r12d
  NTSTATUS v9; // eax
  __int64 v10; // r15
  unsigned int v11; // r13d
  struct _VIDSCH_QUEUE_PACKET **v12; // rax
  struct _VIDSCH_QUEUE_PACKET **v13; // rdi
  unsigned int v14; // esi
  struct _VIDSCH_QUEUE_PACKET **v15; // r14
  struct VIDSCH_HW_QUEUE *v16; // rbp
  __int64 v17; // r12
  struct _VIDSCH_QUEUE_PACKET *QueuePacket; // rax
  struct _VIDSCH_QUEUE_PACKET *v19; // rax
  struct _VIDSCH_QUEUE_PACKET *v20; // rdx
  __int64 v21; // rbx
  struct _VIDSCH_QUEUE_PACKET *v22; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rbx
  struct _VIDSCH_QUEUE_PACKET *v29; // rdx
  PVOID Object; // [rsp+50h] [rbp-78h] BYREF
  PVOID v31; // [rsp+58h] [rbp-70h]
  PVOID P; // [rsp+60h] [rbp-68h] BYREF
  char v33; // [rsp+68h] [rbp-60h] BYREF
  int v34; // [rsp+78h] [rbp-50h]
  __int64 v36; // [rsp+D8h] [rbp+10h]
  int v37; // [rsp+E0h] [rbp+18h]

  v8 = a1;
  if ( a3 > 0x41 || !a3 && !a1 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      v24,
      0x40000LL,
      v25,
      (__int64)L"NULL pointer in pDxgContext or other required pointer, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (*((_DWORD *)DXGPROCESS::GetCurrent() + 106) & 0x110) != 0 )
  {
    LODWORD(v10) = 0;
    v31 = Handle;
    v37 = 1;
  }
  else
  {
    Object = 0LL;
    v9 = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
    v10 = v9;
    v31 = Object;
    v37 = 0;
    if ( v9 < 0 )
    {
      WdLogSingleEntry1(1LL, v9);
      DxgkLogInternalTriageEvent(
        v26,
        0x40000LL,
        v27,
        (__int64)L"CpuEvent is invalid, returning 0x%I64x",
        v10,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v10;
    }
  }
  v11 = v8 + a3;
  P = 0LL;
  v34 = 0;
  v12 = (struct _VIDSCH_QUEUE_PACKET **)NonPagedPoolZeroedArray<_VIDSCH_QUEUE_PACKET *,2,945908054>::AllocateElements(
                                          &P,
                                          v8 + a3);
  v13 = v12;
  if ( !v12 )
  {
    WdLogSingleEntry0(3LL);
    goto LABEL_30;
  }
  v14 = 0;
  if ( !v11 )
  {
LABEL_22:
    if ( P != &v33 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    return (unsigned int)v10;
  }
  v36 = a2 - (_QWORD)v12;
  v15 = v12;
  while ( 1 )
  {
    v16 = 0LL;
    if ( v14 >= v8 )
    {
      _mm_lfence();
      v17 = *(_QWORD *)(a4 + 8LL * (v14 - v8));
LABEL_11:
      QueuePacket = (struct _VIDSCH_QUEUE_PACKET *)VidSchiAllocateQueuePacket(v17, *(_DWORD *)(v17 + 796) == 0);
      goto LABEL_12;
    }
    v17 = 0LL;
    v16 = *(struct _VIDSCH_QUEUE_PACKET **)((char *)v15 + v36);
    if ( !v16 )
    {
      goto LABEL_11;
    }
    QueuePacket = (struct _VIDSCH_QUEUE_PACKET *)VidSchiAllocateHwQueuePacket(*(__int64 *)((char *)v15 + v36), 0);
LABEL_12:
    *v15 = QueuePacket;
    if ( !QueuePacket )
    {
      break;
    }
    *(_DWORD *)QueuePacket = 895576406;
    *((_DWORD *)*v15 + 12) = 5;
    *((_QWORD *)*v15 + 7) = SharedUserData.TickCountQuad;
    *((_DWORD *)*v15 + 13) = 2;
    v19 = *v15;
    if ( v16 )
    {
      *((_QWORD *)v19 + 12) = v16;
    }
    else
    {
      *((_QWORD *)v19 + 11) = v17;
    }
    *((_QWORD *)*v15 + 13) = KeGetCurrentThread();
    *((_QWORD *)*v15 + 9) = 0LL;
    *((_DWORD *)*v15 + 68) ^= (*((_DWORD *)*v15 + 68) ^ a5) & 1;
    *((_DWORD *)*v15 + 68) |= 2u;
    *((_DWORD *)*v15 + 68) = *((_DWORD *)*v15 + 68) & 0xFFFFFFF7 | (8 * v37);
    *((_QWORD *)*v15 + 67) = v31;
    *((_QWORD *)*v15 + 99) = 0LL;
    v20 = *v15;
    if ( v14 )
    {
      *((_QWORD *)v20 + 100) = v13[v14 - 1];
      *((_QWORD *)v13[v14 - 1] + 99) = *v15;
    }
    else
    {
      *((_QWORD *)v20 + 100) = 0LL;
    }
    v8 = a1;
    ++v14;
    ++v15;
    if ( v14 >= v11 )
    {
      v21 = v11;
      do
      {
        v22 = *v13;
        if ( *((_QWORD *)*v13 + 12) )
        {
          VidSchiSubmitCommandPacketToHwQueue(v22);
        }
        else
        {
          VidSchiSubmitCommandPacketToQueue((__int64)v22);
        }
        ++v13;
        --v21;
      }
      while ( v21 );
      goto LABEL_22;
    }
  }
  WdLogSingleEntry2(3LL, -1073741801LL, 10955LL);
  if ( v14 )
  {
    v28 = v14;
    do
    {
      v29 = *v13;
      if ( *v13 )
      {
        if ( *((_QWORD *)v29 + 12) )
        {
          VidSchiFreeQueuePacket(v16, v29);
        }
        else
        {
          VidSchiFreeQueuePacket(v17, (__int64)v29);
        }
      }
      ++v13;
      --v28;
    }
    while ( v28 );
  }
LABEL_30:
  NonPagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,2,945908054>::~NonPagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,2,945908054>((__int64)&P);
  return 3221225495LL;
}
