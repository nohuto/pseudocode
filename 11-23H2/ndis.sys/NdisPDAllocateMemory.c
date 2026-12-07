/*
 * XREFs of ?NdisPDAllocateMemory@@YAJPEAUPD_BUFFER_MANAGEMENT_GROUP_HANDLE__@@KPEAKPEAT_LARGE_INTEGER@@PEAPEAXPEAPEAUPD_MEMORY_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ??_GNDIS_PD_MEM_BLOCK@@QEAAPEAXI@Z
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qdL
 *     WPP_RECORDER_SF_qdqiqd
 */

__int64 __fastcall NdisPDAllocateMemory(
        struct PD_BUFFER_MANAGEMENT_GROUP_HANDLE__ *a1,
        __int64 a2,
        unsigned int *a3,
        union _LARGE_INTEGER *a4,
        void **a5,
        struct PD_MEMORY_HANDLE__ **a6)
{
  unsigned int v8; // r13d
  _QWORD *v9; // rbx
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // rdi
  _QWORD *PoolWithTag; // rax
  struct PD_BUFFER_MANAGEMENT_GROUP_HANDLE__ **v16; // rcx
  int MessageGuid; // [rsp+20h] [rbp-88h]
  KLockHolder v19; // [rsp+60h] [rbp-48h] BYREF
  struct PD_MEMORY_HANDLE__ **v20; // [rsp+D8h] [rbp+30h]

  v8 = a2;
  v9 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdL(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      0x1Du,
      0x56u,
      (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
      a1,
      *a3,
      a2);
  }
  *a6 = 0LL;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a4 )
  {
    a4->QuadPart = 0LL;
  }
  v12 = *((_QWORD *)a1 + 3);
  if ( (struct PD_BUFFER_MANAGEMENT_GROUP_HANDLE__ *)v12 == (struct PD_BUFFER_MANAGEMENT_GROUP_HANDLE__ *)((char *)a1 + 24) )
  {
    v13 = -1073741808;
  }
  else
  {
    v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 32) + 5480LL) + 72LL);
    v20 = (struct PD_MEMORY_HANDLE__ **)v14;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x50uLL, 'mADN');
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      PoolWithTag[2] = 0LL;
      *((_DWORD *)PoolWithTag + 6) = 0;
      PoolWithTag[5] = 0LL;
      PoolWithTag[6] = 0LL;
      PoolWithTag[7] = 0LL;
      PoolWithTag[8] = 0LL;
      PoolWithTag[1] = 0LL;
      *PoolWithTag = 0LL;
      PoolWithTag[4] = 0LL;
      *((_DWORD *)PoolWithTag + 18) = 0x80000000;
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD *, _QWORD *))(v14 + 88))(
              *(_QWORD *)(v14 + 32),
              0LL,
              v8,
              *a3,
              PoolWithTag + 4,
              PoolWithTag + 5);
      if ( v13 >= 0 )
      {
        v9[2] = v20;
        *((_DWORD *)v9 + 6) = *a3;
        v19.m_Lock = *(KPushLockBase **)&qword_1C00F5708;
        *((_DWORD *)v9 + 18) = v8;
        v19.m_State = Unlocked;
        v19.m_Region.m_Entered = 0;
        KLockHolder::AcquireExclusive(&v19);
        v16 = (struct PD_BUFFER_MANAGEMENT_GROUP_HANDLE__ **)*((_QWORD *)a1 + 6);
        if ( *v16 != (struct PD_BUFFER_MANAGEMENT_GROUP_HANDLE__ *)((char *)a1 + 40) )
        {
          __fastfail(3u);
        }
        v9[1] = v16;
        *v9 = (char *)a1 + 40;
        *v16 = (struct PD_BUFFER_MANAGEMENT_GROUP_HANDLE__ *)v9;
        *((_QWORD *)a1 + 6) = v9;
        KLockHolder::~KLockHolder(&v19);
        if ( a4 )
        {
          *a4 = (union _LARGE_INTEGER)v9[4];
        }
        if ( a5 )
        {
          *a5 = (void *)v9[5];
        }
        *a6 = (struct PD_MEMORY_HANDLE__ *)v9;
        v13 = 0;
      }
    }
    else
    {
      v9 = 0LL;
      v13 = -1073741670;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqiqd(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)*a6,
      0LL,
      (__int64)a4,
      MessageGuid,
      (char)a1,
      *a3);
  }
  if ( v9 && v13 < 0 )
  {
    NDIS_PD_MEM_BLOCK::`scalar deleting destructor'((NDIS_PD_MEM_BLOCK *)v9);
  }
  return (unsigned int)v13;
}
