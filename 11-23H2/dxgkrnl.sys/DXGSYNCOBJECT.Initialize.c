/*
 * XREFs of ?Initialize@DXGSYNCOBJECT@@QEAAJPEAVDXGPAGINGQUEUE@@PEAVDXGDEVICE@@@Z
 * Callers:
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?AllocHandle@DXGGLOBAL@@QEAAIPEAXW4_HMGRENTRY_TYPE@@I@Z
 *     ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DXGSYNCOBJECTCA@@QEAAJXZ
 *     ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSYNCOBJECT::Initialize(DXGSYNCOBJECT *this, struct DXGPAGINGQUEUE *a2, struct DXGDEVICE *a3)
{
  struct DXG_SIGNAL_GUEST_CPU_EVENT *Pool2; // rbp
  struct DXGPROCESS *Current; // rax
  int v8; // ecx
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ecx
  struct DXGGLOBAL *Global; // rax
  __int64 v14; // rdx
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned int v18; // edi
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  struct DXGPROCESS *v24; // rax
  _DWORD *v26; // rsi
  int v27; // ecx
  void *v28; // rcx
  NTSTATUS v29; // eax
  struct DXGPROCESS *v30; // rax
  int v31; // ecx
  __int64 v32; // rcx
  int HandleInformation; // [rsp+28h] [rbp-50h]
  _BYTE v34[16]; // [rsp+50h] [rbp-28h] BYREF
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF

  Pool2 = 0LL;
  Current = DXGPROCESS::GetCurrent((__int64)this, (__int64)a2);
  if ( Current )
  {
    v8 = *((_DWORD *)Current + 106);
    if ( (v8 & 0x10) != 0 && (v8 & 0x100) == 0 )
    {
      *((_DWORD *)this + 71) |= 4u;
    }
  }
  if ( *((_DWORD *)this + 50) == 4 )
  {
    v27 = *((_DWORD *)Current + 106);
    if ( (v27 & 0x10) == 0
      && (v27 & 0x100) == 0
      && ((*((_DWORD *)this + 71) & 2) != 0 || _bittest((const signed __int32 *)this + 51, 8u)) )
    {
      v28 = (void *)*((_QWORD *)this + 26);
      Object = 0LL;
      v29 = ObReferenceObjectByHandle(v28, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
      v18 = v29;
      *((_QWORD *)this + 11) = Object;
      if ( v29 < 0 )
      {
        WdLogSingleEntry1(3LL, v29);
        return v18;
      }
    }
  }
  v9 = *((_DWORD *)this + 71);
  if ( (v9 & 2) != 0 )
  {
LABEL_16:
    if ( (*((_DWORD *)this + 51) & 4) != 0 )
    {
      v20 = DXGSYNCOBJECTCA::Initialize(this);
    }
    else
    {
      v20 = DXGADAPTERSYNCOBJECT::InitializeAdapterObject((DXGSYNCOBJECT *)((char *)this + 296), this, a3);
    }
    v18 = v20;
    if ( v20 < 0 )
    {
      goto LABEL_21;
    }
    v23 = *((_DWORD *)this + 51);
    if ( (v23 & 1) != 0 )
    {
      v21 = *((unsigned int *)this + 71);
      LOBYTE(v22) = (v23 & 2) != 0;
      if ( ((unsigned __int8)v22 & ((v21 & 0x10) == 0)) == 0 )
      {
        if ( (v21 & 0x10) != 0 )
        {
          v30 = DXGPROCESS::GetCurrent(v22, v21);
          v31 = *((_DWORD *)v30 + 106);
          if ( (v31 & 0x100) != 0 )
          {
            v32 = *((_QWORD *)v30 + 76);
          }
          else
          {
            v32 = (unsigned __int64)v30 & -(__int64)((v31 & 0x80u) != 0);
          }
          v26 = (_DWORD *)((char *)this + 80);
          *((_DWORD *)this + 20) = DXGPROCESS::AllocHandleSafe(v32, (__int64)this, 8);
        }
        else
        {
          DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v34);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v34);
          v26 = (_DWORD *)((char *)this + 80);
          *((_DWORD *)this + 20) = DXGGLOBAL::AllocHandle(*((_QWORD *)this + 2), (__int64)this, 8);
          if ( v34[8] )
          {
            DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v34);
          }
        }
        if ( !*v26 )
        {
          v18 = -1073741801;
          WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"SyncObj 0x%I64x: Unable to create synchronization object handle, returning 0x%I64x",
            (__int64)this,
            -1073741801LL,
            0LL,
            0LL,
            0LL);
LABEL_21:
          if ( Pool2 )
          {
            DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference(Pool2);
            *((_QWORD *)this + 26) = 0LL;
          }
          return v18;
        }
        *((_DWORD *)this + 68) = *v26;
      }
    }
    v24 = DXGPROCESS::GetCurrent(v22, v21);
    WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 20), (__int64)v24);
    goto LABEL_21;
  }
  v10 = *((_DWORD *)this + 50);
  if ( v10 == 4 )
  {
    if ( (v9 & 4) != 0 )
    {
      if ( !*((_QWORD *)this + 26) )
      {
        WdLogSingleEntry1(2LL, 1676LL);
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"WSL CPU event is NULL", 1676LL, 0LL, 0LL, 0LL, 0LL);
        return (unsigned int)-1073741811;
      }
      Pool2 = (struct DXG_SIGNAL_GUEST_CPU_EVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
      if ( !Pool2 )
      {
        WdLogSingleEntry1(6LL, 1683LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
          1683LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)-1073741801;
      }
      *((_QWORD *)Pool2 + 1) = *((_QWORD *)this + 26);
      *((_BYTE *)Pool2 + 17) = 1;
      *((_BYTE *)Pool2 + 19) = 1;
      *((_QWORD *)this + 26) = Pool2;
      DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference(Pool2);
    }
    goto LABEL_16;
  }
  if ( (unsigned int)(v10 - 5) > 1 )
  {
    goto LABEL_16;
  }
  v11 = *((_DWORD *)this + 51);
  if ( (v11 & 0x80u) != 0 )
  {
    v12 = v9 | 1;
  }
  else
  {
    v12 = v9 & 0xFFFFFFFE;
    if ( (v11 & 4) == 0 )
    {
      v12 |= (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 39) + 16LL) + 2280LL) & 0x20) == 0;
    }
  }
  *((_DWORD *)this + 71) = v12;
  Global = DXGGLOBAL::GetGlobal();
  v15 = 0LL;
  v16 = *((_QWORD *)Global + 33);
  if ( *((_DWORD *)this + 50) != 6 )
  {
    v15 = *((_QWORD *)this + 26);
  }
  LOBYTE(HandleInformation) = *((_BYTE *)this + 284) & 1;
  LOBYTE(v14) = *((_BYTE *)this + 204) & 1;
  v17 = *((_DWORD *)this + 71) >> 5;
  LOBYTE(v17) = (*((_DWORD *)this + 71) & 0x20) != 0;
  v18 = (*(__int64 (__fastcall **)(char *, __int64, __int64, _QWORD, __int64, int))(*(_QWORD *)(v16 + 8) + 912LL))(
          (char *)this + 128,
          v14,
          v17,
          0LL,
          v15,
          HandleInformation);
  if ( (v18 & 0x80000000) == 0 )
  {
    if ( a2 )
    {
      v19 = *((_QWORD *)a2 + 4);
    }
    else
    {
      v19 = 0LL;
    }
    *((_QWORD *)this + 19) = v19;
    goto LABEL_16;
  }
  return v18;
}
