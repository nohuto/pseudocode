/*
 * XREFs of IdpGetArrivalIfLuid @ 0x1C0274134
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C02737F0 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x1C02738F0 (IdpCalloutClassifyV6.c)
 * Callees:
 *     IppInspectFindInterfaceByIndex @ 0x1C009F868 (IppInspectFindInterfaceByIndex.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     IppInspectDereferenceInterface @ 0x1C0184248 (IppInspectDereferenceInterface.c)
 */

__int64 __fastcall IdpGetArrivalIfLuid(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  int v5; // r8d
  __int64 v6; // rbx
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v8; // rax

  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(_DWORD *)(a1 + 272);
  v6 = 0LL;
  if ( !v5 || v5 == *(_DWORD *)(v3 + 88) )
  {
    *a3 = **(_QWORD **)(v3 + 56);
  }
  else
  {
    InterfaceByIndex = IppInspectFindInterfaceByIndex(0, 0, v5);
    if ( InterfaceByIndex )
    {
      *a3 = *((_QWORD *)InterfaceByIndex + 2);
      IppInspectDereferenceInterface((void *)InterfaceByIndex);
    }
    else
    {
      v8 = WfpReportAppErrorAsNtStatus(0LL, (int)"IdpGetArrivalIfLuid", -1073741275);
      v6 = v8;
      if ( v8 )
        WfpReportError(v8, (int)"IdpGetArrivalIfLuid");
    }
  }
  return v6;
}
