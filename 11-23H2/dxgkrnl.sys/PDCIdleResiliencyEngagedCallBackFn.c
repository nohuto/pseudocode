/*
 * XREFs of ?PDCIdleResiliencyEngagedCallBackFn@@YAJPEBU_GUID@@PEAXK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateProcessAndApplyCSFn@DXGGLOBAL@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 *     ?SetPDCIdleResiliencyEngaged@DXGGLOBAL@@QEAAXH@Z
 *     McTemplateK0_EtwWriteTransfer
 */

__int64 __fastcall PDCIdleResiliencyEngagedCallBackFn(
        LPCGUID SettingGuid,
        int *Value,
        ULONG ValueLength,
        PVOID Context)
{
  int v4; // edi
  __int64 v5; // rcx
  struct DXGGLOBAL *Global; // rsi
  __int64 v7; // r8
  int v8; // ebx
  LARGE_INTEGER *v9; // rax

  v4 = *Value;
  if ( *((unsigned __int8 *)DXGGLOBAL::GetGlobal() + 304376) != v4 )
  {
    Global = DXGGLOBAL::GetGlobal();
    v8 = 1;
    if ( v4 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0_EtwWriteTransfer(v5, &CSAccountingInProgress_Start, v7);
      }
    }
    else
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0_EtwWriteTransfer(v5, &CSAccountingInProgress_Stop, v7);
      }
      v8 = 2;
    }
    DXGGLOBAL::IterateProcessAndApplyCSFn((__int64)Global, v8);
    v9 = (LARGE_INTEGER *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::SetPDCIdleResiliencyEngaged(v9, v4);
  }
  return 0LL;
}
