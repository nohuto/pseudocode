/*
 * XREFs of ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 * Callers:
 *     ?_FillPathsActiveFlags@CCD_TOPOLOGY@@AEAAJXZ
 *     ?_FillTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@K@Z
 *     ?AddActiveNonDesktopPathsToTopology@CCD_TOPOLOGY@@AEAAJPEAV1@_N@Z
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?EnumerateFunctionalModesWorker@CCD_TOPOLOGY@@AEAAJIKAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 *     ?RetrieveActiveTopologyNoRetryNeeded@CCD_BTL@@SAJ_N00PEAVCCD_TOPOLOGY@@@Z
 *     DxgkGetPathsModality
 * Callees:
 *     ?_FillPathsActiveFlagsFromTopology@CCD_TOPOLOGY@@AEAAJAEBV1@@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?RetrieveActiveTopology@CCD_BTL@@QEAAJ_N0PEAVCCD_TOPOLOGY@@PEAG@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall CCD_TOPOLOGY::RetrieveActive(CCD_TOPOLOGY *this, char a2, char a3, char a4, unsigned __int16 *a5)
{
  int v8; // eax
  __int64 v9; // rdi
  __int64 (__fastcall ***v10)(CCD_BTL *, int *); // rax
  char v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0;
  if ( a3
    || (v8 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v12, 0), v9 = v8, v8 >= 0) )
  {
    v10 = (__int64 (__fastcall ***)(CCD_BTL *, int *))CCD_BTL::Global();
    LODWORD(v9) = CCD_BTL::RetrieveActiveTopology(v10, a2, a4, this, a5);
    if ( (int)v9 >= 0 )
    {
      LODWORD(v9) = CCD_TOPOLOGY::_FillPathsActiveFlagsFromTopology(this, this);
      if ( (int)v9 >= 0 )
      {
        LODWORD(v9) = CCD_TOPOLOGY::FillPathsTargetFlags(this);
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v8);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
      v9,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v12 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  return (unsigned int)v9;
}
