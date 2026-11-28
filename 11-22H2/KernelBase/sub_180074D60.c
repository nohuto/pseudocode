/*
 * XREFs of sub_180074D60 @ 0x180074D60
 * Callers:
 *     sub_180075CF8 @ 0x180075CF8 (sub_180075CF8.c)
 * Callees:
 *     PcwDisconnectCounterSet @ 0x180074E50 (PcwDisconnectCounterSet.c)
 *     sub_180075B9C @ 0x180075B9C (sub_180075B9C.c)
 *     sub_18016E01C @ 0x18016E01C (sub_18016E01C.c)
 */

_QWORD *__fastcall sub_180074D60(__int64 a1)
{
  int v2; // eax
  char v3; // dl
  _QWORD *result; // rax
  _QWORD **v5; // rdi
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  char OutputBuffer; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 168) )
  {
    v2 = PcwDisconnectCounterSet(&OutputBuffer);
    v3 = OutputBuffer;
    if ( v2 < 0 )
      v3 = 0;
    OutputBuffer = v3;
    if ( !RtlDllShutdownInProgress() )
    {
      if ( !OutputBuffer )
        TpCancelAsyncIoOperation(*(PTP_IO *)(a1 + 160));
      TpWaitForIoCompletion(*(PTP_IO *)(a1 + 160), 0);
      TpReleaseIoCompletion(*(PTP_IO *)(a1 + 160));
    }
    NtClose(*(HANDLE *)(a1 + 168));
  }
  while ( 1 )
  {
    result = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 24), 1u);
    if ( !result )
      break;
    sub_180075B9C(*result + 56LL);
  }
  v5 = (_QWORD **)(a1 + 136);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == v5 )
      break;
    if ( (_QWORD **)v6[1] != v5 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
      __fastfail(3u);
    *v5 = v7;
    v7[1] = v5;
    result = (_QWORD *)sub_18016E01C(*(_QWORD *)(a1 + 176));
  }
  return result;
}
