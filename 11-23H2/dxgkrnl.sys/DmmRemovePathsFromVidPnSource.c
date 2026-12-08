/*
 * XREFs of ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 * Callers:
 *     ?DxgkCddDisable@@YAJIII@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetPrimaryPath@ADAPTER_DISPLAY@@QEBAXPEAI0PEAW4_DXGK_PRIMARY_TARGET_TYPE@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?PinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UnpinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DmmRemovePathsFromVidPnSource(struct DXGDEVICE *a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  VIDPN_MGR *v6; // rbx
  __int64 v7; // r9
  ADAPTER_DISPLAY *v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  char v11; // r14
  unsigned int i; // r13d
  int v13; // eax
  struct DMMVIDPNPRESENTPATH *Path; // r14
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v15; // eax
  int v16; // eax
  _LIST_ENTRY *Flink; // rbx
  struct DXGDEVICE *v18; // r13
  VIDPN_MGR *v19; // r14
  int v20; // eax
  ADAPTER_DISPLAY *v21; // rbx
  int v22; // eax
  int ClientCommittedVidPnRef; // eax
  __int64 v24; // rcx
  __int64 v25; // r14
  _QWORD *v26; // rax
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rbx
  __int64 v33; // [rsp+20h] [rbp-E0h]
  char v34[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v35; // [rsp+54h] [rbp-ACh] BYREF
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v36; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v37; // [rsp+5Ch] [rbp-A4h] BYREF
  _LIST_ENTRY v38; // [rsp+60h] [rbp-A0h] BYREF
  ADAPTER_DISPLAY *v39; // [rsp+70h] [rbp-90h]
  VIDPN_MGR *v40; // [rsp+78h] [rbp-88h]
  struct DXGDEVICE *v41; // [rsp+80h] [rbp-80h]
  _BYTE v42[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v43; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v44[24]; // [rsp+98h] [rbp-68h] BYREF
  _DWORD v45[68]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *((_QWORD *)a1 + 235);
  v41 = a1;
  v5 = a2;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v3) )
  {
    WdLogSingleEntry0(1LL);
  }
  v39 = *(ADAPTER_DISPLAY **)(v3 + 2920);
  v40 = (VIDPN_MGR *)*((_QWORD *)v39 + 13);
  v6 = v40;
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v43, (__int64)v40);
  WdLogSingleEntry2(7LL, v5, (__int64)v40);
  v38.Flink = 0LL;
  if ( (int)VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v40, (__int64 *)&v38) < 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v6);
    goto LABEL_50;
  }
  v38.Blink = v38.Flink + 6;
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v44,
    (__int64)&v38.Flink[9].Blink & -(__int64)(v38.Flink != (_LIST_ENTRY *)-96LL),
    2u,
    v7,
    v33,
    (__int64)v38.Flink[8].Blink);
  v35 = -1;
  if ( a3 )
  {
    v8 = *(ADAPTER_DISPLAY **)(v3 + 2920);
    v37 = 0;
    ADAPTER_DISPLAY::GetPrimaryPath(v8, &v37, &v35, (enum _DXGK_PRIMARY_TARGET_TYPE *)v42);
    v9 = v35;
    if ( v37 != (_DWORD)v5 )
    {
      v9 = -1;
    }
    v35 = v9;
  }
  v10 = v35;
  v11 = 0;
  v34[0] = 0;
  for ( i = 0; ; ++i )
  {
    v36 = -1;
    v13 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource((DMMVIDPNTOPOLOGY *)v38.Blink, v5, i, (unsigned int *)&v36);
    if ( v13 < 0 )
    {
      if ( v13 == -1071774919 )
      {
        break;
      }
      WdLogSingleEntry0(1LL);
    }
    if ( v36 == -1 )
    {
      break;
    }
    if ( v36 == v10 )
    {
      Path = DMMVIDPNTOPOLOGY::FindPath((DMMVIDPNTOPOLOGY *)v38.Blink, v5, v36);
      if ( !Path )
      {
        WdLogSingleEntry0(1LL);
      }
      v15 = *((_DWORD *)Path + 28);
      v36 = v15;
      if ( v15 == D3DKMDT_VPPS_UNPINNED )
      {
        WdLogSingleEntry1(1LL, 13949LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"ScalingMode != D3DKMDT_VPPS_UNPINNED",
          13949LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else if ( ((v15 - 1) & 0xFFFFFFFD) == 0 )
      {
        goto LABEL_30;
      }
      if ( (*((_DWORD *)Path + 30) & 4) == 0 )
      {
LABEL_30:
        v11 = v34[0];
        continue;
      }
      if ( (int)DMMVIDPNPRESENTPATH::UnpinContentScaling(Path) < 0 )
      {
        WdLogSingleEntry0(1LL);
      }
      v16 = DMMVIDPNPRESENTPATH::PinContentScaling(Path, D3DKMDT_VPPS_STRETCHED);
      if ( v16 < 0 )
      {
        WdLogSingleEntry3(2LL, v5, v3, v16);
        if ( (int)DMMVIDPNPRESENTPATH::PinContentScaling(Path, v36) < 0 )
        {
          WdLogSingleEntry0(1LL);
        }
      }
      v11 = 1;
      v34[0] = 1;
    }
    else
    {
      if ( (int)DMMVIDPNTOPOLOGY::RemovePath((DMMVIDPNTOPOLOGY *)v38.Blink, v5, v36, 0LL) < 0 )
      {
        WdLogSingleEntry0(1LL);
      }
      v11 = 1;
      --i;
      v34[0] = 1;
    }
  }
  Flink = v38.Flink;
  if ( !v11 )
  {
    v19 = v40;
    v18 = v41;
LABEL_39:
    ClientCommittedVidPnRef = VIDPN_MGR::CacheLastClientCommittedVidPnRef(v19, (struct DMMVIDPN *const)Flink);
    v25 = ClientCommittedVidPnRef;
    if ( ClientCommittedVidPnRef < 0 )
    {
      v26 = (_QWORD *)WdLogNewEntry5_WdTrace(v24);
      v26[3] = Flink;
      v26[4] = v3;
      v26[5] = v25;
    }
    v21 = v39;
    v27 = ADAPTER_DISPLAY::DestroyCddAllocations(v39, v18, v5);
    if ( v27 < 0 )
    {
      WdLogSingleEntry3(2LL, v5, v3, v27);
    }
    goto LABEL_43;
  }
  memset(v45, 0, 0x104uLL);
  v18 = v41;
  v19 = v40;
  v34[0] = 0;
  v20 = VIDPN_MGR::SetTimingsFromVidPn(
          v40,
          0,
          1,
          (VIDPN_MGR **)v38.Flink,
          (struct D3DKMT_VIDPN_SOURCE_MASKS *)v45,
          v34,
          0,
          v41,
          0LL);
  if ( v20 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)Flink, v20);
    goto LABEL_35;
  }
  v22 = v45[21];
  if ( !_bittest(&v22, v5) )
  {
    goto LABEL_39;
  }
  WdLogSingleEntry3(3LL, (__int64)Flink, v5, -1071774970LL);
LABEL_35:
  v21 = v39;
LABEL_43:
  v28 = *(_QWORD *)(v3 + 2928);
  if ( v28 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v28 + 736) + 8LL) + 880LL))(
      *(_QWORD *)(v28 + 744),
      (unsigned int)v5);
  }
  else
  {
    v29 = *((_QWORD *)v21 + 56);
    if ( v29 )
    {
      _InterlockedExchange((volatile __int32 *)(2920 * v5 + *(_QWORD *)(v29 + 8) + 960), 0);
    }
  }
  v30 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(v21, v5, 0LL, 256, 0);
  if ( v30 < 0 )
  {
    v31 = v30;
    WdLogSingleEntry3(2LL, v5, v3, v30);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reset VidPn source visibility on VidPn source 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).",
      v5,
      v3,
      v31,
      0LL,
      0LL);
  }
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v44);
LABEL_50:
  auto_rc<DMMVIDPN>::reset(&v38, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v43 + 40));
  return 0LL;
}
