/*
 * XREFs of ?UnpinPathModalityFromSource@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@I@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 * Callees:
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?UnpinPathModalityFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 */

__int64 __fastcall VIDPN_MGR::UnpinPathModalityFromSource(
        VIDPN_MGR *this,
        struct DMMVIDPNTOPOLOGY *const a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rsi
  _QWORD *v9; // rax
  __int64 Container; // rax
  __int64 v12; // rbp
  __int64 v13; // r9
  __int64 v14; // rsi
  int v15; // eax
  unsigned int v16; // edi
  DXGK_ENUM_PIVOT v17; // [rsp+58h] [rbp+10h] BYREF

  v3 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (_DWORD)v3 == -1 )
  {
    WdLogSingleEntry0(1LL);
  }
  v6 = DMMVIDPNTOPOLOGY::UnpinPathModalityFromSource(a2, v3);
  v8 = v6;
  if ( v6 >= 0 )
  {
    Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 160);
    v17.VidPnSourceId = -1;
    v12 = Container;
    v17.VidPnTargetId = -1;
    LOBYTE(v13) = 1;
    v14 = Container + 88;
    v15 = VIDPN_MGR::FormalizeVidPnChange((__int64)this, Container & -(__int64)(Container != -88), 11, v13, &v17);
    v16 = v15;
    if ( v15 >= 0 )
    {
      return 0LL;
    }
    else
    {
      WdLogSingleEntry3(2LL, v3, v12 & -(__int64)(v14 != 0), v15);
      return v16;
    }
  }
  else
  {
    v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v7);
    v9[3] = v3;
    v9[4] = a2;
    v9[5] = v8;
    return (unsigned int)v8;
  }
}
