/*
 * XREFs of ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?GetCddDeviceAndContext@SESSION_ADAPTER@@QEAAJPEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@E@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGHWQUEUE@@$01@@QEAAPEAPEAVDXGHWQUEUE@@I@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DeallocateElements@?$PagedPoolZeroedArray@PEAVDXGHWQUEUE@@$01@@QEAAXXZ
 *     ?DestroyDevice@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?NodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEII@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SESSION_ADAPTER::CreateCddDevice(
        SESSION_ADAPTER *this,
        struct DXGADAPTER *a2,
        struct DXGDEVICE **a3,
        struct DXGCONTEXT **a4,
        struct DXGHWQUEUE **a5)
{
  __int64 v6; // rdx
  struct DXGADAPTER *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rsi
  struct DXGDEVICE **v15; // r12
  int Device; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // r11d
  struct DXGCONTEXT **v24; // r9
  struct _D3DDDI_CREATECONTEXTFLAGS v25; // ebx
  unsigned int v26; // esi
  __int64 v27; // rdx
  struct DXGCONTEXT **v28; // r13
  DXGDEVICE *v29; // rsi
  int v30; // r11d
  char v31; // al
  int Context; // eax
  unsigned int v33; // ebx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 CurrentProcess; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // eax
  SIZE_T v44; // rax
  unsigned __int64 v45; // kr00_8
  PVOID v46; // rax
  DXGCONTEXT *v47; // rcx
  struct DXGHWQUEUE **v48; // r9
  int v49; // eax
  __int64 v50; // r8
  volatile signed __int64 **v51; // rax
  volatile signed __int64 *v52; // rax
  struct DXGHWQUEUE **v53; // rax
  struct DXGHWQUEUE *v54; // rcx
  unsigned int v55; // [rsp+60h] [rbp-A0h]
  struct DXGPROCESS *Current; // [rsp+68h] [rbp-98h]
  struct _DXGKARG_QUERYADAPTERINFO v59; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v60[16]; // [rsp+B8h] [rbp-48h] BYREF
  _D3DKMT_CREATEHWQUEUE v61; // [rsp+C8h] [rbp-38h] BYREF
  int v62; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v63; // [rsp+FCh] [rbp-4h]
  unsigned int v64; // [rsp+100h] [rbp+0h]
  _KAPC_STATE ApcState; // [rsp+108h] [rbp+8h] BYREF
  char v66; // [rsp+138h] [rbp+38h]
  _BYTE v67[144]; // [rsp+140h] [rbp+40h] BYREF

  v6 = *((_QWORD *)this + 2);
  v66 = 0;
  v8 = (struct DXGADAPTER *)(v6 & -(__int64)(*(_QWORD *)(v6 + 2920) != 0LL));
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v67, a2, v8);
  CPROCESSATTACHHELPER::Attach(&ApcState, *(PRKPROCESS *)(*(_QWORD *)this + 18648LL));
  Current = DXGPROCESS::GetCurrent(v10, v9);
  if ( Current )
  {
    v13 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v67, 0LL);
    LODWORD(v14) = v13;
    if ( v13 >= 0 )
    {
      v15 = (struct DXGDEVICE **)((char *)this + 56);
      Device = ADAPTER_RENDER::CreateDevice(
                 *((_QWORD *)a2 + 366),
                 (DXGDEVICE **)this + 7,
                 0,
                 2,
                 v8,
                 0,
                 0,
                 1,
                 0LL,
                 0LL,
                 0);
      v14 = Device;
      if ( Device >= 0 )
      {
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)v67);
        DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v60, *v15);
        v19 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v67, 0LL);
        v14 = v19;
        if ( v19 < 0 )
        {
          v50 = (__int64)Current;
        }
        else
        {
          *((_DWORD *)this + 13) = 1;
          if ( DXGADAPTER::ReplicateGdiContent(a2, v20) )
          {
            v43 = *((int *)a2 + 638) < 0x2000 ? 1 : *((_DWORD *)a2 + 72);
            *((_DWORD *)this + 13) = v43;
            if ( v43 > 1 )
            {
              v45 = v43;
              v44 = 8LL * v43;
              if ( !is_mul_ok(v45, 8uLL) )
              {
                v44 = -1LL;
              }
              v46 = operator new[](v44, 0x4B677844u, POOL_FLAG_PAGED);
              *((_QWORD *)this + 8) = v46;
              if ( !v46 )
              {
                WdLogSingleEntry3(4LL, (__int64)a2, (__int64)Current, v14);
LABEL_46:
                LODWORD(v14) = -1073741801;
                goto LABEL_21;
              }
            }
          }
          if ( !PagedPoolZeroedArray<DXGHWQUEUE *,2>::AllocateElements((PVOID *)this + 9, *((_DWORD *)this + 13)) )
          {
            WdLogSingleEntry2(4LL, (__int64)a2, (__int64)Current);
            goto LABEL_46;
          }
          v21 = *((_DWORD *)this + 13);
          v22 = 0LL;
          v55 = 0;
          if ( !v21 )
          {
LABEL_21:
            DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v60);
            if ( (int)v14 < 0 && *v15 )
            {
              ADAPTER_RENDER::DestroyDevice(*((DXGADAPTER ***)a2 + 366), *v15, 0LL);
              if ( *((_DWORD *)this + 13) > 1u )
              {
                operator delete(*((void **)this + 8));
                *((_QWORD *)this + 8) = 0LL;
              }
              PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)this + 72);
              *v15 = 0LL;
            }
            else
            {
              if ( a3 )
              {
                *a3 = *v15;
                _InterlockedAdd64((volatile signed __int64 *)*v15 + 8, 1uLL);
              }
              if ( a4 )
              {
                v51 = (volatile signed __int64 **)((char *)this + 64);
                if ( *((_DWORD *)this + 13) != 1 )
                {
                  v51 = (volatile signed __int64 **)*v51;
                }
                v52 = *v51;
                *a4 = (struct DXGCONTEXT *)v52;
                _InterlockedAdd64(v52 + 4, 1uLL);
              }
              if ( a5 )
              {
                v53 = (struct DXGHWQUEUE **)*((_QWORD *)this + 9);
                v54 = *v53;
                *a5 = *v53;
                if ( v54 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)v54 + 13, 1uLL);
                }
              }
            }
            goto LABEL_26;
          }
          while ( 1 )
          {
            v23 = *((_DWORD *)a2 + 736);
            v24 = (struct DXGCONTEXT **)((char *)this + 64);
            v63 = v23;
            v25.0 = 0;
            v62 = 0;
            if ( v21 == 1 )
            {
              v26 = *((_DWORD *)a2 + 737);
            }
            else
            {
              v26 = v22;
            }
            v64 = 1 << v26;
            if ( (*((_DWORD *)a2 + 109) & 0x10) != 0 )
            {
              memset(&v59, 0, 24);
              v59.Type = DXGKQAITYPE_PREFERREDGPUNODE;
              *(_OWORD *)&v59.OutputDataSize = 0LL;
              v59.pOutputData = &v62;
              v59.OutputDataSize = 12;
              if ( (int)DXGADAPTER::DdiQueryAdapterInfo(a2, &v59, v22) < 0 )
              {
                WdLogSingleEntry1(1LL, 2401LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NT_SUCCESS(Status)",
                  2401LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              LODWORD(v22) = v55;
              v24 = (struct DXGCONTEXT **)((char *)this + 64);
              v23 = v63;
            }
            v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 366) + 16LL) + 2808LL) + 344LL * v26 + 32);
            if ( v27 && (*(_BYTE *)(74LL * v23 + v27 + 68) & 1) != 0 )
            {
              v25.0 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)16;
            }
            if ( *((_DWORD *)this + 13) == 1 )
            {
              v28 = v24;
            }
            else
            {
              v28 = (struct DXGCONTEXT **)((char *)*v24 + 8 * (unsigned int)v22);
            }
            v29 = *v15;
            if ( !ADAPTER_RENDER::NodeSupportsGpuVa(*((ADAPTER_RENDER **)*v15 + 2), 0, v23)
              || (v31 = 1, *((_BYTE *)a2 + 2857)) )
            {
              v31 = 0;
            }
            Context = DXGDEVICE::CreateContext(v29, v28, v30, v64, v25, 0LL, 0, D3DKMT_CLIENTHINT_CDD, v31);
            v14 = Context;
            if ( Context < 0 )
            {
              break;
            }
            if ( v25.0 == 16 )
            {
              v47 = *v28;
              v48 = (struct DXGHWQUEUE **)*((_QWORD *)this + 9);
              memset(&v61, 0, sizeof(v61));
              if ( v55 < *((_DWORD *)this + 24) )
              {
                v48 += v55;
              }
              v49 = DXGCONTEXT::CreateHwQueue(v47, &v61, 0LL, v48);
              LODWORD(v14) = v49;
              if ( v49 < 0 )
              {
                WdLogSingleEntry4(4LL, (__int64)*v28, (__int64)a2, (__int64)Current, v49);
                goto LABEL_21;
              }
            }
            v21 = *((_DWORD *)this + 13);
            v22 = v55 + 1;
            v55 = v22;
            if ( (unsigned int)v22 >= v21 )
            {
              goto LABEL_21;
            }
          }
          v50 = (__int64)Current;
        }
        WdLogSingleEntry3(4LL, (__int64)a2, v50, v14);
        goto LABEL_21;
      }
      CurrentProcess = PsGetCurrentProcess(v18, v17);
      WdLogSingleEntry3(2LL, (__int64)a2, CurrentProcess, v14);
      v42 = PsGetCurrentProcess(v41, v40);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create CDD DXGDEVICE for adapter 0x%I64x in process 0x%I64x (Status = 0x%I64x).",
        (__int64)a2,
        v42,
        v14,
        0LL,
        0LL);
LABEL_26:
      v33 = v14;
      goto LABEL_27;
    }
    if ( a2 == v8 || *((_DWORD *)a2 + 50) == 1 && !*((_BYTE *)a2 + 2833) )
    {
      WdLogSingleEntry4(3LL, (__int64)a2, (__int64)v8, (__int64)Current, v13);
      goto LABEL_26;
    }
    WdLogSingleEntry1(3LL, (__int64)a2);
    v33 = -1073741267;
  }
  else
  {
    v35 = PsGetCurrentProcess(v12, v11);
    v33 = -1073741823;
    WdLogSingleEntry2(2LL, v35, -1073741823LL);
    v38 = PsGetCurrentProcess(v37, v36);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get DXGPROCESS for current CSRSS process 0x%I64x, returning 0x%I64x.",
      v38,
      -1073741823LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_27:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
  if ( v66 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return v33;
}
