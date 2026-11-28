/*
 * XREFs of ShimGetFwdLayerArrivalIFInfo @ 0x1C015C704
 * Callers:
 *     ShimIpForwardDiscard @ 0x1C015C7D4 (ShimIpForwardDiscard.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C009F868 (IppInspectFindInterfaceByIndex.c)
 */

__int64 __fastcall ShimGetFwdLayerArrivalIFInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v6; // eax
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 result; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  int v12; // esi
  __int64 v13; // rax

  v6 = *(_DWORD *)(a2 + 272);
  if ( !v6 )
    goto LABEL_4;
  if ( v6 == *(_DWORD *)(a3 + 8) )
  {
    v11 = a6;
    *a6 = *(_QWORD *)(a3 + 16);
    v12 = *(_DWORD *)(a3 + 56);
    goto LABEL_8;
  }
  InterfaceByIndex = IppInspectFindInterfaceByIndex(a1, 0, v6);
  a1 = (__int64)InterfaceByIndex;
  if ( InterfaceByIndex )
  {
    v11 = a6;
    *a6 = *((_QWORD *)InterfaceByIndex + 2);
    v12 = *((_DWORD *)InterfaceByIndex + 14);
    IppDereferenceInterface((PVOID)InterfaceByIndex);
LABEL_8:
    v10 = a5;
    v13 = 2LL * *(unsigned __int16 *)(a4 + 32);
    *(_DWORD *)(a5 + 8 * v13) = 4;
    *(_QWORD *)(a5 + 8 * v13 + 8) = v11;
    result = 2LL * *(unsigned __int16 *)(a4 + 34);
    *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a4 + 34) + 8) = v12;
    goto LABEL_9;
  }
LABEL_4:
  result = WfpReportSysErrorAsNtStatus(a1, (int)"ShimGetFwdLayerArrivalIFInfo", -1073741275);
  if ( !result )
    return result;
  v10 = a5;
  *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a4 + 32)) = 0;
  result = 2LL * *(unsigned __int16 *)(a4 + 34);
  *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a4 + 34) + 8) = 0;
LABEL_9:
  *(_DWORD *)(v10 + 8 * result) = 3;
  return result;
}
