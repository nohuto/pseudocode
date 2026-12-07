/*
 * XREFs of ?ApplyCsFunctionAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AddGPUTimeCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@0@Z
 *     ?CollectRunningTime@DXGPROCESS@@QEAAJPEAVADAPTER_RENDER@@PEA_K@Z
 *     ?EnableCoreDripsBlockerAccountingForProcess@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@_N@Z
 *     ?GetCsStartRunningTime@DXGPROCESS@@QEBA_KI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?SetCsStartRunningTime@DXGPROCESS@@QEAAXI_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ApplyCsFunctionAdapterCallback(struct DXGADAPTER *a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  unsigned int v5; // ebp
  struct ADAPTER_RENDER *v6; // rdx
  int v7; // eax
  unsigned __int64 CsStartRunningTime; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  DXGGLOBAL *v11; // rax
  DXGGLOBAL *Global; // rax
  char v13; // r9
  _BYTE v15[8]; // [rsp+50h] [rbp-38h] BYREF
  struct DXGADAPTER *v16; // [rsp+58h] [rbp-30h]
  char v17; // [rsp+60h] [rbp-28h]
  unsigned __int64 v18; // [rsp+90h] [rbp+8h] BYREF

  v2 = *a2;
  v4 = *((int *)a2 + 2);
  v16 = a1;
  v17 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
  if ( *((_DWORD *)a1 + 50) == 1 )
  {
    v5 = *((_DWORD *)a1 + 60);
    if ( v5 < 6 )
    {
      v6 = (struct ADAPTER_RENDER *)*((_QWORD *)a1 + 366);
      v18 = 0LL;
      v7 = DXGPROCESS::CollectRunningTime((DXGPROCESS *)v2, v6, &v18);
      if ( v7 < 0 )
      {
        WdLogSingleEntry4(3LL, v4, v2, (__int64)a1, v7);
        goto LABEL_14;
      }
      if ( (_DWORD)v4 == 1 )
      {
        DXGPROCESS::SetCsStartRunningTime((DXGPROCESS *)v2, v5, v18);
        *(_DWORD *)(v2 + 80) = 1;
        Global = DXGGLOBAL::GetGlobal();
        v13 = 1;
      }
      else
      {
        if ( (_DWORD)v4 != 2 )
        {
          WdLogSingleEntry1(2LL, v4);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"ApplyCsFunctionAdapterCallback:: Unsupported fn Type: %d",
            v4,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_14;
        }
        CsStartRunningTime = DXGPROCESS::GetCsStartRunningTime((DXGPROCESS *)v2, v5);
        v9 = v18;
        v10 = CsStartRunningTime;
        if ( v18 > CsStartRunningTime && *(_DWORD *)(v2 + 80) )
        {
          v11 = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::AddGPUTimeCoreDripsBlockerTracking(
            v11,
            *((_QWORD *)a1 + 29),
            *(struct _EPROCESS **)(v2 + 56),
            v9 - v10);
        }
        DXGPROCESS::SetCsStartRunningTime((DXGPROCESS *)v2, v5, 0LL);
        *(_DWORD *)(v2 + 80) = 0;
        Global = DXGGLOBAL::GetGlobal();
        v13 = 0;
      }
      DXGGLOBAL::EnableCoreDripsBlockerAccountingForProcess(
        Global,
        *((_QWORD *)a1 + 29),
        *(struct _EPROCESS **)(v2 + 56),
        v13);
    }
  }
LABEL_14:
  if ( v17 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
  }
  return 0LL;
}
