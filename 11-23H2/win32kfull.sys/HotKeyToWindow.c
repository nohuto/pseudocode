/*
 * XREFs of HotKeyToWindow
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     DWP_SetHotKey
 * Callees:
 *     <none>
 */

__int64 __fastcall HotKeyToWindow(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 i; // rdx

  v3 = a1;
  for ( i = *(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 12728); ; i = *(_QWORD *)(i + 16) )
  {
    if ( !i )
    {
      return 0LL;
    }
    if ( *(_DWORD *)(i + 8) == v3 )
    {
      break;
    }
  }
  return *(_QWORD *)i & -(__int64)((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)i + 40LL) + 31LL) & 0x10) != 0);
}
