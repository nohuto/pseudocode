/*
 * XREFs of ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 * Callers:
 *     ?AcquireCPU@DXGDXGIKEYEDMUTEX@@QEAAJ_KHPEAT_LARGE_INTEGER@@PEAVDXGCONTEXT@@W4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?VmBusAcquireKeyedMutexSync@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkAcquireKeyedMutex
 *     DxgkAcquireKeyedMutex2
 * Callees:
 *     ??0DXGKEYEDMUTEXBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGKEYEDMUTEX@@@Z
 *     ??0DXGKEYEDMUTEXLOCK@@QEAA@PEAVDXGKEYEDMUTEX@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsOwner@DXGKEYEDMUTEX@@QEAAEI@Z
 *     ?IsSameWaiter@DXGKEYEDMUTEX@@SAEIPEAUDXGKEYEDMUTEXWAITER@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?VmBusSendAcquireKeyedMutexSync@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGKEYEDMUTEX@@I_KHPEAT_LARGE_INTEGER@@PEA_K4@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall DXGKEYEDMUTEX::AcquireSync(
        __int64 a1,
        unsigned __int64 a2,
        int a3,
        union _LARGE_INTEGER *a4,
        DXGKEYEDMUTEX *a5,
        void *a6,
        size_t Size,
        unsigned __int64 *a8,
        bool a9)
{
  __int64 v9; // r14
  unsigned __int64 *v10; // r12
  unsigned int v11; // ebx
  struct DXGPROCESS *Current; // r13
  struct DXGKEYEDMUTEX *v13; // rdi
  void *v14; // r15
  unsigned int v15; // esi
  unsigned int v16; // eax
  struct DXGGLOBAL *Global; // rax
  _LIST_ENTRY **p_Blink; // rdx
  int v20; // eax
  _LIST_ENTRY *Flink; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  _LIST_ENTRY ***v24; // rcx
  unsigned __int32 Lock; // r13d
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v27; // rax
  int v28; // eax
  unsigned __int64 *v29; // rcx
  const void *v30; // rdx
  ULONG64 v31; // rax
  struct DXGKEYEDMUTEX *v32; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v33[24]; // [rsp+58h] [rbp-A0h] BYREF
  _KEVENT v34[5]; // [rsp+70h] [rbp-88h] BYREF

  v9 = (unsigned int)a1;
  v10 = (unsigned __int64 *)a5;
  if ( !a5 )
  {
    WdLogSingleEntry1(1LL, 4126LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pFenceValue", 4126LL, 0LL, 0LL, 0LL, 0LL);
  }
  *v10 = 0LL;
  v11 = 0;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  v32 = 0LL;
  DXGKEYEDMUTEXBYHANDLE::DXGKEYEDMUTEXBYHANDLE((DXGKEYEDMUTEXBYHANDLE *)&a5, v9, Current, &v32);
  v13 = v32;
  if ( !v32 )
  {
    WdLogSingleEntry2(3LL, v9, -1073741811LL);
LABEL_20:
    if ( a5 )
    {
      DXGKEYEDMUTEX::ReleaseReference(a5);
    }
    return 3221225485LL;
  }
  DXGKEYEDMUTEXLOCK::DXGKEYEDMUTEXLOCK((DXGKEYEDMUTEXLOCK *)v33, v32);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
  v14 = a6;
  if ( a6 )
  {
    v15 = Size;
    if ( !(_DWORD)Size )
    {
      WdLogSingleEntry2(3LL, (__int64)v13, -1073741811LL);
      goto LABEL_19;
    }
    v16 = *((_DWORD *)v13 + 42);
    if ( (_DWORD)Size != v16 )
    {
      WdLogSingleEntry4(3LL, (__int64)v13, (unsigned int)Size, v16, -1073741811LL);
      goto LABEL_19;
    }
  }
  else
  {
    v15 = Size;
    if ( (_DWORD)Size )
    {
      WdLogSingleEntry1((unsigned int)((_DWORD)a6 + 3), -1073741811LL);
LABEL_19:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
      goto LABEL_20;
    }
  }
  if ( *((_BYTE *)v13 + 176) )
  {
    Global = DXGGLOBAL::GetGlobal();
    v11 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendAcquireKeyedMutexSync(
            *((DXG_GUEST_GLOBAL_VMBUS **)Global + 214),
            Current,
            (void **)v13,
            v9,
            a2,
            a3,
            a4,
            v10,
            a8);
LABEL_52:
    if ( v14 )
    {
      if ( a9 )
      {
        v30 = (const void *)*((_QWORD *)v13 + 20);
        v31 = (ULONG64)v14 + v15;
        if ( v31 > MmUserProbeAddress || v31 <= (unsigned __int64)v14 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v14, v30, v15);
      }
      else
      {
        memmove(v14, *((const void **)v13 + 20), v15);
      }
    }
LABEL_39:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
    if ( a5 )
    {
      DXGKEYEDMUTEX::ReleaseReference(a5);
    }
    return v11;
  }
  if ( *((_DWORD *)v13 + 14) != 3 )
  {
    if ( DXGKEYEDMUTEX::IsOwner(v13, (unsigned int)v9)
      || *((_DWORD *)v13 + 14) == 2 && DXGKEYEDMUTEX::IsSameWaiter((unsigned int)v9, *((struct DXGPROCESS ***)v13 + 11)) )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v13, v9);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Keyed mutex does not support recursive Acquire's, returning 0x%I64x, pKeyedMutex  = 0x%I64x, hKeyedMutex = 0x%I64x",
        -1073741811LL,
        (__int64)v13,
        v9,
        0LL,
        0LL);
      goto LABEL_19;
    }
    v20 = *((_DWORD *)v13 + 14);
    if ( (v20 & 0xFFFFFFFD) != 0 && (v20 != 1 || a2 == *((_QWORD *)v13 + 9) || a3) )
    {
      Flink = (_LIST_ENTRY *)*((_QWORD *)v13 + 10);
LABEL_47:
      *v10 = (unsigned __int64)Flink;
      v29 = a8;
      if ( a8 )
      {
        *a8 = *((_QWORD *)v13 + 9);
      }
      if ( (unsigned int)(*((_DWORD *)v13 + 14) - 1) > 1 )
      {
        WdLogSingleEntry1(1LL, 4303LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(pKeyedMutex->m_OwnershipState == STATE_EVENT_SIGNALLED) || (pKeyedMutex->m_OwnershipState == STATE_PENDING_RELEASE)",
          4303LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *((_DWORD *)v13 + 14) = 0;
      *((_DWORD *)v13 + 15) = v9;
      *((_QWORD *)v13 + 8) = DXGPROCESS::GetCurrent((__int64)v29, (__int64)p_Blink);
      *((_QWORD *)v13 + 11) = 0LL;
      goto LABEL_52;
    }
    memset(v34, 0, 0x50uLL);
    LODWORD(v34[0].Header.WaitListHead.Flink) = v9;
    v34[0].Header.WaitListHead.Blink = (_LIST_ENTRY *)DXGPROCESS::GetCurrent(v23, v22);
    *(_QWORD *)&v34[0].Header.Lock = a2;
    v34[2].Header.Lock = 0;
    KeInitializeEvent(&v34[1], NotificationEvent, 0);
    v24 = (_LIST_ENTRY ***)*((_QWORD *)v13 + 13);
    if ( *v24 != (_LIST_ENTRY **)((char *)v13 + 96) )
    {
      goto LABEL_59;
    }
    v34[2].Header.WaitListHead.Blink = (_LIST_ENTRY *)((char *)v13 + 96);
    *(_QWORD *)&v34[3].Header.Lock = v24;
    *v24 = &v34[2].Header.WaitListHead.Blink;
    *((_QWORD *)v13 + 13) = &v34[2].Header.WaitListHead.Blink;
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v33);
    v11 = KeWaitForSingleObject(&v34[1], Executive, 0, 1u, a4);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
    Lock = v34[2].Header.Lock;
    if ( v34[2].Header.Lock )
    {
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
      if ( a5 )
      {
        DXGKEYEDMUTEX::ReleaseReference(a5);
      }
      return Lock;
    }
    Blink = v34[2].Header.WaitListHead.Blink;
    v27 = *(_LIST_ENTRY **)&v34[3].Header.Lock;
    if ( (_LIST_ENTRY **)v34[2].Header.WaitListHead.Blink->Blink != &v34[2].Header.WaitListHead.Blink
      || (p_Blink = &v34[2].Header.WaitListHead.Blink,
          **(_KEVENT ***)&v34[3].Header.Lock != (_KEVENT *)&v34[2].Header.WaitListHead.Blink) )
    {
LABEL_59:
      __fastfail(3u);
    }
    **(_QWORD **)&v34[3].Header.Lock = v34[2].Header.WaitListHead.Blink;
    Blink->Blink = v27;
    v28 = *((_DWORD *)v13 + 14);
    if ( v28 == 2 && *((_KEVENT **)v13 + 11) == v34 )
    {
      v11 = 0;
    }
    if ( v11 )
    {
      goto LABEL_39;
    }
    if ( v28 != 3 )
    {
      Flink = v34[2].Header.WaitListHead.Flink;
      goto LABEL_47;
    }
  }
  WdLogSingleEntry2(3LL, (__int64)v13, 128LL);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
  if ( a5 )
  {
    DXGKEYEDMUTEX::ReleaseReference(a5);
  }
  return 128LL;
}
