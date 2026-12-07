/*
 * XREFs of rimQueueUpdateInputGlolbalsAsyncWorkItem
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     RIMAllocateAsyncPnpWorkItem
 *     RIMQueueAndSignalAsyncPnpWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall rimQueueUpdateInputGlolbalsAsyncWorkItem(__int64 a1, __int64 a2)
{
  char *v4; // rax
  unsigned int v5; // ecx
  char v6; // dl
  int v7; // [rsp+28h] [rbp-50h]

  v4 = RIMAllocateAsyncPnpWorkItem((PVOID)a1, *(_QWORD **)(a2 + 32), 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0, 8);
  if ( v4 )
  {
    v5 = *(_DWORD *)(a1 + 1108) + 1;
    *(_DWORD *)(a1 + 1108) = v5;
    if ( v5 > *(_DWORD *)(a1 + 1112) )
    {
      *(_DWORD *)(a1 + 1112) = v5;
    }
    RIMQueueAndSignalAsyncPnpWorkItem(a1, (__int64)v4);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v6 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        WPP_GLOBAL_Control->Logger,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        60,
        2u,
        v7,
        0x3Cu,
        (LPGUID)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 32),
        *(_QWORD *)(a1 + 40),
        8,
        *(const wchar_t **)(a2 + 216));
    }
  }
}
