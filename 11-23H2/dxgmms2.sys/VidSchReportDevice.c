/*
 * XREFs of VidSchReportDevice
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSchedulerNodeToDriverNode
 */

__int64 __fastcall VidSchReportDevice(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v6; // r10
  __int64 v7; // rbx
  int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // r10
  int v11; // edx
  char v12; // r9
  __int64 v13; // r11
  __int64 v14; // rcx
  int v15; // r9d
  __int64 v16; // r9
  __int64 v17; // [rsp+20h] [rbp-88h]
  __int64 v18; // [rsp+28h] [rbp-80h]

  if ( a1 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    if ( a1 == *(_QWORD *)(v6 + 240) )
    {
      v7 = *(_QWORD *)(v6 + 248);
      if ( v7 )
      {
        if ( bTracingEnabled )
        {
          v8 = 1 << VidSchiSchedulerNodeToDriverEngine(
                      v6,
                      *(_DWORD *)(v7 + 88),
                      a3,
                      *(_DWORD *)(*(_QWORD *)(v7 + 104) + 48LL) >> 4);
          v11 = VidSchiSchedulerNodeToDriverNode(v10, v9);
          if ( v13 )
          {
            v14 = *(_QWORD *)(v13 + 8);
            if ( !v14 )
            {
              v14 = v13;
            }
          }
          else
          {
            v14 = 0LL;
          }
          v15 = (2 * (v12 & 1)) | 1;
          if ( (byte_1C0076A41 & 4) != 0 )
          {
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              v14,
              &EventReportContext,
              a3,
              v14,
              v11,
              v8,
              0,
              0,
              0,
              0,
              0,
              v15,
              v7);
          }
        }
        v16 = *(_QWORD *)(v7 + 56);
        if ( !v16 || (*(_DWORD *)(v7 + 112) & 0x40) != 0 )
        {
          v16 = v7;
        }
        if ( (byte_1C0076A41 & 1) != 0 )
        {
          LODWORD(v18) = *(_DWORD *)(v7 + 404);
          LODWORD(v17) = *(_DWORD *)(v7 + 400);
          McTemplateK0pqq_EtwWriteTransfer((unsigned int)v18, &EventChangePriority, a3, v16, v17, v18);
        }
      }
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      v3,
      0x40000LL,
      v4,
      (__int64)L"NULL pointer in pVidSchDevice, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
