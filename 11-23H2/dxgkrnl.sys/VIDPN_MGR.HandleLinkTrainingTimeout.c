/*
 * XREFs of ?HandleLinkTrainingTimeout@VIDPN_MGR@@QEAAXIEPEAE0@Z
 * Callers:
 *     ?LinkTrainingTimeoutWorkItem@DMMVIDEOPRESENTTARGET@@SAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callees:
 *     ?DriverSupportSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEBA?AW4_DXGK_CONNECTION_STATUS@@PEA_K@Z
 *     ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     __security_check_cookie
 *     memset
 */

void __fastcall VIDPN_MGR::HandleLinkTrainingTimeout(
        VIDPN_MGR *this,
        unsigned int a2,
        char a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5)
{
  __int64 v8; // rbx
  PERESOURCE *v9; // rdi
  struct _LUID *v10; // rdx
  struct DMMVIDEOPRESENTTARGET *TargetById; // rsi
  __int64 v12; // r11
  int v13; // r8d
  unsigned int v14; // ecx
  struct DXGGLOBAL *Global; // rax
  unsigned __int8 v16[4]; // [rsp+20h] [rbp-71h]
  int v17; // [rsp+20h] [rbp-71h]
  unsigned __int64 v18; // [rsp+30h] [rbp-61h] BYREF
  struct _DXGK_CONNECTION_CHANGE v19; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v20[10]; // [rsp+50h] [rbp-41h] BYREF

  v8 = a2;
  if ( !*((_QWORD *)this + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v9 = *(PERESOURCE **)(*((_QWORD *)this + 1) + 16LL);
  memset(v20, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v20[1]);
  v20[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v20[3]) = 61;
  LOBYTE(v20[6]) = -1;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(v9) )
  {
    WdLogSingleEntry0(1LL);
  }
  *a4 = 0;
  *a5 = 0;
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById(*((DMMVIDEOPRESENTTARGETSET **)this + 15), v8);
  if ( TargetById )
  {
    v18 = 0LL;
    DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v9, v10, 0LL, &v18);
    v14 = v13 + 88;
    v17 = v13 & *(_DWORD *)v16;
    if ( a3 )
    {
      DxgkLogCodePointPacketForSession(v14, v18, v8, 268435454, v17, v12);
      if ( DXGADAPTER::DriverSupportSetTimingsFromVidPn((DXGADAPTER *)v9) )
      {
        *a4 = 1;
      }
      else
      {
        *(_OWORD *)&v19.ConnectionChangeId = 0LL;
        DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)TargetById, &v19);
        *(_BYTE *)(*((_QWORD *)TargetById + 67) + 168LL) = 13;
        *(_QWORD *)(*((_QWORD *)TargetById + 67) + 160LL) = v19.ConnectionChangeId;
        Global = DXGGLOBAL::GetGlobal();
        QDC_CACHE::InvalidateCache(*((QDC_CACHE **)Global + 187), 0);
        WdLogSingleEntry2(7LL, v8, (__int64)v9);
        *a5 = 1;
      }
    }
    else
    {
      DxgkLogCodePointPacketForSession(v14, v18, v8, 0xFFFFFFF, v17, v12);
      memset(&v19, 0, sizeof(v19));
      DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)TargetById, &v19);
      *((_DWORD *)&v19 + 2) = v8 & 0xFFFFFF | *((_DWORD *)&v19 + 2) & 0xFD000000 | 0xD000000;
      VIDPN_MGR::UpdateTargetLinkTrainingStatus(this, &v19, 0, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v20, 0);
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v8);
  }
}
