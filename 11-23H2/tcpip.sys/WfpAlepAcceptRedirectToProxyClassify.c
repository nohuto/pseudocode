/*
 * XREFs of WfpAlepAcceptRedirectToProxyClassify
 * Callers:
 *     <none>
 * Callees:
 *     INETADDR_SETSOCKADDR
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAlepAcceptRedirectToProxyClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        UINT64 *a5,
        __int64 a6,
        FWPS_CLASSIFY_OUT0 *classifyOut)
{
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  int v10; // r8d
  const char *v11; // rdx
  UINT64 v12; // rax
  __int64 v13; // rax
  SCOPE_ID v14; // r9d
  const void *v15; // r8
  UINT64 classifyHandle; // [rsp+30h] [rbp-18h] BYREF
  PVOID writableLayerData; // [rsp+38h] [rbp-10h] BYREF

  v7 = 0;
  classifyHandle = 0LL;
  writableLayerData = 0LL;
  v8 = FwpsAcquireClassifyHandle0(a4, 0, &classifyHandle);
  if ( v8 || (v8 = FwpsAcquireWritableLayerDataPointer0(classifyHandle, *a5, 0, &writableLayerData, classifyOut)) != 0 )
  {
    v10 = v8;
    v11 = "WFP_ERROR_NONE";
  }
  else
  {
    v12 = a5[7];
    if ( v12 )
    {
      v9 = *(_QWORD *)(v12 + 72);
      v13 = *(_QWORD *)(v9 + 8);
      if ( v13 )
      {
        if ( *(_DWORD *)v9 == 128 )
        {
          if ( *(_WORD *)v13 == 23 )
          {
            v14.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v13 + 24);
            v15 = (const void *)(v13 + 8);
          }
          else
          {
            v14.0 = 0;
            v15 = (const void *)(v13 + 4);
          }
          INETADDR_SETSOCKADDR(*(_WORD *)v13, (PSOCKADDR)writableLayerData, v15, v14, *(_WORD *)(v13 + 2));
          FwpsApplyModifiedLayerData0(classifyHandle, writableLayerData, 0);
          classifyOut->actionType = 4098;
          goto LABEL_13;
        }
      }
    }
    v11 = "WfpAlepAcceptRedirectToProxyClassify";
    v10 = -1073741811;
  }
  v7 = WfpReportSysErrorAsNtStatus(v9, v11, v10);
LABEL_13:
  if ( classifyHandle )
  {
    FwpsReleaseClassifyHandle0(classifyHandle);
  }
  return v7;
}
