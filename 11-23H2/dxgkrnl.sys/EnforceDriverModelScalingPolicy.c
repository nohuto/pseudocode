/*
 * XREFs of EnforceDriverModelScalingPolicy
 * Callers:
 *     ?_FillPathDescriptor@CDS_JOURNAL@@CAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_ENTRY@1@_N2PEAVDXGADAPTER@@@Z
 *     ?FillScalingIntent@CCD_TOPOLOGY@@QEAAXXZ
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _EnforceDriverModelScalingPolicy
 *     DxgkLogInternalTriageEvent
 */

void __fastcall EnforceDriverModelScalingPolicy(struct _LUID *a1, int *a2)
{
  DXGGLOBAL *Global; // rax
  DXGADAPTER *v5; // rax
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdi
  unsigned __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v10[144]; // [rsp+60h] [rbp-A8h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  v5 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a1, &v9);
  v6 = (__int64)v5;
  if ( v5 )
  {
    if ( DXGADAPTER::IsCoreResourceSharedOwner(v5) )
    {
      WdLogSingleEntry1(1LL, 8340LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Potentinal Deadlock code path, Please contact basevid",
        8340LL,
        0LL,
        0LL,
        0LL,
        0LL);
      EnforceDriverModelScalingPolicy(v6, a2);
    }
    else
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v10, (struct DXGADAPTER *const)v6, 0LL);
      v7 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v10, 0LL);
      if ( v7 < 0 )
      {
        v8 = v7;
        if ( v7 == -1073741130 )
        {
          WdLogSingleEntry4(3LL, -1073741130LL, v6, *(int *)(v6 + 408), *(unsigned int *)(v6 + 404));
        }
        else
        {
          WdLogSingleEntry4(2LL, v7, v6, *(int *)(v6 + 408), *(unsigned int *)(v6 + 404));
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to acquire shared access on adapter - will not enforce scaling policy. (Status = 0x%I64x, pAdapter = "
             "0x%I64x, pAdapter->GetLuid() = 0x%I64x%08I64x)",
            v8,
            v6,
            *(int *)(v6 + 408),
            *(unsigned int *)(v6 + 404),
            0LL);
        }
      }
      else
      {
        EnforceDriverModelScalingPolicy(v6, a2);
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)v10);
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v10);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v6);
  }
  else
  {
    WdLogSingleEntry2(3LL, a1->HighPart, a1->LowPart);
  }
}
