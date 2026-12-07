/*
 * XREFs of ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DelayCreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAI1PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkpBlitA8R8R8G8@@YAJPEAEJJJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@0JPEBUtagRECT@@PEAU2@3@Z
 *     ?DxgkpConvertRects@@YAXJJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBUtagRECT@@IPEAU2@2@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCddAllocationHandles@ADAPTER_DISPLAY@@QEBAXIPEAI0@Z
 *     ?GetCddDisplayMode@ADAPTER_DISPLAY@@QEBAAEBU_D3DKMT_DISPLAYMODE@@I@Z
 *     ?GetCddShadowPitch@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNextDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@PEBV2@@Z
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsIdenticalMode@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@@Z
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?PresentDisplayOnly@BLTQUEUE@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@IW4BltQueuePresentDisplayOnlySource@1@@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     memset
 */

__int64 __fastcall DxgkCddPresentOnScreen(struct _DXGKCDD_PRESENT_ON_SCREEN *a1)
{
  char v2; // r12
  int PairingAdapters; // eax
  __int64 v4; // rdi
  DXGADAPTER *v5; // rbx
  __int64 v6; // rcx
  DXGSESSIONMGR *v7; // rsi
  unsigned int v8; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rsi
  int v10; // eax
  ADAPTER_DISPLAY *v11; // r14
  struct SESSION_VIEW *SessionViewFromSource; // rax
  __int64 v13; // rcx
  SESSION_VIEW *v14; // rsi
  __int64 v15; // rax
  struct DISPLAY_SOURCE *v16; // rbx
  ADAPTER_DISPLAY *v17; // rax
  DXGDEVICE *v18; // rsi
  __int64 v19; // rbx
  struct DXGGLOBAL *Global; // rax
  PVOID v21; // rax
  int CddDeviceAndContextForCurrentSession; // eax
  struct DXGDEVICE *v23; // r14
  __int64 v24; // r9
  __int64 v25; // r9
  int v26; // eax
  D3DKMT_HANDLE v27; // ecx
  DXGDEVICE *v28; // r14
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION CurrentOrientation; // eax
  __int64 v30; // rcx
  int v31; // eax
  unsigned int v32; // esi
  unsigned int v33; // r14d
  ADAPTER_DISPLAY *v34; // r13
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v35; // r12d
  __int64 v36; // rdi
  struct tagRECT *v37; // rbx
  int v38; // eax
  struct tagRECT *v39; // r8
  char v40; // r14
  char *v41; // r14
  int v42; // ecx
  int v43; // eax
  int v44; // eax
  int v45; // ecx
  _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v46; // eax
  struct tagRECT v47; // xmm1
  int v48; // eax
  unsigned int v49; // ebx
  struct DXGCONTEXT *v50; // rsi
  struct DXGDEVICE *v51; // rcx
  struct DXGGLOBAL *v52; // rax
  unsigned int v53; // ebx
  int v55; // eax
  int v56; // eax
  unsigned int v57; // eax
  __int64 v58; // rcx
  unsigned int v59; // eax
  SIZE_T v60; // rax
  const wchar_t *v61; // r9
  __int64 v62; // r9
  LONG right; // ecx
  unsigned int v64; // edx
  __int64 v65; // rcx
  int v66; // eax
  unsigned int v67; // eax
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v68; // r8d
  LONG CddShadowPitch; // eax
  unsigned int v70; // edx
  ADAPTER_DISPLAY *v71; // rbx
  int v72; // eax
  __int64 v73; // rax
  __int64 v74; // rdx
  int v75; // eax
  const wchar_t *v76; // r9
  LONG v77; // eax
  unsigned int v78; // r13d
  unsigned int v79; // r12d
  ADAPTER_DISPLAY *v80; // r14
  int v81; // edi
  unsigned __int8 *v82; // rsi
  int v83; // ebx
  int v84; // eax
  __int64 v85; // rbx
  __int64 v86; // rdi
  __int64 v87; // rax
  __int64 v88; // rsi
  struct DXGDEVICE *v89; // rbx
  __int64 v90; // rax
  __int64 v91; // r9
  char *v92; // rdx
  __int64 v93; // rbx
  __int64 v94; // rax
  __int64 v95; // r9
  char *v96; // rdx
  __int64 v97; // rbx
  __int64 v98; // rax
  __int64 v99; // r9
  char *v100; // rdx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v102; // rcx
  unsigned int v103; // eax
  __int64 v104; // [rsp+30h] [rbp-D8h]
  __int64 v105; // [rsp+30h] [rbp-D8h]
  __int64 v106; // [rsp+38h] [rbp-D0h]
  __int64 hAllocation; // [rsp+38h] [rbp-D0h]
  struct tagRECT *v108; // [rsp+40h] [rbp-C8h]
  struct tagRECT *v109; // [rsp+40h] [rbp-C8h]
  char v110; // [rsp+58h] [rbp-B0h]
  char v111; // [rsp+59h] [rbp-AFh]
  char v112; // [rsp+5Ah] [rbp-AEh] BYREF
  unsigned int v113; // [rsp+5Ch] [rbp-ACh] BYREF
  _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v114[2]; // [rsp+60h] [rbp-A8h] BYREF
  struct DXGCONTEXT *v115; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v116[2]; // [rsp+70h] [rbp-98h]
  struct tagRECT *v117; // [rsp+78h] [rbp-90h]
  DXGDEVICE *v118; // [rsp+80h] [rbp-88h]
  ADAPTER_DISPLAY *v119; // [rsp+88h] [rbp-80h]
  struct DXGDEVICE *v120; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v121; // [rsp+98h] [rbp-70h]
  PVOID v122; // [rsp+A0h] [rbp-68h]
  int v123; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v124; // [rsp+B0h] [rbp-58h]
  PVOID P; // [rsp+B8h] [rbp-50h] BYREF
  PVOID Entry; // [rsp+C0h] [rbp-48h]
  int v127; // [rsp+C8h] [rbp-40h]
  DXGADAPTER *v128; // [rsp+D0h] [rbp-38h] BYREF
  DXGDEVICE *v129; // [rsp+D8h] [rbp-30h]
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // [rsp+E0h] [rbp-28h]
  _D3DKMT_UNLOCK v131; // [rsp+E8h] [rbp-20h] BYREF
  _D3DKMT_LOCK v132; // [rsp+F8h] [rbp-10h] BYREF
  struct _DXGKARG_PRESENT_DISPLAYONLY v133; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v134[8]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v135; // [rsp+170h] [rbp+68h]
  char v136; // [rsp+178h] [rbp+70h]
  SESSION_VIEW *v137; // [rsp+180h] [rbp+78h]
  struct _LUID v138; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v139[8]; // [rsp+190h] [rbp+88h] BYREF
  __int64 v140; // [rsp+198h] [rbp+90h]
  char v141; // [rsp+1A0h] [rbp+98h]
  _BYTE v142[8]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v143; // [rsp+1B0h] [rbp+A8h]
  char v144; // [rsp+1B8h] [rbp+B0h]
  _BYTE v145[8]; // [rsp+1C0h] [rbp+B8h] BYREF
  __int64 v146; // [rsp+1C8h] [rbp+C0h]
  char v147; // [rsp+1D0h] [rbp+C8h]
  _QWORD v148[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v149[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v150[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v151[16]; // [rsp+208h] [rbp+100h] BYREF
  unsigned __int64 v152; // [rsp+218h] [rbp+110h] BYREF
  _QWORD v153[7]; // [rsp+220h] [rbp+118h] BYREF
  struct tagRECT v154; // [rsp+258h] [rbp+150h] BYREF
  struct tagRECT v155; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v156[8]; // [rsp+278h] [rbp+170h] BYREF
  _BYTE v157[64]; // [rsp+280h] [rbp+178h] BYREF
  _BYTE v158[88]; // [rsp+2C0h] [rbp+1B8h] BYREF
  PERESOURCE *v159; // [rsp+318h] [rbp+210h] BYREF
  _BYTE v160[64]; // [rsp+320h] [rbp+218h] BYREF
  _BYTE v161[88]; // [rsp+360h] [rbp+258h] BYREF
  PERESOURCE *v162; // [rsp+3B8h] [rbp+2B0h] BYREF
  _BYTE v163[64]; // [rsp+3C0h] [rbp+2B8h] BYREF
  _BYTE v164[88]; // [rsp+400h] [rbp+2F8h] BYREF
  PERESOURCE *v165; // [rsp+458h] [rbp+350h] BYREF
  _BYTE v166[64]; // [rsp+460h] [rbp+358h] BYREF
  _BYTE v167[88]; // [rsp+4A0h] [rbp+398h] BYREF
  _BYTE v168[64]; // [rsp+4F8h] [rbp+3F0h] BYREF

  v128 = 0LL;
  v2 = 0;
  v111 = 0;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkCddPresentOnScreen receives NULL pPresentOnScreen, returning 0x%I64x.",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( *(_DWORD *)a1 > 3u )
  {
    WdLogSingleEntry2(4LL, *(int *)a1, -1073741811LL);
    return 3221225485LL;
  }
  PairingAdapters = DxgkpGetPairingAdapters(
                      *((struct DXGADAPTER **)a1 + 1),
                      *((_DWORD *)a1 + 4),
                      0LL,
                      0LL,
                      &v128,
                      &v152,
                      0);
  v4 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(2LL, *((_QWORD *)a1 + 1), *((unsigned int *)a1 + 4), PairingAdapters);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get bound display adapter from Adapter 0x%I64x VidPn source ID 0x%I64x in DxgkCddPresentOnScreen (ntStatus = 0x%I64x).",
      *((_QWORD *)a1 + 1),
      *((unsigned int *)a1 + 4),
      v4,
      0LL,
      0LL);
    return (unsigned int)v4;
  }
  v5 = v128;
  if ( !v128 )
  {
    WdLogSingleEntry1(1LL, 1006LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1006LL, 0LL, 0LL, 0LL, 0LL);
  }
  v138 = *(struct _LUID *)((char *)v5 + 404);
  DXGADAPTER::ReleaseReference(v5);
  v7 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v7
    || (v8 = PsGetCurrentProcessSessionId(v6),
        (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v7, v8)) == 0LL) )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v6);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    v103 = PsGetCurrentProcessSessionId(v102);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
      v103,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v112 = 0;
  v10 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v112, 0);
  v11 = (ADAPTER_DISPLAY *)v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(2LL, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
      (__int64)v11,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(
                              SessionDataForSpecifiedSession,
                              &v138,
                              *((_DWORD *)a1 + 4));
    v137 = SessionViewFromSource;
    v14 = SessionViewFromSource;
    if ( SessionViewFromSource )
    {
      if ( *((_DWORD *)a1 + 8) == *((_DWORD *)SessionViewFromSource + 8) - *((_DWORD *)SessionViewFromSource + 6)
        && *((_DWORD *)a1 + 9) == *((_DWORD *)SessionViewFromSource + 9) - *((_DWORD *)SessionViewFromSource + 7) )
      {
        v15 = *((unsigned int *)a1 + 19);
        if ( (unsigned int)v15 > 4 )
        {
          v60 = 16 * v15;
          if ( !is_mul_ok(*((unsigned int *)a1 + 19), 0x10uLL) )
          {
            v60 = -1LL;
          }
          v117 = (struct tagRECT *)operator new[](v60, 0x4B677844u, POOL_FLAG_PAGED);
          if ( !v117 )
          {
            v53 = -1073741801;
            WdLogSingleEntry2(6LL, *((unsigned int *)a1 + 19), -1073741801LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Failed to allocate buffer for destination rectangle list for 0x%I64x RECTs, returning 0x%I64x.",
              *((unsigned int *)a1 + 19),
              -1073741801LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_66;
          }
        }
        else
        {
          v117 = (struct tagRECT *)v168;
        }
        PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(v14);
        v16 = PrimaryDisplaySource;
        if ( PrimaryDisplaySource )
        {
          while ( 1 )
          {
            v17 = (ADAPTER_DISPLAY *)*((_QWORD *)v16 + 1);
            v115 = 0LL;
            v120 = 0LL;
            v154 = 0LL;
            P = 0LL;
            memset(&v132, 0, sizeof(v132));
            v113 = 0;
            v114[0] = D3DKMDT_VPPR_UNINITIALIZED;
            v18 = (DXGDEVICE *)*((_QWORD *)v17 + 2);
            v110 = 0;
            v119 = v17;
            v129 = v18;
            v128 = v18;
            v131 = 0LL;
            if ( !v18 )
            {
              WdLogSingleEntry1(1LL, 1104LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pDisplayAdapter != NULL",
                1104LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( !*((_QWORD *)v18 + 365) )
            {
              WdLogSingleEntry1(1LL, 1105LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pDisplayAdapter->IsDisplayAdapter()",
                1105LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v19 = *((unsigned int *)v16 + 4);
            v116[0] = v19;
            Global = DXGGLOBAL::GetGlobal();
            v21 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 1232));
            Entry = v21;
            if ( !v21 )
            {
              v53 = -1073741801;
              goto LABEL_66;
            }
            memset(v21, 0, 0x5E0uLL);
            CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                                     (struct _LUID *)((char *)v18 + 404),
                                                     &v120,
                                                     &v115,
                                                     (struct DXGHWQUEUE **)&P,
                                                     0);
            v11 = (ADAPTER_DISPLAY *)CddDeviceAndContextForCurrentSession;
            if ( CddDeviceAndContextForCurrentSession >= 0 )
            {
              break;
            }
            WdLogSingleEntry2(2LL, (__int64)v18, CddDeviceAndContextForCurrentSession);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to get CDD device and context on adapter 0x%I64x for current session (Status = 0x%I64x).",
              (__int64)v18,
              (__int64)v11,
              0LL,
              0LL,
              0LL);
LABEL_60:
            v52 = DXGGLOBAL::GetGlobal();
            ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v52 + 1232), Entry);
            PrimaryDisplaySource = SESSION_VIEW::GetNextDisplaySource(v137, PrimaryDisplaySource);
            v16 = PrimaryDisplaySource;
            if ( !PrimaryDisplaySource )
            {
              v2 = v111;
              goto LABEL_62;
            }
          }
          v23 = v120;
          v118 = v120;
          DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD(
            (DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v151,
            v120);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
            (__int64)v153,
            &v115,
            1u,
            v24,
            1);
          v135 = *(_QWORD *)(*((_QWORD *)v23 + 2) + 16LL);
          v136 = 0;
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v134);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v156, (__int64)v23, 1, v25, 0);
          v122 = P;
          if ( !v153[0] )
          {
            LODWORD(v11) = -1073741801;
            WdLogSingleEntry1(6LL, -1073741801LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Out of memory - could not initialize context array lock exclusive, returning 0x%I64x.",
              -1073741801LL,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_52;
          }
          v26 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v156, 0LL);
          v11 = (ADAPTER_DISPLAY *)v26;
          if ( v26 < 0 )
          {
            v18 = v118;
            WdLogSingleEntry2(2LL, (__int64)v118, v26);
            v61 = L"Failed to acquire device core access shared on device 0x%I64x (Status = 0x%I64x).";
            v108 = 0LL;
            v106 = 0LL;
            v104 = (__int64)v11;
            goto LABEL_88;
          }
          v11 = v119;
          ADAPTER_DISPLAY::GetCddAllocationHandles(v119, v19, &v113, (unsigned int *)v114);
          if ( v113 )
          {
            v27 = v114[0];
            if ( v114[0] )
            {
LABEL_25:
              v28 = v118;
              v131.NumAllocations = 1;
              v132.hDevice = *((_DWORD *)v118 + 117);
              v132.hAllocation = v27;
              v131.hDevice = *((_DWORD *)v118 + 117);
              v131.phAllocations = &v132.hAllocation;
              ADAPTER_DISPLAY::GetCddDisplayMode((DXGADAPTER **)v119, v19);
              v124 = v19;
              v154 = *(struct tagRECT *)(4000 * v19 + *((_QWORD *)v119 + 16) + 688);
              if ( (((unsigned int)ADAPTER_DISPLAY::GetCurrentOrientation((__int64)v119, v19, 1) - 2) & 0xFFFFFFFD) == 0 )
              {
                right = v154.right;
                v154.right = v154.bottom;
                v154.bottom = right;
              }
              CurrentOrientation = (unsigned int)ADAPTER_DISPLAY::GetCurrentOrientation((__int64)v119, v19, 0);
              v30 = *(int *)a1;
              v114[1] = CurrentOrientation;
              if ( (_DWORD)v30 == 1 )
              {
                if ( !*((_QWORD *)v18 + 366) && ADAPTER_DISPLAY::IsIdenticalMode(v119, v19) )
                {
                  v39 = v117;
                  v64 = 0;
                  if ( !*((_DWORD *)a1 + 19) )
                  {
                    v40 = 0;
LABEL_36:
                    if ( !*((_QWORD *)v18 + 366) )
                    {
                      memset(&v133, 0, sizeof(v133));
                      v133.VidPnSourceId = v19;
                      v133.BytesPerPixel = 4;
                      if ( v40 )
                      {
                        v133.pSource = v132.pData;
                        CddShadowPitch = ADAPTER_DISPLAY::GetCddShadowPitch(v119, v19);
                      }
                      else
                      {
                        v133.pSource = (void *)*((_QWORD *)a1 + 3);
                        CddShadowPitch = *((_DWORD *)a1 + 10);
                      }
                      v133.Pitch = CddShadowPitch;
                      v70 = v19;
                      v133.Flags.Value = 0;
                      v71 = v119;
                      v72 = ADAPTER_DISPLAY::GetCurrentOrientation((__int64)v119, v70, 1);
                      v133.NumMoves = 0;
                      v133.pMoves = 0LL;
                      v133.Flags.Value = (v72 != 1) | v133.Flags.Value & 0xFFFFFFFE;
                      v133.NumDirtyRects = *((_DWORD *)a1 + 19);
                      v133.pDirtyRect = v117;
                      v73 = *((_QWORD *)v71 + 56);
                      if ( v73 )
                      {
                        if ( v133.VidPnSourceId < *(_DWORD *)v73 && (v74 = *(_QWORD *)(v73 + 8)) != 0 )
                        {
                          LODWORD(v11) = BLTQUEUE::PresentDisplayOnly(v74 + 2920LL * v133.VidPnSourceId, &v133, 0, 1);
                        }
                        else
                        {
                          LODWORD(v11) = -1073741811;
                        }
                        if ( (int)v11 >= 0 )
                        {
LABEL_45:
                          if ( *(_DWORD *)a1 != 2 )
                          {
LABEL_46:
                            if ( DXGADAPTER::UsingSetTimingsFromVidPn(v18) )
                            {
                              v49 = v116[0];
                              if ( !(unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                                                    *((ADAPTER_DISPLAY **)v18 + 365),
                                                    v116[0]) )
                              {
                                if ( ADAPTER_DISPLAY::IsVidPnSourceActive(*((ADAPTER_DISPLAY **)v18 + 365), v49) )
                                {
                                  if ( !ADAPTER_DISPLAY::IsVidPnSourceVisible(*((ADAPTER_DISPLAY **)v18 + 365), v49) )
                                  {
                                    v56 = ADAPTER_DISPLAY::PresentCddPrimary(
                                            *((PERESOURCE ***)v18 + 365),
                                            v115,
                                            v49,
                                            (struct COREDEVICEACCESS *)v156);
                                    if ( v56 < 0 )
                                    {
                                      v85 = v56;
                                      WdLogSingleEntry3(2LL, (__int64)v115, v56, 1587LL);
                                      DxgkLogInternalTriageEvent(
                                        0LL,
                                        0x40000LL,
                                        0xFFFFFFFFLL,
                                        L"PresentFromCdd failed to present the newly created Cdd Primary (Status = 0x%I64x).",
                                        (__int64)v115,
                                        v85,
                                        1587LL,
                                        0LL,
                                        0LL);
                                    }
                                  }
                                }
                              }
                            }
                            v111 = 1;
                            goto LABEL_51;
                          }
                          v75 = DXGDEVICE::Lock(v118, &v132, (struct COREDEVICEACCESS *)v156);
                          v11 = (ADAPTER_DISPLAY *)v75;
                          v127 = v75;
                          if ( v75 >= 0 )
                          {
                            v77 = *((_DWORD *)a1 + 8);
                            v155.left = 0;
                            v155.top = 0;
                            v155.right = v77;
                            v155.bottom = *((_DWORD *)a1 + 9);
                            v110 = 1;
                            if ( v114[1] != D3DKMDT_VPPR_IDENTITY )
                            {
                              if ( v114[1] == D3DKMDT_VPPR_ROTATE90 )
                              {
                                v114[1] = D3DKMDT_VPPR_ROTATE270;
                              }
                              else if ( v114[1] == D3DKMDT_VPPR_ROTATE270 )
                              {
                                v114[1] = D3DKMDT_VPPR_ROTATE90;
                              }
                            }
                            v121 = 0;
                            if ( *((_DWORD *)a1 + 19) )
                            {
                              v78 = v116[0];
                              v79 = v121;
                              v80 = v119;
                              do
                              {
                                v81 = *((_DWORD *)a1 + 10);
                                v82 = (unsigned __int8 *)*((_QWORD *)a1 + 3);
                                v83 = ADAPTER_DISPLAY::GetCddShadowPitch(v80, v78);
                                v84 = ADAPTER_DISPLAY::GetCddShadowPitch(v80, v78);
                                DxgkpBlitA8R8R8G8(
                                  (unsigned __int8 *)v132.pData + 4 * v154.left + (unsigned int)(v154.top * v84),
                                  v154.right - v154.left,
                                  v154.bottom - v154.top,
                                  v83,
                                  v114[1],
                                  v82,
                                  v81,
                                  &v155,
                                  &v117[v79],
                                  &v117[v79]);
                                ++v79;
                              }
                              while ( v79 < *((_DWORD *)a1 + 19) );
                              LODWORD(v11) = v127;
                              v18 = v129;
                            }
                            goto LABEL_46;
                          }
                          WdLogSingleEntry4(2LL, (__int64)v18, v124, v132.hAllocation, v75);
                          v76 = L"Failed to lock CDD shadow allocation on Adapter 0x%I64x VidPn source 0x%I64x (hShadow = "
                                 "0x%I64x) (Status = 0x%I64x).";
                          v109 = (struct tagRECT *)v11;
                          hAllocation = v132.hAllocation;
                          v105 = v124;
LABEL_132:
                          DxgkLogInternalTriageEvent(
                            0LL,
                            0x40000LL,
                            0xFFFFFFFFLL,
                            v76,
                            (__int64)v18,
                            v105,
                            hAllocation,
                            (__int64)v109,
                            0LL);
LABEL_51:
                          if ( !v110 )
                          {
                            goto LABEL_52;
                          }
                          DXGDEVICE::Unlock(v118, &v131, 0);
                          if ( (int)v11 >= 0 )
                          {
                            goto LABEL_52;
                          }
                          v86 = v124;
                          WdLogSingleEntry3(2LL, (__int64)v18, v124, (int)v11);
                          v61 = L"Failed to unlock the CDD shadow allocation on Adapter 0x%I64x VidPnSource 0x%I64x (Status = 0x%I64x).";
                          v108 = 0LL;
                          v106 = (int)v11;
                          v104 = v86;
                          goto LABEL_88;
                        }
                      }
                      else
                      {
                        LODWORD(v11) = -1073741811;
                      }
                      WdLogSingleEntry3(2LL, (__int64)v18, (int)v11, 1395LL);
                      v76 = L"PresentDisplayOnlyCdd on Adapter 0x%I64x failed (Status = 0x%I64x).";
                      v109 = 0LL;
                      hAllocation = 1395LL;
                      v105 = (int)v11;
                      goto LABEL_132;
                    }
                    v123 = 0;
                    v41 = (char *)Entry;
                    if ( v122 )
                    {
                      v123 = *((_DWORD *)v122 + 6);
                      *(_QWORD *)Entry = &v123;
                    }
                    v42 = *((_DWORD *)v115 + 6);
                    *((_QWORD *)v41 + 2) = 0LL;
                    *((_DWORD *)v41 + 2) = v42;
                    v43 = *((_DWORD *)a1 + 19);
                    *((_DWORD *)v41 + 25) = 0;
                    *((_DWORD *)v41 + 18) = v43;
                    v44 = *((_DWORD *)v41 + 24);
                    *((_QWORD *)v41 + 10) = v39;
                    v45 = *(_DWORD *)a1;
                    if ( !*(_DWORD *)a1 )
                    {
                      *((_DWORD *)v41 + 24) = v44 | 2;
                      v66 = *((_DWORD *)a1 + 5);
                      *((_DWORD *)v41 + 7) = 0;
                      *((_DWORD *)v41 + 9) = v66;
                      *((_DWORD *)v41 + 8) = v113;
                      *(struct tagRECT *)(v41 + 40) = v154;
LABEL_44:
                      v48 = DXGCONTEXT::PresentFromCdd(
                              v115,
                              (struct _D3DKMT_SUBMITPRESENTTOHWQUEUE *)v41,
                              v19,
                              (struct COREDEVICEACCESS *)v156,
                              (struct DXGADAPTERSTOPRESETLOCKSHARED *)v134,
                              &v115);
                      v11 = (ADAPTER_DISPLAY *)v48;
                      if ( v48 < 0 )
                      {
                        if ( v48 == -1071775482 )
                        {
                          WdLogSingleEntry3(4LL, (__int64)v115, -1071775482LL, 1488LL);
                        }
                        else if ( v48 != -1071774910 )
                        {
                          WdLogSingleEntry3(2LL, (__int64)v115, v48, 1495LL);
                          DxgkLogInternalTriageEvent(
                            0LL,
                            0x40000LL,
                            0xFFFFFFFFLL,
                            L"PresentFromCdd on DxgContext 0x%I64x failed (Status = 0x%I64x).",
                            (__int64)v115,
                            (__int64)v11,
                            1495LL,
                            0LL,
                            0LL);
                        }
                        goto LABEL_51;
                      }
                      goto LABEL_45;
                    }
                    *((_DWORD *)v41 + 24) = v44 | 1;
                    if ( v45 == 1 )
                    {
                      *((_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION *)v41 + 7) = v114[0];
                      v46 = v113;
                    }
                    else
                    {
                      v67 = v113;
                      *((_DWORD *)v41 + 7) = v113;
                      if ( v45 != 2 )
                      {
                        v68 = v114[1];
                        *((_DWORD *)v41 + 8) = v67;
                        DxgkpConvertRects(
                          *((_DWORD *)a1 + 8),
                          *((_DWORD *)a1 + 9),
                          v68,
                          &v154,
                          2u,
                          (struct tagRECT *)((char *)a1 + 44),
                          (struct tagRECT *)((char *)a1 + 44));
                        LODWORD(v19) = v116[0];
                        *(_OWORD *)(v41 + 56) = *(_OWORD *)((char *)a1 + 44);
                        v47 = *(struct tagRECT *)((char *)a1 + 60);
                        goto LABEL_43;
                      }
                      v46 = v114[0];
                    }
                    *((_DWORD *)v41 + 8) = v46;
                    *(struct tagRECT *)(v41 + 56) = v154;
                    v47 = v154;
LABEL_43:
                    *(struct tagRECT *)(v41 + 40) = v47;
                    goto LABEL_44;
                  }
                  do
                  {
                    v65 = v64++;
                    v39[v65] = *(struct tagRECT *)(*((_QWORD *)a1 + 10) + 16 * v65);
                  }
                  while ( v64 < *((_DWORD *)a1 + 19) );
LABEL_73:
                  v40 = v110;
                  goto LABEL_36;
                }
                v31 = DXGDEVICE::Lock(v28, &v132, (struct COREDEVICEACCESS *)v156);
                v11 = (ADAPTER_DISPLAY *)v31;
                if ( v31 >= 0 )
                {
                  v121 = 0;
                  v110 = 1;
                  if ( *((_DWORD *)a1 + 19) )
                  {
                    v32 = v121;
                    v33 = v19;
                    v34 = v119;
                    v35 = v114[1];
                    do
                    {
                      v36 = v32;
                      v37 = (struct tagRECT *)(v36 * 16 + *((_QWORD *)a1 + 10));
                      v38 = ADAPTER_DISPLAY::GetCddShadowPitch(v34, v33);
                      DxgkpBlitA8R8R8G8(
                        *((unsigned __int8 **)a1 + 3),
                        *((_DWORD *)a1 + 8),
                        *((_DWORD *)a1 + 9),
                        *((_DWORD *)a1 + 10),
                        v35,
                        (unsigned __int8 *)v132.pData,
                        v38,
                        &v154,
                        v37,
                        &v117[v36]);
                      ++v32;
                    }
                    while ( v32 < *((_DWORD *)a1 + 19) );
                    v18 = v129;
                    LODWORD(v19) = v33;
                  }
                  if ( *((_QWORD *)v18 + 366) )
                  {
                    DXGDEVICE::Unlock(v118, &v131, 0);
                    v39 = v117;
                    v40 = 0;
                    v110 = 0;
                    goto LABEL_36;
                  }
                  goto LABEL_72;
                }
                WdLogSingleEntry4(2LL, (__int64)v18, v124, v132.hAllocation, v31);
                v61 = L"Failed to lock CDD shadow allocation on Adapter 0x%I64x VidPn source 0x%I64x (hShadow = 0x%I64x) ("
                       "Status = 0x%I64x).";
                v108 = (struct tagRECT *)v11;
                v106 = v132.hAllocation;
                v104 = v124;
              }
              else
              {
                if ( *((_QWORD *)v18 + 366) )
                {
                  DxgkpConvertRects(
                    *((_DWORD *)a1 + 8),
                    *((_DWORD *)a1 + 9),
                    CurrentOrientation,
                    &v154,
                    *((_DWORD *)a1 + 19),
                    *((struct tagRECT **)a1 + 10),
                    v117);
LABEL_72:
                  v39 = v117;
                  goto LABEL_73;
                }
                LODWORD(v11) = -1073741637;
                WdLogSingleEntry3(2LL, (__int64)v18, v30, -1073741637LL);
                v61 = L"Display only adapter 0x%I64x does not support PresentOnScreen operation 0x%I64x, returning 0x%I64x.";
                v108 = 0LL;
                v106 = -1073741637LL;
                v104 = *(int *)a1;
              }
LABEL_88:
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                v61,
                (__int64)v18,
                v104,
                v106,
                (__int64)v108,
                0LL);
LABEL_52:
              COREACCESS::~COREACCESS((COREACCESS *)v158);
              COREACCESS::~COREACCESS((COREACCESS *)v157);
              if ( v136 )
              {
                DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v134);
              }
              DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v153);
              DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v151);
              if ( v122 )
              {
                v87 = _InterlockedDecrement64((volatile signed __int64 *)v122 + 13);
                if ( v87 >= 0 )
                {
                  if ( !v87 )
                  {
                    v88 = *((_QWORD *)P + 2);
                    v89 = *(struct DXGDEVICE **)(v88 + 16);
                    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
                      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v148,
                      v89);
                    v90 = *((_QWORD *)v89 + 2);
                    v147 = 0;
                    v146 = *(_QWORD *)(v90 + 16);
                    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v145);
                    COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v159, (__int64)v89, 2, v91, 0);
                    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v159, v92);
                    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v89 + 2) + 16LL) + 200LL) != 4 )
                    {
                      DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v88, (struct DXGHWQUEUE *)P, &v159);
                    }
                    COREACCESS::~COREACCESS((COREACCESS *)v161);
                    COREACCESS::~COREACCESS((COREACCESS *)v160);
                    if ( v147 )
                    {
                      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v145);
                    }
                    if ( v148[0] )
                    {
                      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v148);
                    }
                    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v88 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                    {
                      v93 = *(_QWORD *)(v88 + 16);
                      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
                        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v149,
                        (struct DXGDEVICE *)v93);
                      v94 = *(_QWORD *)(v88 + 16);
                      v141 = 0;
                      v140 = *(_QWORD *)(*(_QWORD *)(v94 + 16) + 16LL);
                      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v139);
                      COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v162, v93, 2, v95, 0);
                      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v162, v96);
                      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v93 + 16) + 16LL) + 200LL) != 4 )
                      {
                        DXGDEVICE::DestroyContext((DXGDEVICE *)v93, (struct DXGCONTEXT *)v88, &v162);
                      }
                      COREACCESS::~COREACCESS((COREACCESS *)v164);
                      COREACCESS::~COREACCESS((COREACCESS *)v163);
                      if ( v141 )
                      {
                        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v139);
                      }
                      if ( v149[0] )
                      {
                        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v149);
                      }
                      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v93 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                      {
                        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v93 + 16), (struct DXGDEVICE *)v93);
                      }
                    }
                  }
                }
                else
                {
                  WdLogSingleEntry1(1LL, 141LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"NewReferenceCount >= 0",
                    141LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                v118 = v120;
              }
              v50 = v115;
              if ( v115 )
              {
                if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v115 + 4, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  v97 = *((_QWORD *)v50 + 2);
                  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
                    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v150,
                    (struct DXGDEVICE *)v97);
                  v98 = *((_QWORD *)v50 + 2);
                  v144 = 0;
                  v143 = *(_QWORD *)(*(_QWORD *)(v98 + 16) + 16LL);
                  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v142);
                  COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v165, v97, 2, v99, 0);
                  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v165, v100);
                  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v97 + 16) + 16LL) + 200LL) != 4 )
                  {
                    DXGDEVICE::DestroyContext((DXGDEVICE *)v97, v50, &v165);
                  }
                  COREACCESS::~COREACCESS((COREACCESS *)v167);
                  COREACCESS::~COREACCESS((COREACCESS *)v166);
                  if ( v144 )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v142);
                  }
                  if ( v150[0] )
                  {
                    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v150);
                  }
                  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v97 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
                    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v97 + 16), (struct DXGDEVICE *)v97);
                  }
                }
                v51 = v120;
              }
              else
              {
                v51 = v118;
              }
              if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v120 + 2), v120);
              }
              goto LABEL_60;
            }
          }
          v55 = ADAPTER_DISPLAY::DelayCreateCddAllocations(
                  v11,
                  v118,
                  v19,
                  &v113,
                  (unsigned int *)v114,
                  (struct COREDEVICEACCESS *)v156);
          LODWORD(v11) = v55;
          if ( v55 == -1073741637 )
          {
            LODWORD(v11) = -1071775482;
            v62 = -1071775482LL;
          }
          else
          {
            if ( v55 >= 0 )
            {
              v27 = v114[0];
              goto LABEL_25;
            }
            v62 = v55;
          }
          WdLogSingleEntry3(4LL, (__int64)v18, v19, v62);
          goto LABEL_52;
        }
LABEL_62:
        if ( v117 != (struct tagRECT *)v168 )
        {
          operator delete(v117);
        }
        v53 = 0;
        if ( !v2 )
        {
          v53 = (unsigned int)v11;
        }
        goto LABEL_66;
      }
      WdLogSingleEntry1(2LL, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Caller specified shadow surface size dose not match the virtual mode size in session view, returning 0x%I64x.",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v57 = PsGetCurrentProcessSessionId(v13);
      WdLogSingleEntry4(2LL, *((unsigned int *)a1 + 4), (__int64)v5, v57, -1073741811LL);
      v59 = PsGetCurrentProcessSessionId(v58);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Cannot find the session view for VidPn source 0x%I64x on adapter 0x%I64x in session 0x%I64x, returning 0x%I64x.",
        *((unsigned int *)a1 + 4),
        (__int64)v5,
        v59,
        -1073741811LL,
        0LL);
    }
    LODWORD(v11) = -1073741811;
  }
  v53 = (unsigned int)v11;
LABEL_66:
  if ( v112 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  return v53;
}
