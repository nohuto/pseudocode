/*
 * XREFs of DxgkShareObjectsInternal
 * Callers:
 *     ?AllocateCascadedSignalingResources@CAdapter@@UEAAJPEAPEAXPEAI011@Z
 *     ?VmBusCreateNtSharedObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusShareObjectWithHost@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkShareObjects
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?AcquireReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?CreateSharedProtectedSessionNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkShareObjectsInternal(
        __int64 a1,
        char a2,
        _KPROCESS *a3,
        unsigned int a4,
        char *Src,
        __int64 a6,
        ACCESS_MASK DesiredAccess,
        _QWORD *a8,
        PVOID *a9)
{
  __int64 v9; // rsi
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGPROCESS *Current; // r12
  char *v14; // rcx
  __int64 v15; // r13
  _QWORD *v16; // r10
  unsigned int v17; // edx
  unsigned int EntryType; // edi
  __int64 v19; // rcx
  __int64 v20; // r9
  DXGKEYEDMUTEX *v21; // r14
  struct DXGSYNCOBJECT *v22; // rsi
  struct DXGGLOBAL *Global; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // r8d
  char v27; // r13
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 inserted; // rdi
  _KPROCESS *v31; // rdi
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned int v35; // r8d
  unsigned int v36; // r8d
  const wchar_t *v37; // r9
  __int64 v38; // r8
  unsigned int v39; // r8d
  __int64 v40; // rsi
  PERESOURCE *v41; // rax
  __int64 v42; // rsi
  unsigned int v43; // eax
  char *v44; // r8
  unsigned int v45; // ecx
  int v46; // ecx
  __int64 v47; // rdx
  unsigned int v48; // eax
  unsigned int v49; // ecx
  int v50; // ecx
  _QWORD *v51; // rax
  char v53; // [rsp+51h] [rbp-137h]
  char v54; // [rsp+52h] [rbp-136h]
  PVOID Object; // [rsp+60h] [rbp-128h] BYREF
  char v56[8]; // [rsp+68h] [rbp-120h] BYREF
  char v57; // [rsp+70h] [rbp-118h]
  HANDLE Handle; // [rsp+78h] [rbp-110h] BYREF
  unsigned int v59; // [rsp+80h] [rbp-108h]
  __int64 v60; // [rsp+88h] [rbp-100h]
  struct DXGPROCESS *v61; // [rsp+90h] [rbp-F8h]
  char *v62; // [rsp+98h] [rbp-F0h]
  __int64 v63; // [rsp+A0h] [rbp-E8h]
  int v64; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-D8h]
  char v66; // [rsp+B8h] [rbp-D0h]
  PRKPROCESS PROCESS; // [rsp+C0h] [rbp-C8h]
  PVOID *v68; // [rsp+C8h] [rbp-C0h]
  _BYTE v69[24]; // [rsp+D0h] [rbp-B8h] BYREF
  _BYTE v70[24]; // [rsp+E8h] [rbp-A0h] BYREF
  _KAPC_STATE ApcState; // [rsp+100h] [rbp-88h] BYREF
  __int64 v72; // [rsp+130h] [rbp-58h] BYREF
  unsigned int v73; // [rsp+138h] [rbp-50h]

  v9 = a4;
  v59 = a4;
  PROCESS = a3;
  v53 = a1;
  v60 = a6;
  v10 = a8;
  v63 = (__int64)a8;
  v68 = a9;
  v64 = -1;
  v65 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v66 = 1;
    v64 = 2074;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2074);
    }
  }
  else
  {
    v66 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v64, 2074);
  Object = 0LL;
  Handle = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v54 = 0;
  Current = DXGPROCESS::GetCurrent(v12, v11);
  v61 = Current;
  if ( !Current )
  {
    LODWORD(inserted) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v37 = L"Invalid process context. Returning 0x%I64x";
LABEL_44:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v37, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_45;
  }
  if ( (unsigned int)(v9 - 1) > 2 )
  {
    LODWORD(inserted) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Input handle count is out of range. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_29;
  }
  v72 = 0LL;
  v73 = 0;
  if ( v53 == 1 )
  {
    v14 = &Src[4 * v9];
    if ( v14 < Src || (unsigned __int64)v14 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  memmove(&v72, Src, 4 * v9);
  if ( !a6 )
  {
    LODWORD(inserted) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v37 = L"Invalid object attributes. Returning 0x%I64x";
    goto LABEL_44;
  }
  v15 = (unsigned int)v72;
  if ( !(_DWORD)v72 )
  {
    LODWORD(inserted) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v37 = L"Input object handle is NULL. Returning 0x%I64x";
    goto LABEL_44;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v70, Current);
  v16 = (_QWORD *)((char *)Current + 280);
  v62 = (char *)Current + 280;
  v17 = ((unsigned int)v15 >> 6) & 0xFFFFFF;
  if ( v17 < *((_DWORD *)Current + 74)
    && (v35 = *(_DWORD *)(*v16 + 16LL * v17 + 8), (unsigned int)v15 >> 30 == ((v35 >> 5) & 3))
    && (v35 & 0x2000) == 0
    && (v35 & 0x1F) != 0 )
  {
    EntryType = HMGRTABLE::GetEntryType((__int64)v16, v17);
  }
  else
  {
    EntryType = 0;
  }
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v70);
  switch ( EntryType )
  {
    case 4u:
      v21 = 0LL;
      v22 = 0LL;
      Global = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v56, Global, 0);
      if ( v59 <= 1 )
      {
LABEL_15:
        v26 = v15;
        v27 = v53;
        LOBYTE(v25) = v53;
        LODWORD(inserted) = CreateSharedResourceNtObject(v25, v24, v26, 0LL, v60, a2, &Object);
        if ( (int)inserted >= 0 )
        {
          if ( v21 || v22 )
          {
            v51 = Object;
            *((_QWORD *)Object + 3) = v21;
            v51[4] = v22;
          }
          if ( v57 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v56);
          }
          v10 = (_QWORD *)v63;
          goto LABEL_21;
        }
        if ( Object )
        {
          WdLogSingleEntry1(1LL, 813LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", 813LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( v21 )
        {
          DXGKEYEDMUTEX::ReleaseReference(v21);
        }
        if ( v22 )
        {
          v41 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
          DXGGLOBAL::DestroySyncObject(v41, v22, 0);
        }
LABEL_62:
        if ( v57 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v56);
        }
LABEL_29:
        if ( (int)inserted >= 0 )
        {
          goto LABEL_30;
        }
        goto LABEL_45;
      }
      if ( v59 != 3 )
      {
        LODWORD(inserted) = -1073741811;
        WdLogSingleEntry2(3LL, v15, -1073741811LL);
        goto LABEL_62;
      }
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v56);
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v69, v61);
      v42 = HIDWORD(v72);
      v43 = (HIDWORD(v72) >> 6) & 0xFFFFFF;
      v44 = v62;
      if ( v43 < *((_DWORD *)v62 + 4) )
      {
        v45 = *(_DWORD *)(*(_QWORD *)v62 + 16LL * v43 + 8);
        if ( HIDWORD(v72) >> 30 == ((v45 >> 5) & 3) && (v45 & 0x2000) == 0 )
        {
          v46 = v45 & 0x1F;
          if ( v46 )
          {
            if ( v46 == 9 )
            {
              v21 = *(DXGKEYEDMUTEX **)(*(_QWORD *)v62 + 16LL * v43);
              goto LABEL_72;
            }
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
            v44 = v62;
          }
        }
      }
      v21 = 0LL;
LABEL_72:
      if ( !v21 )
      {
        v47 = v42;
        goto LABEL_75;
      }
      if ( (*((_DWORD *)v21 + 43) & 1) == 0 )
      {
        _InterlockedIncrement(&dword_1C01410B4);
        LODWORD(inserted) = -1073741811;
        WdLogSingleEntry2(2LL, (__int64)v21, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot share object: Keyed mutex 0x%I64x does not use NT security sharing. Returning 0x%I64x.",
          (__int64)v21,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_77;
      }
      v48 = (v73 >> 6) & 0xFFFFFF;
      if ( v48 < *((_DWORD *)v44 + 4) )
      {
        v49 = *(_DWORD *)(*(_QWORD *)v44 + 16LL * v48 + 8);
        if ( v73 >> 30 == ((v49 >> 5) & 3) && (v49 & 0x2000) == 0 )
        {
          v50 = v49 & 0x1F;
          if ( v50 )
          {
            if ( v50 == 8 )
            {
              v22 = *(struct DXGSYNCOBJECT **)(*(_QWORD *)v44 + 16LL * v48);
              goto LABEL_86;
            }
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v22 = 0LL;
LABEL_86:
      if ( v22 )
      {
        if ( (*((_DWORD *)v22 + 51) & 2) != 0 )
        {
          DXGKEYEDMUTEX::AcquireReference(v21);
          DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v69);
          DXGSYNCOBJECT::AddReference(v22);
          goto LABEL_15;
        }
        _InterlockedIncrement(&dword_1C01410B4);
        LODWORD(inserted) = -1073741811;
        WdLogSingleEntry2(2LL, (__int64)v22, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot share object: Shared sync object 0x%I64x does not use NT security sharing. Returning 0x%I64x.",
          (__int64)v22,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
LABEL_77:
        DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v69);
        goto LABEL_62;
      }
      v47 = v73;
LABEL_75:
      LODWORD(inserted) = -1073741811;
      WdLogSingleEntry2(3LL, v47, -1073741811LL);
      goto LABEL_77;
    case 0xBu:
    case 8u:
      if ( (_DWORD)v9 == 1 )
      {
        v36 = v15;
        v27 = v53;
        LOBYTE(v19) = v53;
        LODWORD(inserted) = CreateSharedSyncNtObject(v19, EntryType, v36, 0LL, v60, a2, &Object);
        if ( (int)inserted < 0 )
        {
          if ( !Object )
          {
            goto LABEL_29;
          }
          v40 = 853LL;
          WdLogSingleEntry1(1LL, 853LL);
LABEL_57:
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", v40, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_29;
        }
LABEL_21:
        v31 = PROCESS;
        if ( PROCESS && v31 != (_KPROCESS *)PsGetCurrentProcess(v29, v28) )
        {
          KeStackAttachProcess(v31, &ApcState);
          v54 = 1;
        }
        inserted = ObInsertObject(Object, 0LL, DesiredAccess, 0, 0LL, &Handle);
        if ( v54 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        if ( (int)inserted < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)Object, (__int64)v61, inserted);
        }
        else if ( v27 == 1 )
        {
          if ( (unsigned __int64)v10 >= MmUserProbeAddress )
          {
            v10 = (_QWORD *)MmUserProbeAddress;
          }
          *v10 = Handle;
        }
        else
        {
          *v10 = Handle;
          if ( v68 )
          {
            *v68 = Object;
          }
        }
        goto LABEL_29;
      }
      break;
    case 0xEu:
      if ( (_DWORD)v9 == 1 )
      {
        v39 = v15;
        v27 = v53;
        LOBYTE(v19) = v53;
        LODWORD(inserted) = CreateSharedProtectedSessionNtObject(v19, 14LL, v39, v20, v60, a2, &Object);
        if ( (int)inserted < 0 )
        {
          if ( !Object )
          {
            goto LABEL_29;
          }
          v40 = 876LL;
          WdLogSingleEntry1(1LL, 876LL);
          goto LABEL_57;
        }
        goto LABEL_21;
      }
      break;
    default:
      v38 = (int)EntryType;
      LODWORD(inserted) = -1073741811;
      WdLogSingleEntry3(3LL, v15, v38, -1073741811LL);
      goto LABEL_45;
  }
  LODWORD(inserted) = -1073741811;
  WdLogSingleEntry2(3LL, v15, -1073741811LL);
LABEL_45:
  if ( Handle )
  {
    ObCloseHandle(Handle, a2);
  }
LABEL_30:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
  if ( v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v64);
  }
  return (unsigned int)inserted;
}
