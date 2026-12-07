/*
 * XREFs of DpiFdoHandleTargetConnectionState
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ?DmmBuildDynamicVideoPresentTargetChildRelations@@YAJPEAXIPEAKPEAIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DmmCreateDynamicVideoPresentTarget@@YAJPEAXIIAEAU_DXGK_CHILD_CAPABILITIES@@EPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DmmDestroyDynamicVideoPresentTarget@@YAJPEAXIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     __security_check_cookie
 *     DpiFdoCreateChildDescriptor
 *     DpiFdoGetChildDescriptor
 *     DpiFdoRemoveChildDescriptor
 *     DpiPdoHandleChildConnectionChange
 */

__int64 __fastcall DpiFdoHandleTargetConnectionState(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ecx
  __int64 v6; // rdx
  unsigned int v7; // edi
  int v9; // ebx
  int v10; // edx
  _QWORD *ChildDescriptor; // rax
  int v12; // r9d
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v13; // r10d
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r9d
  unsigned int *Pool2; // r15
  __int64 v18; // r8
  unsigned int v19; // r14d
  int v20; // edx
  _QWORD *v21; // rax
  __int64 v22; // r9
  _QWORD *v23; // rdi
  int v24; // eax
  int v25; // edx
  int v26; // r9d
  int v27; // r11d
  int v28; // eax
  __int64 v29; // rdx
  unsigned int v31; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v32; // [rsp+64h] [rbp-9Ch] BYREF
  _DXGK_CHILD_CAPABILITIES v33; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v34[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  int v37; // [rsp+B0h] [rbp-50h]
  int v38; // [rsp+B4h] [rbp-4Ch]
  int v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+BCh] [rbp-44h]
  __int64 v41; // [rsp+C0h] [rbp-40h]
  _DWORD v42[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  int v45; // [rsp+100h] [rbp+0h]
  unsigned int v46; // [rsp+104h] [rbp+4h]
  int v47; // [rsp+108h] [rbp+8h]
  int v48; // [rsp+10Ch] [rbp+Ch]
  __int64 v49; // [rsp+110h] [rbp+10h]

  *(_QWORD *)&v34[0] = 0x480000001ELL;
  v4 = a3[2];
  v31 = 0;
  v34[1] = 0LL;
  v6 = *(_QWORD *)(a1 + 5744);
  v7 = 1;
  v32 = 1;
  v39 = v4 & 0xFFFFFF;
  v38 = HIBYTE(v4) & 0xF;
  v40 = a3[4];
  v9 = 0;
  v41 = *(_QWORD *)(a1 + 2672);
  v33 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  memset((char *)v34 + 8, 0, 24);
  v37 = 92;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v34, v6);
  v10 = a3[2] & 0xFFFFFF;
  v33.Type.Other.MustBeZero = a3[3];
  v33.Type.VideoOutput.MonitorOrientationAwareness = D3DKMDT_MOA_NONE;
  v33.Type.VideoOutput.SupportsSdtvModes = 0;
  v33.HpdAwareness = HpdAwarenessInterruptible;
  ChildDescriptor = DpiFdoGetChildDescriptor(a1, v10);
  if ( !ChildDescriptor )
  {
    v9 = -1073741810;
    v14 = -1073741810LL;
LABEL_3:
    v15 = 2LL;
LABEL_4:
    WdLogSingleEntry1(v15, v14);
LABEL_32:
    v44 = 0LL;
    v29 = *(_QWORD *)(a1 + 5744);
    v49 = *(_QWORD *)(a1 + 2672);
    v42[0] = 30;
    v42[1] = 72;
    v43 = 0LL;
    memset(&v42[2], 0, 24);
    v45 = 93;
    v46 = v7;
    v47 = v9;
    v48 = 0;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v42, v29);
    return (unsigned int)v9;
  }
  v16 = v12 & 0xF000000;
  if ( v16 == 83886080 || v16 == 100663296 )
  {
    if ( ChildDescriptor[6] )
    {
      v14 = -1073741811LL;
      v7 = 2;
      v9 = -1073741811;
      v15 = 2LL;
      goto LABEL_4;
    }
    if ( IsInternalVideoOutput(v13) )
    {
      v14 = -1073741811LL;
      v7 = 4;
      v9 = -1073741811;
      goto LABEL_3;
    }
    if ( DpiFdoGetChildDescriptor(a1, a3[4]) )
    {
      if ( v26 == v27 )
      {
        v14 = -1073741811LL;
        v7 = 3;
        v9 = -1073741811;
        goto LABEL_3;
      }
    }
    else
    {
      v9 = DpiFdoCreateChildDescriptor(a1, v25, 0, (int *)&v32, (__int64)&v33, 0);
      if ( v9 < 0 )
      {
        v7 = 0x80000000;
        goto LABEL_32;
      }
      LOBYTE(v7) = 0;
    }
    v28 = DmmCreateDynamicVideoPresentTarget(
            *(PERESOURCE **)(a1 + 3912),
            a3[4],
            a3[2] & 0xFFFFFF,
            &v33,
            v7,
            (enum _CONNECTION_CHANGE_FAILURE_REASON *)&v31);
    v7 = v31;
    v9 = v28;
  }
  else
  {
    if ( v16 != 0x4000000 )
    {
      return (unsigned int)v9;
    }
    v32 = *(_DWORD *)(a1 + 3496);
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v32, 'trpD');
    if ( !Pool2 )
    {
      v14 = -1073741801LL;
      v7 = 0x80000000;
      v9 = -1073741801;
      v15 = 6LL;
      goto LABEL_4;
    }
    v9 = DmmBuildDynamicVideoPresentTargetChildRelations(
           *(PERESOURCE **)(a1 + 3912),
           a3[2] & 0xFFFFFF,
           &v32,
           Pool2,
           (enum _CONNECTION_CHANGE_FAILURE_REASON *)&v31);
    if ( v9 >= 0 )
    {
      v19 = v32;
      while ( v19 )
      {
        v20 = Pool2[--v19];
        v21 = DpiFdoGetChildDescriptor(a1, v20, v18, 0LL);
        v23 = v21;
        if ( v21[6] != v22 )
        {
          v24 = DpiPdoHandleChildConnectionChange(
                  *(_QWORD *)(a1 + 24),
                  *((_DWORD *)v21 + 6),
                  *((_DWORD *)v21 + 1),
                  0,
                  v22,
                  v22,
                  v22,
                  v22,
                  v22,
                  a2,
                  (__int64)(a3 + 10));
          v9 = v24;
          if ( v24 < 0 )
          {
            v7 = 2;
            WdLogSingleEntry1(2LL, v24);
            goto LABEL_18;
          }
        }
        v9 = DmmDestroyDynamicVideoPresentTarget(
               *(PERESOURCE **)(a1 + 3912),
               *((_DWORD *)v23 + 6),
               (enum _CONNECTION_CHANGE_FAILURE_REASON *)&v31);
        if ( v9 < 0 )
        {
          break;
        }
        DpiFdoRemoveChildDescriptor(a1, v23);
      }
    }
    v7 = v31;
LABEL_18:
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v9 < 0 )
  {
    goto LABEL_32;
  }
  return (unsigned int)v9;
}
