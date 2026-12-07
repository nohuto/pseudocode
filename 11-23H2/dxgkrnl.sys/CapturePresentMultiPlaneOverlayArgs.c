/*
 * XREFs of ?CapturePresentMultiPlaneOverlayArgs@@YAJPEBUD3DKMT_PRESENT_MULTIPLANE_OVERLAY@@PEAU1@PEAPEAUD3DKMT_MULTIPLANE_OVERLAY@@PEAPEAUtagRECT@@@Z
 * Callers:
 *     DxgkPresentMultiPlaneOverlay
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall CapturePresentMultiPlaneOverlayArgs(
        const struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *a1,
        struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *a2,
        struct D3DKMT_MULTIPLANE_OVERLAY **a3,
        struct tagRECT **a4)
{
  _OWORD *v7; // rax
  __int64 v8; // r14
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rsi
  unsigned int v12; // edi
  SIZE_T v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct D3DKMT_MULTIPLANE_OVERLAY *v16; // rdi
  __int64 v17; // rax
  void *v19; // rdx
  _OWORD *v20; // rax
  __int64 v21; // rbx
  __int64 CurrentProcess; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  _BYTE v26[280]; // [rsp+60h] [rbp-148h] BYREF
  unsigned int v27; // [rsp+178h] [rbp-30h]
  void *Src; // [rsp+180h] [rbp-28h]

  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (const struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *)MmUserProbeAddress;
  }
  v7 = v26;
  v8 = 2LL;
  v9 = 2LL;
  do
  {
    *v7 = *(_OWORD *)&a1->hDevice;
    v7[1] = *(_OWORD *)&a1->BroadcastContext[2];
    v7[2] = *(_OWORD *)&a1->BroadcastContext[6];
    v7[3] = *(_OWORD *)&a1->BroadcastContext[10];
    v7[4] = *(_OWORD *)&a1->BroadcastContext[14];
    v7[5] = *(_OWORD *)&a1->BroadcastContext[18];
    v7[6] = *(_OWORD *)&a1->BroadcastContext[22];
    v7 += 8;
    *(v7 - 1) = *(_OWORD *)&a1->BroadcastContext[26];
    a1 = (const struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *)((char *)a1 + 128);
    --v9;
  }
  while ( v9 );
  *v7 = *(_OWORD *)&a1->hDevice;
  v7[1] = *(_OWORD *)&a1->BroadcastContext[2];
  v7[2] = *(_OWORD *)&a1->BroadcastContext[6];
  if ( v27 - 1 > 6 )
  {
    v21 = v27;
    CurrentProcess = PsGetCurrentProcess(v27, 0LL);
    v12 = -1073741811;
    WdLogSingleEntry3(2LL, v21, -1073741811LL, CurrentProcess);
    v25 = PsGetCurrentProcess(v24, v23);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v21,
      -1073741811LL,
      v25,
      0LL,
      0LL);
    return v12;
  }
  v10 = 120LL * v27;
  v11 = 0xFFFFFFFFLL;
  if ( v10 <= 0xFFFFFFFF )
  {
    v11 = (unsigned int)v10;
  }
  v12 = v10 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v10 > 0xFFFFFFFF )
  {
    WdLogSingleEntry1(3LL, 71LL);
    return v12;
  }
  v13 = 120LL * v27;
  if ( !is_mul_ok(v27, 0x78uLL) )
  {
    v13 = -1LL;
  }
  v16 = (struct D3DKMT_MULTIPLANE_OVERLAY *)operator new[](v13, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v16 )
  {
    v19 = Src;
    if ( (char *)Src + v11 < Src || (unsigned __int64)Src + v11 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v16, v19, (unsigned int)v11);
    Src = v16;
    v20 = v26;
    do
    {
      *(_OWORD *)&a2->hDevice = *v20;
      *(_OWORD *)&a2->BroadcastContext[2] = v20[1];
      *(_OWORD *)&a2->BroadcastContext[6] = v20[2];
      *(_OWORD *)&a2->BroadcastContext[10] = v20[3];
      *(_OWORD *)&a2->BroadcastContext[14] = v20[4];
      *(_OWORD *)&a2->BroadcastContext[18] = v20[5];
      *(_OWORD *)&a2->BroadcastContext[22] = v20[6];
      a2 = (struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *)((char *)a2 + 128);
      *(_OWORD *)&a2[-1].pPresentPlanes = v20[7];
      v20 += 8;
      --v8;
    }
    while ( v8 );
    *(_OWORD *)&a2->hDevice = *v20;
    *(_OWORD *)&a2->BroadcastContext[2] = v20[1];
    *(_OWORD *)&a2->BroadcastContext[6] = v20[2];
    *a3 = v16;
    *a4 = 0LL;
    operator delete(0LL);
    operator delete(0LL);
    return 0LL;
  }
  else
  {
    v17 = PsGetCurrentProcess(v15, v14);
    WdLogSingleEntry2(3LL, -1073741801LL, v17);
    operator delete(0LL);
    operator delete(0LL);
    return 3221225495LL;
  }
}
