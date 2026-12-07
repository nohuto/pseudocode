/*
 * XREFs of ??1?$DXGNODELIST@VADAPTER_DISPLAY@@VDXGPROTECTEDSESSION@@@@AEAA@XZ
 * Callers:
 *     ??1ADAPTER_DISPLAY@@QEAA@XZ
 *     ??1ADAPTER_RENDER@@QEAA@XZ
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ??_G?$DXGNODELIST@VDXGGLOBAL@@VDXGSHAREDPOWERINUSELISTOBJECT@@@@AEAAPEAXI@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

char __fastcall DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>(
        _QWORD *a1)
{
  char result; // al
  __int64 v2; // rdx
  __int64 v3; // r8

  if ( (_QWORD *)*a1 != a1 )
  {
    result = WdLogSingleEntry1(1LL, 783LL);
    if ( bTracingEnabled )
    {
      result = BYTE3(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        return McTemplateK0zqqzxxxxx_EtwWriteTransfer(0LL, v2, v3, 0LL, 2, -1, L"IsEmpty()", 15, 0, 0, 0, 0);
      }
    }
  }
  return result;
}
