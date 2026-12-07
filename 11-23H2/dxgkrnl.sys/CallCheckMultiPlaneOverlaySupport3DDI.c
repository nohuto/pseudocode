/*
 * XREFs of ?CallCheckMultiPlaneOverlaySupport3DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$00@@QEAAPEAPEAU_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_MULTIPLANE_OVERLAY_PLANE_WITH_SOURCE2@@$02@@QEAAPEAU_DXGK_MULTIPLANE_OVERLAY_PLANE_WITH_SOURCE2@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$00@@QEAAPEAU_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?DdiCheckMultiPlaneOverlaySupport3@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT3@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall CallCheckMultiPlaneOverlaySupport3DDI(
        unsigned int a1,
        unsigned __int64 a2,
        void **a3,
        unsigned int a4,
        struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **a5,
        struct ADAPTER_DISPLAY *a6,
        int *a7,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *a8)
{
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v8; // r15
  unsigned __int64 v9; // rbx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v10; // r12
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rdi
  _BYTE *Pool2; // rsi
  __int64 CurrentProcess; // rax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 p_PostComposition; // r8
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v20; // r13
  __int64 v21; // rax
  DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v22; // r10
  DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  LONG *p_HighPart; // r9
  __int64 v28; // r11
  char *v29; // rbx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v30; // r8
  int v31; // edx
  __int64 v32; // rax
  unsigned int v33; // ecx
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v34; // r9
  __int64 v35; // rdi
  __int64 v36; // rdx
  int v37; // ecx
  int v38; // eax
  int v41; // [rsp+28h] [rbp-D8h]
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  char v43; // [rsp+38h] [rbp-C8h] BYREF
  int v44; // [rsp+40h] [rbp-C0h]
  ADAPTER_DISPLAY *v45; // [rsp+48h] [rbp-B8h]
  int *v46; // [rsp+50h] [rbp-B0h]
  struct DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO::$3235B0AF7BF3D9B607A1C4FD103E9694::$7E5D53739D5A0755634D9029F4E2827E *v47; // [rsp+58h] [rbp-A8h]
  _DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT3 v48; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v49; // [rsp+88h] [rbp-78h]
  _BYTE v50[24]; // [rsp+90h] [rbp-70h] BYREF
  int v51; // [rsp+A8h] [rbp-58h]
  PVOID v52; // [rsp+B0h] [rbp-50h] BYREF
  char v53; // [rsp+B8h] [rbp-48h] BYREF
  int v54; // [rsp+E4h] [rbp-1Ch]
  PVOID v55; // [rsp+F0h] [rbp-10h] BYREF
  char v56; // [rsp+F8h] [rbp-8h] BYREF
  int v57; // [rsp+230h] [rbp+130h]

  v8 = 0LL;
  v9 = a1;
  v10 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)a2;
  v11 = a8;
  v45 = a6;
  v12 = a4;
  v41 = v9;
  *a7 = 0;
  a8->Value = 0;
  v46 = a7;
  v47 = (struct DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO::$3235B0AF7BF3D9B607A1C4FD103E9694::$7E5D53739D5A0755634D9029F4E2827E *)a8;
  v49 = 0LL;
  v51 = 0;
  if ( (unsigned int)v9 <= 3 )
  {
    Pool2 = v50;
    v49 = v50;
    if ( (_DWORD)v9 )
    {
      memset(v50, 0, 8 * v9);
      Pool2 = v49;
    }
  }
  else
  {
    a2 = 0xFFFFFFFFFFFFFFFFuLL % v9;
    v13 = (unsigned int)v9;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 8 )
    {
LABEL_7:
      CurrentProcess = PsGetCurrentProcess(v11, a2);
      v16 = -1073741801;
      WdLogSingleEntry3(3LL, v13, -1073741801LL, CurrentProcess);
      goto LABEL_39;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v9, 'KgxD');
    v49 = Pool2;
  }
  v51 = v9;
  v13 = v9;
  if ( !Pool2 )
  {
    goto LABEL_7;
  }
  v55 = 0LL;
  v57 = 0;
  v20 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)PagedPoolZeroedArray<_DXGK_MULTIPLANE_OVERLAY_PLANE_WITH_SOURCE2,3>::AllocateElements(
                                                            &v55,
                                                            v9);
  if ( v20 )
  {
    P = 0LL;
    v22 = 0LL;
    v44 = 0;
    v52 = 0LL;
    v54 = 0;
    if ( !(_DWORD)v12
      || (v8 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *)PagedPoolZeroedArray<_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE,1>::AllocateElements(
                                                                                   &v52,
                                                                                   v12),
          v23 = (DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)PagedPoolZeroedArray<_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *,1>::AllocateElements(
                                                                           &P,
                                                                           v12),
          v22 = v23,
          v8)
      && v23 )
    {
      if ( (_DWORD)v9 )
      {
        p_HighPart = &v20->CompSurfaceLuid.HighPart;
        v28 = Pool2 - (_BYTE *)v10;
        v29 = (char *)((char *)a3 - (char *)v10);
        do
        {
          *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)((char *)v10 + v28) = v20;
          v30 = *v10;
          *(_QWORD *)(p_HighPart - 3) = *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)((char *)v10 + (_QWORD)v29);
          *(p_HighPart - 1) = v30->VidPnSourceId;
          *p_HighPart = v30->LayerIndex;
          *(RECT *)(p_HighPart + 2) = v30->pPlaneAttributes->SrcRect;
          *(RECT *)(p_HighPart + 6) = v30->pPlaneAttributes->DstRect;
          *(RECT *)(p_HighPart + 10) = v30->pPlaneAttributes->ClipRect;
          p_HighPart[14] = v30->pPlaneAttributes->Rotation;
          p_HighPart[16] = v30->pPlaneAttributes->ColorSpace;
          v31 = p_HighPart[1] ^ ((unsigned __int8)p_HighPart[1] ^ (unsigned __int8)v30->pPlaneAttributes->Flags) & 1;
          p_HighPart[1] = v31;
          v32 = (__int64)v30;
          LODWORD(v30) = v31 ^ (v30->pPlaneAttributes->Flags ^ v31) & 2;
          p_HighPart[1] = (int)v30;
          v33 = (unsigned int)v30 ^ (**(_DWORD **)(v32 + 24) ^ (unsigned int)v30) & 4;
          p_PostComposition = v32;
          p_HighPart[1] = v33;
          p_HighPart[15] ^= (p_HighPart[15] ^ *(_DWORD *)(*(_QWORD *)(v32 + 24) + 56LL)) & 1;
          if ( *(_DWORD *)(*(_QWORD *)(v32 + 24) + 76LL) == 1 )
          {
            p_HighPart[17] = 1;
          }
          else if ( *(_DWORD *)(*(_QWORD *)(v32 + 24) + 76LL) == 2 )
          {
            p_HighPart[17] = 2;
          }
          v20 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)((char *)v20 + 104);
          ++v10;
          p_HighPart[18] = *(_DWORD *)(*(_QWORD *)(v32 + 24) + 80LL);
          p_HighPart += 26;
          --v13;
        }
        while ( v13 );
        LODWORD(v9) = v41;
      }
      if ( (_DWORD)v12 )
      {
        v34 = a5;
        p_PostComposition = (__int64)&v8->PostComposition;
        v35 = v12;
        do
        {
          *(struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)((char *)v34 + (char *)v22 - (char *)a5) = v8++;
          v36 = (__int64)*v34++;
          v37 = *(_DWORD *)p_PostComposition;
          *(_DWORD *)(p_PostComposition - 4) = *(_DWORD *)v36;
          *(_OWORD *)(p_PostComposition + 4) = *(_OWORD *)(v36 + 8);
          *(_OWORD *)(p_PostComposition + 20) = *(_OWORD *)(v36 + 24);
          *(_DWORD *)(p_PostComposition + 36) = *(_DWORD *)(v36 + 40);
          *(_DWORD *)p_PostComposition ^= (*(_DWORD *)(v36 + 4) ^ v37) & 1;
          *(_DWORD *)p_PostComposition ^= (*(_DWORD *)(v36 + 4) ^ *(_DWORD *)p_PostComposition) & 2;
          p_PostComposition += 44LL;
          --v35;
        }
        while ( v35 );
      }
      v48.PlaneCount = v9;
      *(&v48.PlaneCount + 1) = 0;
      *(&v48.PostCompositionCount + 1) = 0;
      *(_QWORD *)&v48.Supported = 0LL;
      v48.ppPlanes = (DXGK_MULTIPLANE_OVERLAY_PLANE_WITH_SOURCE2 **)Pool2;
      v48.PostCompositionCount = v12;
      v48.ppPostComposition = v22;
      v38 = ADAPTER_DISPLAY::DdiCheckMultiPlaneOverlaySupport3(v45, &v48, p_PostComposition);
      if ( v38 >= 0 )
      {
        *v46 = v48.Supported;
        *v47 = v48.ReturnInfo.0;
      }
      v16 = v38;
    }
    else
    {
      v26 = PsGetCurrentProcess(v25, v24);
      v16 = -1073741801;
      WdLogSingleEntry3(3LL, v12, -1073741801LL, v26);
    }
    if ( P != &v43 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v44 = 0;
    if ( v52 != &v53 && v52 )
    {
      ExFreePoolWithTag(v52, 0);
    }
    v52 = 0LL;
    v54 = 0;
  }
  else
  {
    v21 = PsGetCurrentProcess(v18, v17);
    v16 = -1073741801;
    WdLogSingleEntry3(3LL, v13, -1073741801LL, v21);
  }
  if ( v55 != &v56 && v55 )
  {
    ExFreePoolWithTag(v55, 0);
  }
  v55 = 0LL;
  v57 = 0;
LABEL_39:
  if ( v49 != v50 && v49 )
  {
    ExFreePoolWithTag(v49, 0);
  }
  return v16;
}
