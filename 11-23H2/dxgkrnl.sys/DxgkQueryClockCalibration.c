/*
 * XREFs of DxgkQueryClockCalibration
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ?DxgkQueryClockCalibrationInternal@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYCLOCKCALIBRATION@@PEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkQueryClockCalibration(__int64 a1, __int64 a2)
{
  _D3DKMT_QUERYCLOCKCALIBRATION *v2; // rbx
  struct _KTHREAD **Current; // rdi
  _D3DKMT_QUERYCLOCKCALIBRATION *v5; // rax
  int v6; // edi
  struct DXGADAPTER *v7; // [rsp+50h] [rbp-58h] BYREF
  DXGADAPTER *v8; // [rsp+58h] [rbp-50h] BYREF
  _D3DKMT_QUERYCLOCKCALIBRATION v9; // [rsp+68h] [rbp-40h] BYREF

  v2 = (_D3DKMT_QUERYCLOCKCALIBRATION *)a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(a1, a2);
  if ( Current )
  {
    memset(&v9, 0, sizeof(v9));
    v5 = v2;
    if ( (unsigned __int64)v2 >= MmUserProbeAddress )
    {
      v5 = (_D3DKMT_QUERYCLOCKCALIBRATION *)MmUserProbeAddress;
    }
    v9 = *v5;
    v7 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v8, v9.hAdapter, Current, &v7, 1);
    v6 = DxgkQueryClockCalibrationInternal((struct DXGPROCESS *)Current, &v9, v7);
    if ( v6 >= 0 )
    {
      if ( (unsigned __int64)v2 >= MmUserProbeAddress )
      {
        v2 = (_D3DKMT_QUERYCLOCKCALIBRATION *)MmUserProbeAddress;
      }
      *v2 = v9;
    }
    if ( v8 )
    {
      DXGADAPTER::ReleaseReference(v8);
    }
    return (unsigned int)v6;
  }
  else
  {
    WdLogSingleEntry1(2LL, 10055LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 10055LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
}
