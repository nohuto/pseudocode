/*
 * XREFs of WfpAlepSetBindIfListCalloutClassify @ 0x1C0162FB0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     ConvertInterfaceLuidToIndex @ 0x1C009DCC4 (ConvertInterfaceLuidToIndex.c)
 *     INETADDR_SETANY @ 0x1C012F85C (INETADDR_SETANY.c)
 *     WfpAlepSetBindIfListOnEndpoint @ 0x1C0157CFC (WfpAlepSetBindIfListOnEndpoint.c)
 */

__int64 __fastcall WfpAlepSetBindIfListCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        UINT64 *a5,
        __int64 a6,
        FWPS_CLASSIFY_OUT0 *a7)
{
  FWPS_CLASSIFY_OUT0 *classifyOut; // rsi
  unsigned int v8; // edi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // ebx
  UINT64 *v14; // r12
  __int16 v15; // r9
  UINT64 v16; // rcx
  PVOID writableLayerData; // [rsp+30h] [rbp-10h] BYREF
  UINT64 classifyHandle; // [rsp+38h] [rbp-8h] BYREF
  ULONG InterfaceIndex; // [rsp+78h] [rbp+38h] BYREF

  classifyOut = a7;
  v8 = 0;
  classifyHandle = 0LL;
  writableLayerData = 0LL;
  InterfaceIndex = 0;
  a7->actionType = 8198;
  if ( !*(_QWORD *)(a2 + 560) )
  {
    v8 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepSetBindIfListCalloutClassify", -1073741811);
LABEL_11:
    classifyOut->rights &= ~1u;
    classifyOut->actionType = 4097;
    return v8;
  }
  v11 = FwpsAcquireClassifyHandle0(a4, 0, &classifyHandle);
  v13 = v11;
  if ( v11 )
    goto LABEL_9;
  v14 = a5;
  v11 = FwpsAcquireWritableLayerDataPointer0(classifyHandle, *a5, 0, &writableLayerData, classifyOut);
  v13 = v11;
  if ( v11 )
    goto LABEL_9;
  INETADDR_SETANY((__int64)writableLayerData);
  *((_WORD *)writableLayerData + 1) = v15;
  FwpsApplyModifiedLayerData0(classifyHandle, writableLayerData, 1u);
  FwpsReleaseClassifyHandle0(classifyHandle);
  v16 = v14[7];
  if ( !v16 )
    return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepSetBindIfListCalloutClassify", -1073741811);
  v11 = ConvertInterfaceLuidToIndex(*(const NET_LUID **)(*(_QWORD *)(v16 + 72) + 8LL), &InterfaceIndex);
  v13 = v11;
  if ( v11
    || (v11 = WfpAlepSetBindIfListOnEndpoint(*(_QWORD *)(a2 + 560), (__int64)a4, InterfaceIndex), (v13 = v11) != 0) )
  {
LABEL_9:
    v8 = WfpReportSysErrorAsNtStatus(v12, (int)"WFP_ERROR_NONE", v11);
  }
  if ( v13 < 0 )
    goto LABEL_11;
  return v8;
}
