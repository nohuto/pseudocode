/*
 * XREFs of ?InternalCheckDirectFlipSupport@CDDisplaySwapChain@@MEBA_N_N0PEAUIUnknown@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2W4DXGI_COLOR_SPACE_TYPE@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckMultiplaneOverlaySupportInternal@CDDisplaySwapChain@@IEBA_NPEBUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@IW4ScanoutScaleMode@1@PEA_N@Z
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall CDDisplaySwapChain::InternalCheckDirectFlipSupport(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4,
        int *a5,
        __int128 *a6,
        int a7,
        int a8)
{
  int v9; // r14d
  _BYTE v12[16]; // [rsp+30h] [rbp-99h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-89h] BYREF
  __int64 v14; // [rsp+48h] [rbp-81h]
  int v15; // [rsp+50h] [rbp-79h]
  int v16; // [rsp+5Ch] [rbp-6Dh]
  int v17; // [rsp+64h] [rbp-65h]
  int v18; // [rsp+68h] [rbp-61h]
  int v19; // [rsp+6Ch] [rbp-5Dh]
  int v20; // [rsp+70h] [rbp-59h]
  __int128 v21; // [rsp+74h] [rbp-55h]
  __int128 v22; // [rsp+84h] [rbp-45h]
  __int64 v23; // [rsp+94h] [rbp-35h]
  int v24; // [rsp+9Ch] [rbp-2Dh]
  __int64 v25; // [rsp+A0h] [rbp-29h]
  int v26; // [rsp+A8h] [rbp-21h]
  int v27; // [rsp+ACh] [rbp-1Dh]
  int v28; // [rsp+B0h] [rbp-19h]
  int v29; // [rsp+C0h] [rbp-9h]
  int v30; // [rsp+C8h] [rbp-1h]

  v9 = a3;
  memset_0(v13, 0, 0x90uLL);
  v15 = *(_DWORD *)(a1 + 112);
  v17 = *a5;
  v18 = a5[1];
  v19 = a5[2];
  v20 = a5[3];
  v21 = *a6;
  v27 = a7;
  v30 = a8;
  v16 = 0;
  v24 = 0;
  v25 = 0LL;
  v26 = 0;
  v28 = 0;
  v14 = a4;
  v22 = v21;
  v23 = 1LL;
  v29 = 2;
  return CDDisplaySwapChain::CheckMultiplaneOverlaySupportInternal(a1, (__int64)v13, 1u, 2 * v9, v12);
}
