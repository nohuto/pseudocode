/*
 * XREFs of ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 * Callers:
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCachedStereoStates@ADAPTER_DISPLAY@@QEBAJIPEAE0@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?SetCachedStereoStates@ADAPTER_DISPLAY@@QEAAJIW4_TRISTATE@@0@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     MonitorGetLinkInfoFromTarget
 */

__int64 __fastcall DxgkpAdapterCheckStereoMode(struct _LUID a1, __int64 a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v6; // edi
  ULONG LowPart; // ebx
  struct DXGPROCESS *Current; // rax
  __int64 v9; // rsi
  __int64 HighPart; // rdi
  signed int CachedStereoStates; // ebx
  struct DXGADAPTER **v12; // rax
  struct DXGADAPTER *v13; // rbx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  bool v16; // zf
  int v17; // eax
  __int64 v18; // rdi
  bool v19; // di
  int v20; // eax
  int LinkInfoFromTarget; // eax
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  D3DKMT_DISPLAYMODE *pModeList; // rdx
  unsigned int v24; // r9d
  __int64 v25; // r8
  int v26; // eax
  int v27; // eax
  unsigned __int8 v29[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v30; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v31[3]; // [rsp+55h] [rbp-ABh] BYREF
  bool v32[8]; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v33; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  struct _LUID v35; // [rsp+70h] [rbp-90h] BYREF
  struct _D3DKMT_GETDISPLAYMODELIST v36; // [rsp+78h] [rbp-88h] BYREF
  struct _DXGK_MONITORLINKINFO v37; // [rsp+90h] [rbp-70h] BYREF
  struct DXGADAPTER *v38[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v39[8]; // [rsp+B0h] [rbp-50h] BYREF
  struct DXGADAPTER *v40; // [rsp+B8h] [rbp-48h]
  char v41; // [rsp+C0h] [rbp-40h]
  _BYTE v42[88]; // [rsp+D0h] [rbp-30h] BYREF
  DXGADAPTER *v43; // [rsp+128h] [rbp+28h]

  v35 = a1;
  v6 = a2;
  LowPart = a1.LowPart;
  if ( !a4 || !a3 )
  {
    WdLogSingleEntry1(1LL, 9109LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAnyStereoExists && pCurModeSupportsStereo",
      9109LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(*(_QWORD *)&a1, a2);
  *a3 = 0;
  v9 = (__int64)Current;
  *a4 = 0;
  if ( !Current )
  {
    CachedStereoStates = -1073741811;
    WdLogSingleEntry4(2LL, 0LL, (__int64)a3, (__int64)a4, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Exception encountered validating process or input. pProcess=0x%I64x, pAnyStereoExists=0x%I64x, pCurModeSupportsSte"
       "reo=0x%I64x. Returning 0x%I64x",
      0LL,
      (__int64)a3,
      (__int64)a4,
      -1073741811LL,
      0LL);
    return (unsigned int)CachedStereoStates;
  }
  v38[0] = 0LL;
  memset(&v36, 0, sizeof(v36));
  v36.VidPnSourceId = v6;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v38, &v35) )
  {
    v33 = 0LL;
    v12 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v33);
    v13 = v38[0];
    if ( (int)DxgkpGetPairingAdapters(v38[0], v36.VidPnSourceId, 0LL, 0LL, v12, &v34, 0) < 0 )
    {
      v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v14);
      v16 = v13 == 0LL;
      CachedStereoStates = 0;
      v15[3] = !v16;
      v15[4] = v36.VidPnSourceId;
      v15[5] = 0LL;
LABEL_58:
      DXGADAPTER_REFERENCE::Assign(&v33, 0LL);
      goto LABEL_59;
    }
    if ( !v33 )
    {
      WdLogSingleEntry1(1LL, 9140LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter.Get() != NULL",
        9140LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v31[0] = 0;
    v17 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v31, 0);
    v18 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2LL, v17);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change shared lock (Status = 0x%I64x)",
        v18,
        0LL,
        0LL,
        0LL,
        0LL);
      CachedStereoStates = v18;
LABEL_56:
      if ( v31[0] )
      {
        DxgkReleaseSessionModeChangeLock();
      }
      goto LABEL_58;
    }
    v40 = v33;
    v41 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v39);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v42, v33, 0LL);
    if ( *((_DWORD *)v33 + 50) != 1 )
    {
      CachedStereoStates = -1073741130;
      WdLogSingleEntry4(7LL, v9, v36.hAdapter, v33 != 0LL, -1073741130LL);
      goto LABEL_54;
    }
    if ( !ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v33 + 365), v36.VidPnSourceId) )
    {
      CachedStereoStates = -1071774238;
      WdLogSingleEntry3(7LL, v33 != 0LL, v36.VidPnSourceId, -1071774238LL);
      goto LABEL_54;
    }
    if ( *((_DWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v33 + 365), v36.VidPnSourceId) + 19) )
    {
      *a3 = 0;
      CachedStereoStates = 0;
      *a4 = 0;
      goto LABEL_54;
    }
    *(_WORD *)v29 = 0;
    v19 = 0;
    CachedStereoStates = ADAPTER_DISPLAY::GetCachedStereoStates(
                           *((ADAPTER_DISPLAY **)v33 + 365),
                           v36.VidPnSourceId,
                           (bool *)v29,
                           (bool *)&v29[1]);
    if ( CachedStereoStates == -1073741275 )
    {
      v35.LowPart = -1;
      v20 = DmmEnumClientVidPnPathTargetsFromSource(v33, v36.VidPnSourceId, 0LL, (unsigned int *const)&v35);
      CachedStereoStates = v20;
      if ( v20 < 0 )
      {
        WdLogSingleEntry1(7LL, v20);
      }
      else
      {
        *(_QWORD *)&v37.UsageHints.0 = 0LL;
        v37.DitheringSupport.Value = 0;
        LinkInfoFromTarget = MonitorGetLinkInfoFromTarget((__int64)v33, v35.LowPart, &v37);
        CachedStereoStates = LinkInfoFromTarget;
        if ( LinkInfoFromTarget < 0 )
        {
          if ( LinkInfoFromTarget != -1073741275 )
          {
            WdLogSingleEntry1(7LL, LinkInfoFromTarget);
            goto LABEL_54;
          }
          goto LABEL_28;
        }
        if ( (*(_BYTE *)&v37.Capabilities.0 & 1) == 0 )
        {
          *(_WORD *)v29 = 0;
        }
        CachedStereoStates = (*(_BYTE *)&v37.Capabilities.0 & 1) != 0 ? 0xC0000225 : 0;
        v19 = !(*(_BYTE *)&v37.Capabilities.0 & 1);
      }
      if ( CachedStereoStates == -1073741275 )
      {
LABEL_28:
        v30 = 0;
        CachedStereoStates = DxgkpGetDisplayModeList(v33, (struct COREADAPTERACCESS *)v42, 0, &v36, 0LL, &v30);
        if ( CachedStereoStates < 0 )
        {
          pModeList = v36.pModeList;
        }
        else
        {
          DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v33 + 365), v36.VidPnSourceId);
          pModeList = v36.pModeList;
          v24 = 0;
          if ( v36.ModeCount )
          {
            while ( 1 )
            {
              v25 = v24;
              if ( (*((_DWORD *)&v36.pModeList[v25].Flags + 1) & 0x10) != 0 )
              {
                v29[1] = 1;
                if ( v36.pModeList[v25].Width == *(_DWORD *)DisplayModeInfo
                  && v36.pModeList[v25].Height == *((_DWORD *)DisplayModeInfo + 1)
                  && v36.pModeList[v25].Format == *((_DWORD *)DisplayModeInfo + 2) )
                {
                  break;
                }
              }
              if ( ++v24 >= v36.ModeCount )
              {
                goto LABEL_37;
              }
            }
            v29[0] = 1;
          }
LABEL_37:
          v19 = 1;
        }
        if ( v30 )
        {
          operator delete(pModeList);
          v36.pModeList = 0LL;
        }
      }
    }
    if ( CachedStereoStates < 0 )
    {
      goto LABEL_54;
    }
    if ( !v19 )
    {
      goto LABEL_52;
    }
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v43) )
    {
      if ( DXGADAPTER::IsCoreResourceSharedOwner(v43) )
      {
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)v42);
      }
      v26 = COREADAPTERACCESS::AcquireExclusive((__int64)v42, 1, 0);
      if ( v26 < 0 )
      {
        WdLogSingleEntry1(7LL, v26);
      }
    }
    *(_WORD *)v32 = 0;
    v27 = ADAPTER_DISPLAY::GetCachedStereoStates(*((ADAPTER_DISPLAY **)v33 + 365), v36.VidPnSourceId, v32, &v32[1]);
    CachedStereoStates = v27;
    if ( v27 >= 0 )
    {
      *(_WORD *)v29 = *(_WORD *)v32;
LABEL_52:
      *a3 = v29[0];
      *a4 = v29[1];
      goto LABEL_54;
    }
    if ( v27 == -1073741275 )
    {
      CachedStereoStates = ADAPTER_DISPLAY::SetCachedStereoStates(
                             *((_QWORD *)v33 + 365),
                             v36.VidPnSourceId,
                             v29[1] != 0,
                             v29[0] != 0);
      if ( CachedStereoStates >= 0 )
      {
        goto LABEL_52;
      }
    }
LABEL_54:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
    if ( v41 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v39);
    }
    goto LABEL_56;
  }
  HighPart = v35.HighPart;
  WdLogSingleEntry2(2LL, v35.HighPart, LowPart);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkpAdapterCheckStereoMode function.",
    HighPart,
    LowPart,
    0LL,
    0LL,
    0LL);
  CachedStereoStates = -1073741811;
LABEL_59:
  DXGADAPTER_REFERENCE::Assign(v38, 0LL);
  return (unsigned int)CachedStereoStates;
}
