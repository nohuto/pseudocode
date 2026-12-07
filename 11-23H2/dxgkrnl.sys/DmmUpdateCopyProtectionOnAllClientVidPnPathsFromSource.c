/*
 * XREFs of ?DmmUpdateCopyProtectionOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE@@I@Z
 * Callers:
 *     ?SetCopyProtection@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?IsCopyProtectionSchemeSupported@DMMVIDPNPRESENTPATH@@QEAAEW4_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?SetCopyProtectionScheme@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE@@@Z
 *     ?SetTargetAnalogCopyProtection@DMMVIDPNPRESENTPATH@@QEBAJXZ
 *     ?UpdateActiveVidPnPresentPath@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmUpdateCopyProtectionOnAllClientVidPnPathsFromSource(
        DXGADAPTER *a1,
        unsigned int a2,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE a3,
        int a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r15
  __int64 v6; // r12
  __int64 v8; // rax
  VIDPN_MGR *v9; // rdi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v11; // rbp
  __int64 v12; // r13
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdi
  struct DMMVIDPNPRESENTPATH *Path; // rbp
  __int64 v17; // rdi
  int v19; // eax
  int updated; // eax
  _QWORD *v21; // rax
  __int64 v22; // [rsp+50h] [rbp-48h] BYREF
  DMMVIDPNTOPOLOGY *v23; // [rsp+58h] [rbp-40h]
  __int64 v24; // [rsp+60h] [rbp-38h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+8h] BYREF
  int v26; // [rsp+B8h] [rbp+20h]

  v26 = a4;
  v4 = 0;
  v5 = a3;
  v6 = a2;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v8 = *((_QWORD *)a1 + 365);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v9 = *(VIDPN_MGR **)(v8 + 104);
  if ( v9 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v24, *(_QWORD *)(v8 + 104));
    v22 = 0LL;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v9);
    auto_rc<DMMVIDPN const>::reset(&v22, (__int64)ClientCommittedVidPnRef);
    if ( v22 )
    {
      v11 = (DMMVIDPNTOPOLOGY *)(v22 + 96);
      v12 = 0LL;
      v23 = (DMMVIDPNTOPOLOGY *)(v22 + 96);
      while ( 1 )
      {
        v25 = -1;
        v13 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v11, v6, v12, &v25);
        v15 = v13;
        if ( v13 < 0 )
        {
          v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v14);
          v21[3] = v12;
          v21[4] = v6;
          v21[5] = v11;
          v21[6] = v15;
          goto LABEL_37;
        }
        if ( v25 == -1 )
        {
          goto LABEL_17;
        }
        Path = DMMVIDPNTOPOLOGY::FindPath(v11, v6, v25);
        if ( !Path )
        {
          WdLogSingleEntry0(1LL);
        }
        v17 = *(_QWORD *)(*((_QWORD *)Path + 12) + 96LL);
        if ( !v17 )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( (_DWORD)v5 == 1 )
        {
          if ( *((_DWORD *)Path + 43) != 2 )
          {
            goto LABEL_16;
          }
        }
        else if ( (_DWORD)v5 != 2
               || !*(_BYTE *)(v17 + 108)
               && !DMMVIDPNPRESENTPATH::IsCopyProtectionSchemeSupported(Path, D3DKMDT_VPPMT_MACROVISION_APSTRIGGER) )
        {
          goto LABEL_16;
        }
        if ( !DMMVIDPNPRESENTPATH::IsCopyProtectionSchemeSupported(
                Path,
                (enum _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE)v5) )
        {
          WdLogSingleEntry0(3LL);
          goto LABEL_35;
        }
        v19 = DMMVIDPNPRESENTPATH::SetCopyProtectionScheme(
                Path,
                (enum _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE)v5);
        LODWORD(v15) = v19;
        if ( v19 == -1071774970 )
        {
          WdLogSingleEntry4(7LL, v5, v6, v25, (__int64)a1);
LABEL_35:
          LODWORD(v15) = -1071774970;
          goto LABEL_37;
        }
        if ( v19 < 0 )
        {
          WdLogSingleEntry4(2LL, v5, v6, v25, v19);
          goto LABEL_37;
        }
        *((_DWORD *)Path + 44) = v26;
        if ( *((_BYTE *)Path + 110) )
        {
          updated = DMMVIDPNPRESENTPATH::SetTargetAnalogCopyProtection(Path);
        }
        else
        {
          updated = DMMVIDPNPRESENTPATH::UpdateActiveVidPnPresentPath(Path, 0LL);
        }
        LODWORD(v15) = updated;
        if ( updated < 0 )
        {
          goto LABEL_37;
        }
LABEL_16:
        v11 = v23;
        ++v12;
      }
    }
    WdLogSingleEntry1(2LL, (__int64)a1);
    LODWORD(v15) = -1071774884;
LABEL_37:
    v4 = v15;
LABEL_17:
    auto_rc<DMMVIDPN const>::reset(&v22, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v24 + 40));
    return v4;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    return 3223192373LL;
  }
}
