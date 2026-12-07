/*
 * XREFs of ?AllocHandle@DXGGLOBAL@@QEAAIPEAXW4_HMGRENTRY_TYPE@@I@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXI@Z
 *     ?Initialize@DXGKEYEDMUTEX@@QEAAJI@Z
 *     ?Initialize@DXGSYNCOBJECT@@QEAAJPEAVDXGPAGINGQUEUE@@PEAVDXGDEVICE@@@Z
 * Callees:
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGGLOBAL::AllocHandle(__int64 a1, __int64 a2, int a3)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8

  if ( *(struct _KTHREAD **)(a1 + 312) != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1455LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v8, v7, v9, 0LL, 2, -1, L"m_ShareMutex.IsOwner()", 175, 0, 0, 0, 0);
      }
    }
  }
  return HMGRTABLE::AllocHandle((unsigned int *)(a1 + 336), a2, a3, 2, 0);
}
