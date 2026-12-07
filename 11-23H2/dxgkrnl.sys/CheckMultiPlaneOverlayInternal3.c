/*
 * XREFs of ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     ?CheckAndUpdateMultiPlaneOverlayFromInternalState@@YA_NIIPEAVCIFlipPresentHistoryTokenData@@_NPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAUtagRECT@@@Z
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@$02@@QEAAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$02@@QEAAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?CallCheckMultiPlaneOverlaySupport1DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXPEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CallCheckMultiPlaneOverlaySupport2DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXPEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CallCheckMultiPlaneOverlaySupport3DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?ConfigChangesOnMultipleOutputs@ADAPTER_DISPLAY@@QEAAEXZ
 *     ?GetCheckMultiPlaneOverlayArgsUnsafe@ADAPTER_DISPLAY@@QEAAXIIPEAPEAVDXGALLOCATION@@PEAIPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@1PEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@@Z
 *     ?LogCheckMutiplaneOverlaySupport@@YAXJHIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_RENDER@@@Z
 *     ?SupportCheckMultiPlaneOverlaySupport3@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CheckMultiPlaneOverlayInternal3(
        unsigned int a1,
        struct ADAPTER_RENDER *a2,
        struct ADAPTER_DISPLAY *a3,
        int *a4,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *a5)
{
  __int64 v6; // rax
  __int64 v7; // r14
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  void **v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct DXGALLOCATION **v26; // r13
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 CurrentProcess; // rax
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v32; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v33; // rcx
  _QWORD *v34; // rdx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v35; // r8
  __int64 v36; // r9
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v37; // rcx
  __int64 v38; // rdx
  bool v39; // al
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v40; // r8
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v41; // r10
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v42; // edx
  __int64 v43; // rdi
  unsigned int v44; // ebx
  void **v45; // rdx
  signed __int64 v46; // r13
  __int64 v47; // r8
  bool v48; // al
  __int64 v49; // rcx
  struct _KTHREAD **v50; // r13
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v51; // r14
  unsigned int v53[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v54[2]; // [rsp+58h] [rbp-A8h] BYREF
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v55; // [rsp+60h] [rbp-A0h]
  ADAPTER_DISPLAY *v56; // [rsp+68h] [rbp-98h]
  struct ADAPTER_RENDER *v57; // [rsp+70h] [rbp-90h]
  unsigned int v58; // [rsp+78h] [rbp-88h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v59; // [rsp+80h] [rbp-80h]
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  char v61; // [rsp+90h] [rbp-70h] BYREF
  int v62; // [rsp+A8h] [rbp-58h]
  PVOID v63; // [rsp+B0h] [rbp-50h] BYREF
  char v64; // [rsp+B8h] [rbp-48h] BYREF
  int v65; // [rsp+D0h] [rbp-30h]
  PVOID v66; // [rsp+D8h] [rbp-28h] BYREF
  char v67; // [rsp+E0h] [rbp-20h] BYREF
  int v68; // [rsp+F8h] [rbp-8h]
  PVOID v69; // [rsp+100h] [rbp+0h] BYREF
  char v70; // [rsp+108h] [rbp+8h] BYREF
  int v71; // [rsp+120h] [rbp+20h]
  PVOID v72; // [rsp+130h] [rbp+30h] BYREF
  char v73; // [rsp+138h] [rbp+38h] BYREF
  int v74; // [rsp+1BCh] [rbp+BCh]
  PVOID v75; // [rsp+1C0h] [rbp+C0h] BYREF
  char v76; // [rsp+1C8h] [rbp+C8h] BYREF
  int v77; // [rsp+228h] [rbp+128h]
  PVOID v78; // [rsp+230h] [rbp+130h] BYREF
  char v79; // [rsp+238h] [rbp+138h] BYREF
  int v80; // [rsp+340h] [rbp+240h]

  *a4 = 0;
  v6 = *((_QWORD *)a2 + 2);
  v7 = *((unsigned int *)a3 + 24);
  v57 = a2;
  v58 = a1;
  v8 = *(_DWORD *)(v6 + 2760) * v7;
  v56 = a3;
  v75 = 0LL;
  v77 = 0;
  *(_QWORD *)v54 = PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3,3>::AllocateElements(&v75, v8);
  if ( *(_QWORD *)v54 )
  {
    v69 = 0LL;
    v71 = 0;
    v55 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                                               &v69,
                                                               v8);
    v78 = 0LL;
    v80 = 0;
    v16 = (char *)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3,3>::AllocateElements(&v78, v8);
    if ( v16 )
    {
      v66 = 0LL;
      v68 = 0;
      v21 = (void **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(&v66, v8);
      if ( v21 )
      {
        v63 = 0LL;
        v65 = 0;
        v26 = (struct DXGALLOCATION **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                         &v63,
                                         v8);
        if ( v26 )
        {
          v72 = 0LL;
          v74 = 0;
          *(_QWORD *)v53 = PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE,3>::AllocateElements(
                             &v72,
                             v7);
          if ( *(_QWORD *)v53 )
          {
            P = 0LL;
            v62 = 0;
            v32 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                                                                       &P,
                                                                                       v7);
            v59 = v32;
            if ( v8 )
            {
              v33 = v55;
              v34 = (_QWORD *)(*(_QWORD *)v54 + 24LL);
              v35 = *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)v54;
              v36 = v8;
              do
              {
                *v33 = v35++;
                *v34 = v16;
                ++v33;
                v16 += 88;
                v34 += 4;
                --v36;
              }
              while ( v36 );
            }
            if ( (_DWORD)v7 )
            {
              v37 = *(struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)v53;
              v38 = v7;
              do
              {
                *v32++ = v37++;
                --v38;
              }
              while ( v38 );
            }
            v53[0] = 0;
            v54[0] = 0;
            v39 = DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*((DXGADAPTER **)v57 + 2));
            v42 = -1;
            if ( !v39 )
            {
              v42 = v58;
            }
            ADAPTER_DISPLAY::GetCheckMultiPlaneOverlayArgsUnsafe(
              (struct _KTHREAD **)v56,
              v42,
              v8,
              v26,
              v53,
              v41,
              v54,
              v40);
            v43 = v53[0];
            if ( v53[0] > v8 )
            {
              WdLogSingleEntry1(1LL, 9975LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"ActualPlaneCount <= MaxPlanes",
                9975LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v44 = v54[0];
            if ( v54[0] > (unsigned int)v7 )
            {
              WdLogSingleEntry1(1LL, 9976LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"ActualPostCompositionCount <= NumVidPnSources",
                9976LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( (_DWORD)v43 )
            {
              v45 = v21;
              v46 = (char *)v26 - (char *)v21;
              v47 = v43;
              do
              {
                *v45 = *(void **)((*(_QWORD **)((char *)v45 + v46))[6] + 16LL);
                ++v45;
                --v47;
              }
              while ( v47 );
            }
            v48 = DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*((DXGADAPTER **)v57 + 2));
            v50 = (struct _KTHREAD **)v56;
            v51 = v55;
            if ( v48 )
            {
              CallCheckMultiPlaneOverlaySupport3DDI(v43, (unsigned __int64)v55, v21, v44, v59, v56, a4, a5);
            }
            else if ( (unsigned int)v43 <= *(_DWORD *)(v49 + 2760) )
            {
              if ( *(_QWORD *)(v49 + 984) )
              {
                CallCheckMultiPlaneOverlaySupport2DDI((unsigned int)v43, (unsigned __int64)v55, v21, v56, a4, a5);
              }
              else
              {
                CallCheckMultiPlaneOverlaySupport1DDI((unsigned int)v43, (unsigned __int64)v55, v21, v56, a4, a5);
              }
            }
            if ( *a4 == 1
              && ADAPTER_DISPLAY::ConfigChangesOnMultipleOutputs(v50)
              && !*(_BYTE *)(*((_QWORD *)v57 + 2) + 2868LL) )
            {
              *a4 = 0;
              a5->Value = a5->Value & 0xFFFFFFE0 | 0x10;
            }
            LogCheckMutiplaneOverlaySupport(0LL, (unsigned int)*a4, v43, v51, v21, v44, v59, v57);
            v13 = 0;
            if ( P != &v61 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v62 = 0;
          }
          else
          {
            CurrentProcess = PsGetCurrentProcess(v30, v29);
            v13 = -1073741801;
            WdLogSingleEntry3(3LL, v7, -1073741801LL, CurrentProcess);
          }
          if ( v72 != &v73 && v72 )
          {
            ExFreePoolWithTag(v72, 0);
          }
          v72 = 0LL;
          v74 = 0;
        }
        else
        {
          v27 = PsGetCurrentProcess(v25, v24);
          v28 = v8;
          v13 = -1073741801;
          WdLogSingleEntry3(3LL, v28, -1073741801LL, v27);
        }
        if ( v63 != &v64 && v63 )
        {
          ExFreePoolWithTag(v63, 0);
        }
        v63 = 0LL;
        v65 = 0;
      }
      else
      {
        v22 = PsGetCurrentProcess(v20, v19);
        v23 = v8;
        v13 = -1073741801;
        WdLogSingleEntry3(3LL, v23, -1073741801LL, v22);
      }
      if ( v66 != &v67 && v66 )
      {
        ExFreePoolWithTag(v66, 0);
      }
      v66 = 0LL;
      v68 = 0;
    }
    else
    {
      v17 = PsGetCurrentProcess(v15, v14);
      v18 = v8;
      v13 = -1073741801;
      WdLogSingleEntry3(3LL, v18, -1073741801LL, v17);
    }
    if ( v78 != &v79 && v78 )
    {
      ExFreePoolWithTag(v78, 0);
    }
    v78 = 0LL;
    v80 = 0;
    if ( v69 != &v70 && v69 )
    {
      ExFreePoolWithTag(v69, 0);
    }
    v69 = 0LL;
    v71 = 0;
  }
  else
  {
    v11 = PsGetCurrentProcess(v10, v9);
    v12 = v8;
    v13 = -1073741801;
    WdLogSingleEntry3(3LL, v12, -1073741801LL, v11);
  }
  if ( v75 != &v76 && v75 )
  {
    ExFreePoolWithTag(v75, 0);
  }
  return v13;
}
