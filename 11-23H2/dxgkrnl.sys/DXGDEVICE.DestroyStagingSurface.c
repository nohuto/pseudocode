/*
 * XREFs of ?DestroyStagingSurface@DXGDEVICE@@QEAAXIIPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CheckPrimaryContentWorker@VIDPNSOURCEINFO@@AEAAJPEAVDXGALLOCATION@@@Z
 *     ?CreateStagingSurface2@DXGDEVICE@@QEAAJPEAU_D3DKMDT_STAGINGSURFACEDATA@@PEAVCOREDEVICEACCESS@@PEAI2@Z
 *     ?PrepareStagingBuffer@DXGPRESENT@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@PEAI@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::DestroyStagingSurface(
        DXGDEVICE *this,
        unsigned int a2,
        unsigned int a3,
        struct COREDEVICEACCESS *a4)
{
  DXGDEVICE *v4; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rbx
  struct DXGRESOURCE *v10; // rbp
  unsigned int v11; // eax
  unsigned int v12; // edi
  unsigned int v13; // r15d
  __int64 v14; // rdx
  unsigned int v15; // ecx
  int v16; // ecx
  __int64 v17; // rdx
  unsigned int v18; // ecx
  unsigned __int64 v19; // rax
  unsigned int v20; // edi
  unsigned int v21; // r15d
  __int64 v22; // r8
  unsigned int v23; // ecx
  int v24; // ecx
  unsigned int v25; // ecx
  struct DXGALLOCATION **v26; // r8
  struct DXGRESOURCE *v27; // r9
  unsigned int v28; // edx
  struct DXGALLOCATION *v29; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v30[80]; // [rsp+58h] [rbp-50h] BYREF

  v4 = this;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 8850LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      8850LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v8, v7);
  if ( !Current )
  {
    WdLogSingleEntry1(1LL, 8858LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 8858LL, 0LL, 0LL, 0LL, 0LL);
  }
  v29 = 0LL;
  v10 = 0LL;
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v30, Current);
  v11 = *((_DWORD *)Current + 74);
  if ( !a3 )
  {
    v20 = (a2 >> 6) & 0xFFFFFF;
    v21 = a2 >> 30;
    if ( v20 < v11 )
    {
      v22 = *((_QWORD *)Current + 35);
      v23 = *(_DWORD *)(v22 + 16LL * v20 + 8);
      if ( v21 == ((v23 >> 5) & 3) && (v23 & 0x2000) == 0 )
      {
        v24 = v23 & 0x1F;
        if ( v24 )
        {
          if ( v24 == 5 )
          {
            v29 = *(struct DXGALLOCATION **)(v22 + 16LL * v20);
            if ( v29 )
            {
              goto LABEL_29;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
            v4 = this;
          }
        }
      }
    }
    WdLogSingleEntry1(1LL, 8875LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAllocation != NULL", 8875LL, 0LL, 0LL, 0LL, 0LL);
LABEL_29:
    if ( v20 >= *((_DWORD *)Current + 74) )
    {
      goto LABEL_35;
    }
    v17 = *((_QWORD *)Current + 35);
    v25 = *(_DWORD *)(v17 + 16LL * v20 + 8);
    if ( v21 != ((v25 >> 5) & 3) || (v25 & 0x2000) != 0 || (v25 & 0x1F) == 0 )
    {
      goto LABEL_35;
    }
    v19 = a2;
    goto LABEL_34;
  }
  v12 = (a3 >> 6) & 0xFFFFFF;
  v13 = a3 >> 30;
  if ( v12 < v11
    && (v14 = *((_QWORD *)Current + 35), v15 = *(_DWORD *)(v14 + 16LL * v12 + 8), v13 == ((v15 >> 5) & 3))
    && (v15 & 0x2000) == 0
    && (v16 = v15 & 0x1F) != 0 )
  {
    if ( v16 == 4 )
    {
      v10 = *(struct DXGRESOURCE **)(v14 + 16LL * v12);
      if ( v10 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, 316LL);
      v10 = 0LL;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
      v4 = this;
    }
  }
  else
  {
    v10 = 0LL;
  }
  WdLogSingleEntry1(1LL, 8869LL);
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource != NULL", 8869LL, 0LL, 0LL, 0LL, 0LL);
LABEL_16:
  if ( v12 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_35;
  }
  v17 = *((_QWORD *)Current + 35);
  v18 = *(_DWORD *)(v17 + 16LL * v12 + 8);
  if ( v13 != ((v18 >> 5) & 3) || (v18 & 0x2000) != 0 || (v18 & 0x1F) == 0 )
  {
    goto LABEL_35;
  }
  v19 = a3;
LABEL_34:
  *(_DWORD *)(v17 + 16 * ((v19 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
LABEL_35:
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v30);
  if ( a3 )
  {
    v26 = 0LL;
    v27 = v10;
    v28 = 0;
  }
  else
  {
    v27 = 0LL;
    v26 = &v29;
    v28 = 1;
  }
  DXGDEVICE::DestroyAllocationInternal(
    v4,
    v28,
    v26,
    v27,
    a4,
    (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
}
