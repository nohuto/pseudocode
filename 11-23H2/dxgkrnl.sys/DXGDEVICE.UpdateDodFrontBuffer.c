/*
 * XREFs of ?UpdateDodFrontBuffer@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?Unlock2@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@H@Z
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 * Callees:
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DxgkpGetDodPrimaryInfo@@YAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@PEAU_D3DKMT_KMDOD_ESCAPE@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?IsVSyncAvailable@DXGDEVICE@@QEAAEI@Z
 *     ?PresentDisplayOnly@BLTQUEUE@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@IW4BltQueuePresentDisplayOnlySource@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGDEVICE::UpdateDodFrontBuffer(ADAPTER_RENDER **this, struct DXGALLOCATION *a2)
{
  unsigned int v4; // edx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r14
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int128 v12; // xmm2
  __int128 v13; // xmm0
  __int64 v14; // rax
  int v15; // ecx
  D3DDDIFORMAT Format; // eax
  int v17; // eax
  __int64 v18; // rax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v19; // edx
  LONG v20; // eax
  __int64 v21; // rax
  __int64 v22; // r8
  struct _DXGKARG_DESCRIBEALLOCATION v23; // [rsp+50h] [rbp-B0h] BYREF
  struct _DXGKARG_PRESENT_DISPLAYONLY v24; // [rsp+80h] [rbp-80h] BYREF
  __int128 v25; // [rsp+C0h] [rbp-40h]
  __int128 v26; // [rsp+D0h] [rbp-30h]
  _DWORD v27[20]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v28; // [rsp+160h] [rbp+60h] BYREF

  v4 = *(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL);
  if ( (v4 & 0x10) != 0 )
  {
    WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)a2);
    return 3223191814LL;
  }
  if ( !DXGDEVICE::IsVSyncAvailable((DXGDEVICE *)this, (v4 >> 6) & 0xF) )
  {
    WdLogSingleEntry3(4LL, 0LL, (__int64)this, (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF);
    return 0LL;
  }
  memset(v27, 0, sizeof(v27));
  DxgkpGetDodPrimaryInfo((struct DXGDEVICE *)this, a2, (struct _D3DKMT_KMDOD_ESCAPE *)v27);
  if ( !v27[8] )
  {
    v7 = -1073741811;
    WdLogSingleEntry4(2LL, -1073741811LL, (__int64)this, (__int64)a2, *((unsigned int *)a2 + 4));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: DxgkpGetDodPrimaryInfo failed for front buffer 0x%I64x 0x%I64x",
      -1073741811LL,
      (__int64)this,
      (__int64)a2,
      *((unsigned int *)a2 + 4),
      0LL);
    return v7;
  }
  v8 = *((_QWORD *)a2 + 6);
  v23.Rotation = -1;
  memset(&v23.Width, 0, 32);
  v23.Flags.Value = 1;
  v23.hAllocation = *(HANDLE *)(v8 + 16);
  v9 = ADAPTER_RENDER::DdiDescribeAllocation(this[2], &v23, v6);
  v10 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v9,
      (__int64)this,
      (__int64)a2,
      (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF,
      *((unsigned int *)a2 + 4));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: DdiDescribeAllocation failed for front buffer 0x%I64x 0x%I64x 0x%I64x",
      v10,
      (__int64)this,
      (__int64)a2,
      (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF,
      *((unsigned int *)a2 + 4));
    return (unsigned int)v10;
  }
  DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(
                      *((ADAPTER_DISPLAY **)this[235] + 365),
                      (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF);
  v12 = *(_OWORD *)DisplayModeInfo;
  v13 = *((_OWORD *)DisplayModeInfo + 1);
  v14 = *(_QWORD *)DisplayModeInfo;
  v25 = v12;
  v26 = v13;
  if ( *(_QWORD *)&v23.Width == v14 && (v23.Rotation == -1 || v23.Rotation == HIDWORD(v26)) )
  {
    v15 = 22;
    Format = D3DDDIFMT_X8R8G8B8;
    if ( v23.Format != D3DDDIFMT_A8R8G8B8 )
    {
      Format = v23.Format;
    }
    if ( DWORD2(v25) != 21 )
    {
      v15 = DWORD2(v25);
    }
    if ( Format == v15 )
    {
      memset(&v24, 0, sizeof(v24));
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, _QWORD, void **))(*(_QWORD *)(*((_QWORD *)this[2] + 95) + 8LL)
                                                                                                + 256LL))(
              *((_QWORD *)this[2] + 96),
              *((_QWORD *)a2 + 3),
              *((_DWORD *)a2 + 4) & 0x3F,
              2LL,
              0,
              0LL,
              &v24.pSource);
      v10 = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry4(2LL, v17, (__int64)this, (__int64)a2, *((unsigned int *)a2 + 4));
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"ret = 0x%I64x Device 0x%I64x: VidMmBeginCPUAccess failed for front buffer 0x%I64x 0x%I64x 0x%I64x",
          v10,
          (__int64)this,
          (__int64)a2,
          *((unsigned int *)a2 + 4),
          0LL);
        return (unsigned int)v10;
      }
      v18 = *((_QWORD *)a2 + 6);
      v28 = 0LL;
      v19 = (*(_DWORD *)(v18 + 4) >> 6) & 0xF;
      v24.VidPnSourceId = v19;
      if ( v23.Format != D3DDDIFMT_A8R8G8B8 && v23.Format != D3DDDIFMT_X8R8G8B8 )
      {
        v7 = -1073741811;
        WdLogSingleEntry4(2LL, -1073741811LL, (__int64)this, (__int64)a2, v23.Format);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"ret = 0x%I64x Device 0x%I64x: front buffer's format is not supported 0x%I64x 0x%I64x",
          -1073741811LL,
          (__int64)this,
          (__int64)a2,
          v23.Format,
          0LL);
        return v7;
      }
      v24.BytesPerPixel = 4;
      if ( HIDWORD(v26) != 1 )
      {
        if ( HIDWORD(v26) == 2 )
        {
LABEL_28:
          *((_QWORD *)&v28 + 1) = __PAIR64__(v23.Width, v23.Height);
          v20 = v27[9];
LABEL_30:
          v24.Pitch = v20;
          goto LABEL_31;
        }
        if ( HIDWORD(v26) != 3 )
        {
          if ( HIDWORD(v26) != 4 )
          {
LABEL_31:
            if ( HIDWORD(v26) != 1 )
            {
              v24.Flags.Value |= 1u;
            }
            v24.NumDirtyRects = 1;
            v24.pDirtyRect = (RECT *)&v28;
            v21 = *(_QWORD *)(*((_QWORD *)this[235] + 365) + 448LL);
            if ( v21 && v19 < *(_DWORD *)v21 && (v22 = *(_QWORD *)(v21 + 8)) != 0 )
            {
              v7 = BLTQUEUE::PresentDisplayOnly(v22 + 2920LL * v19, &v24, 0, 1);
            }
            else
            {
              v7 = -1073741811;
            }
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)this[2] + 95) + 8LL)
                                                                           + 264LL))(
              *((_QWORD *)this[2] + 96),
              *((_QWORD *)a2 + 3),
              *((_DWORD *)a2 + 4) & 0x3F,
              0LL,
              0LL);
            return v7;
          }
          goto LABEL_28;
        }
      }
      *((_QWORD *)&v28 + 1) = *(_QWORD *)&v23.Width;
      v20 = v27[8];
      goto LABEL_30;
    }
  }
  WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)a2);
  return 3223191557LL;
}
