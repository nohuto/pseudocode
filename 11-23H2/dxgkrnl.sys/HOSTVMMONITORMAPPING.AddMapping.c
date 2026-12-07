/*
 * XREFs of ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 * Callers:
 *     _lambda_7b458e3d0f2dd7ba0be5d339fdccf20b_::operator()
 *     _lambda_e7624565a55af25c5c5aa1d22c9a7051_::operator()
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?ControlVSyncAdapter@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?IncrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?IsDisplayOnlyAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?VidSchControlVSyncAdapter@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_VSYNC_REASON_ADAPTER@@EI@Z
 *     ?VidSchIsVSyncEnabled@VIDSCH_EXPORT@@QEAAEPEAU_VIDSCH_GLOBAL@@I@Z
 *     __security_check_cookie
 *     Feature_112499000__private_IsEnabledDeviceUsage
 *     HOSTVMMONITORMAPPING::IterateList__lambda_35d6e908399b17a6c4ed52239f7ddbb9___
 *     HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_1d3ed8bc1bcab5b72b8469e05c2c1031___
 *     HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_410e6522bb99cf0c876cbe7a3c34b555___
 *     McTemplateK0xqppq_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::AddMapping(
        KSPIN_LOCK *this,
        struct HOSTVMMONITORMAPPING::HOST_VMMONITOR_MAPPING *a2)
{
  DXGADAPTER *v4; // rbx
  int SourceConnectedToTargetInClientVidPn; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  ADAPTER_DISPLAY **v9; // r14
  DXGADAPTER *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v14; // rax
  unsigned int v15; // r15d
  DXGADAPTER *v16; // rbx
  HOST_VMMONITOR_MAPPING_ENTRY *v17; // rax
  KSPIN_LOCK v18; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v19; // rax
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rbx
  int v23; // eax
  __int64 v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+38h] [rbp-C8h]
  char v27; // [rsp+60h] [rbp-A0h] BYREF
  HOST_VMMONITOR_MAPPING_ENTRY *v28; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v29; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v30; // [rsp+74h] [rbp-8Ch] BYREF
  _BYTE v31[8]; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v32; // [rsp+80h] [rbp-80h]
  char v33; // [rsp+88h] [rbp-78h]
  DXGADAPTER *v34[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v35[5]; // [rsp+A0h] [rbp-60h] BYREF
  char *v36; // [rsp+C8h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  char v38; // [rsp+E8h] [rbp-18h]
  __int128 v39; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v40; // [rsp+100h] [rbp+0h]
  __int128 v41; // [rsp+110h] [rbp+10h]
  _BYTE v42[144]; // [rsp+120h] [rbp+20h] BYREF

  v34[0] = 0LL;
  v28 = 0LL;
  v29 = 0;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v34, (const struct _LUID *)a2);
  v4 = v34[0];
  if ( !v34[0] )
  {
    SourceConnectedToTargetInClientVidPn = -1073741585;
    WdLogSingleEntry3(3LL, *(unsigned int *)a2, *((int *)a2 + 1), -1073741585LL);
    goto LABEL_64;
  }
  v32 = v34[0];
  v33 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
  if ( *((_BYTE *)v4 + 2833) )
  {
    goto LABEL_60;
  }
  if ( *((_DWORD *)v4 + 50) != 1 )
  {
    v4 = v34[0];
LABEL_60:
    v10 = v4;
    goto LABEL_61;
  }
  v9 = (ADAPTER_DISPLAY **)v34[0];
  if ( *((_QWORD *)v34[0] + 365) )
  {
    SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(
                                             (_QWORD *)v34[0],
                                             *((_DWORD *)a2 + 2),
                                             &v29);
    if ( SourceConnectedToTargetInClientVidPn < 0 )
    {
      SourceConnectedToTargetInClientVidPn = -1073741584;
      v11 = *((unsigned int *)a2 + 2);
      v12 = -1073741584LL;
      v13 = 3LL;
LABEL_9:
      WdLogSingleEntry3(v13, (__int64)v9, v11, v12);
      goto LABEL_62;
    }
    if ( *((_QWORD *)a2 + 4) && !DXGADAPTER::IsVSyncAvailable((DXGADAPTER *)v9, v29) )
    {
      v12 = -1071775738LL;
      SourceConnectedToTargetInClientVidPn = -1071775738;
      v11 = v29;
      v13 = 4LL;
      goto LABEL_9;
    }
    v14 = (HOST_VMMONITOR_MAPPING_ENTRY *)operator new[](0x60uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    if ( !v14 )
    {
      v28 = 0LL;
      SourceConnectedToTargetInClientVidPn = -1073741801;
      WdLogSingleEntry1(6LL, 366LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v7, v6, v8, 0LL, 1, -1, L"Failed to allocate new entry", 110, 0, 0, 0, 0);
      }
      goto LABEL_62;
    }
    *((_QWORD *)v14 + 9) = 0LL;
    v28 = v14;
    v36 = (char *)(this + 2);
    v38 = 0;
    KeAcquireInStackQueuedSpinLock(this + 2, &LockHandle);
    this[3] = (KSPIN_LOCK)KeGetCurrentThread();
    v38 = 1;
    v35[0] = &v30;
    v35[1] = &v27;
    v30 = 0;
    v27 = 0;
    v35[2] = a2;
    HOSTVMMONITORMAPPING::IterateList__lambda_35d6e908399b17a6c4ed52239f7ddbb9___((_QWORD **)this, (__int64)v35);
    v15 = v29;
    v16 = v34[0];
    if ( v30 >= 0x11 )
    {
      SourceConnectedToTargetInClientVidPn = -1073741756;
      WdLogSingleEntry2(3LL, *((_QWORD *)a2 + 2), -1073741756LL);
    }
    else if ( v27 )
    {
      SourceConnectedToTargetInClientVidPn = -1073741723;
      WdLogSingleEntry4(3LL, (__int64)v34[0], *((unsigned int *)a2 + 2), *((_QWORD *)a2 + 2), -1073741723LL);
    }
    else
    {
      *((_DWORD *)v28 + 16) = v29;
      v17 = v28;
      *((_OWORD *)v28 + 1) = *(_OWORD *)a2;
      *((_OWORD *)v17 + 2) = *((_OWORD *)a2 + 1);
      *((_OWORD *)v17 + 3) = *((_OWORD *)a2 + 2);
      v18 = *this;
      v19 = v28;
      if ( *(KSPIN_LOCK **)(*this + 8) != this )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v28 = v18;
      *((_QWORD *)v19 + 1) = this;
      *(_QWORD *)(v18 + 8) = v19;
      *this = (KSPIN_LOCK)v19;
    }
    if ( (unsigned int)Feature_112499000__private_IsEnabledDeviceUsage() )
    {
      if ( SourceConnectedToTargetInClientVidPn >= 0 )
      {
        v39 = *((_OWORD *)v28 + 1);
        v40 = *((_OWORD *)v28 + 2);
        v41 = *((_OWORD *)v28 + 3);
        DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v28 + 9, v16);
        if ( *((_QWORD *)v28 + 6) )
        {
          DXGADAPTER::IncrementVSyncWaiter(v16, v15);
        }
      }
    }
    if ( v38 )
    {
      v38 = 0;
      *((_QWORD *)v36 + 1) = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( (unsigned int)Feature_112499000__private_IsEnabledDeviceUsage() )
    {
      if ( SourceConnectedToTargetInClientVidPn >= 0 )
      {
        goto LABEL_32;
      }
    }
    else if ( SourceConnectedToTargetInClientVidPn >= 0 )
    {
      DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v28 + 9, v16);
      goto LABEL_32;
    }
    if ( v28 )
    {
      HOST_VMMONITOR_MAPPING_ENTRY::`scalar deleting destructor'((DXGADAPTER **)v28);
    }
    v28 = 0LL;
LABEL_32:
    if ( v33 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
    }
    if ( !(unsigned int)Feature_112499000__private_IsEnabledDeviceUsage() )
    {
      if ( SourceConnectedToTargetInClientVidPn < 0 || !*((_QWORD *)v28 + 6) )
      {
        goto LABEL_64;
      }
      DXGADAPTER::IncrementVSyncWaiter(v16, v15);
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v42, v16, 0LL);
      SourceConnectedToTargetInClientVidPn = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v42, 0LL);
      if ( SourceConnectedToTargetInClientVidPn >= 0 )
      {
        if ( DXGADAPTER::IsDisplayOnlyAdapter(v16) )
        {
          v23 = ADAPTER_DISPLAY::ControlVSyncAdapter(v9[365], v15);
        }
        else
        {
          v22 = *((_QWORD *)v16 + 366);
          if ( (unsigned __int8)VIDSCH_EXPORT::VidSchIsVSyncEnabled(
                                  *(VIDSCH_EXPORT **)(v22 + 736),
                                  *(struct _VIDSCH_GLOBAL **)(v22 + 744),
                                  v15) )
          {
            goto LABEL_46;
          }
          v23 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(*(_QWORD *)(v22 + 736), *(_QWORD *)(v22 + 744), 4LL, 1, v15);
        }
        SourceConnectedToTargetInClientVidPn = v23;
        if ( v23 >= 0 )
        {
          goto LABEL_46;
        }
      }
      HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_410e6522bb99cf0c876cbe7a3c34b555___(this, (__int64 *)&v28);
      goto LABEL_46;
    }
    if ( SourceConnectedToTargetInClientVidPn < 0 || !(_QWORD)v41 )
    {
      goto LABEL_64;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v42, v16, 0LL);
    SourceConnectedToTargetInClientVidPn = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v42, 0LL);
    if ( SourceConnectedToTargetInClientVidPn < 0 )
    {
      goto LABEL_45;
    }
    if ( DXGADAPTER::IsDisplayOnlyAdapter(v16) )
    {
      v21 = ADAPTER_DISPLAY::ControlVSyncAdapter(v9[365], v15);
    }
    else
    {
      v20 = *((_QWORD *)v16 + 366);
      if ( (unsigned __int8)VIDSCH_EXPORT::VidSchIsVSyncEnabled(
                              *(VIDSCH_EXPORT **)(v20 + 736),
                              *(struct _VIDSCH_GLOBAL **)(v20 + 744),
                              v15) )
      {
        goto LABEL_46;
      }
      v21 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(*(_QWORD *)(v20 + 736), *(_QWORD *)(v20 + 744), 4LL, 1, v15);
    }
    SourceConnectedToTargetInClientVidPn = v21;
    if ( v21 < 0 )
    {
LABEL_45:
      HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_1d3ed8bc1bcab5b72b8469e05c2c1031___(this, (__int64)&v39);
    }
LABEL_46:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
    goto LABEL_64;
  }
  v10 = v34[0];
LABEL_61:
  SourceConnectedToTargetInClientVidPn = -1073741585;
  WdLogSingleEntry2(3LL, (__int64)v10, -1073741585LL);
LABEL_62:
  if ( v33 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
  }
LABEL_64:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v26) = SourceConnectedToTargetInClientVidPn;
    LODWORD(v25) = *((_DWORD *)a2 + 2);
    McTemplateK0xqppq_EtwWriteTransfer(v7, v6, v8, *(_QWORD *)a2, v25, *((_QWORD *)a2 + 4), *((_QWORD *)a2 + 2), v26);
  }
  DXGADAPTER_REFERENCE::Assign(v34, 0LL);
  return (unsigned int)SourceConnectedToTargetInClientVidPn;
}
