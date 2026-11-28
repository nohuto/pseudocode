/*
 * XREFs of ?_DoCommand@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z @ 0x18025B7B0
 * Callers:
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x180256794 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x18025AFC0 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ.c)
 *     ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscUiComTaskContext@@@@@Z @ 0x1804BE6C0 (-DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscUiComTaskContext@@@@@.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1804BE944 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

signed int __fastcall CComTaskThread<CCscComTaskContext>::_DoCommand(__int64 a1, int a2)
{
  signed int result; // eax

  *(_DWORD *)(a1 + 108) = a2;
  if ( ResetEvent(*(HANDLE *)(a1 + 80)) && SetEvent(*(HANDLE *)(a1 + 72)) )
  {
    if ( WaitForSingleObject(*(HANDLE *)(a1 + 80), 0xFFFFFFFF) )
    {
      return -2147467259;
    }
    else
    {
      ResetEvent(*(HANDLE *)(a1 + 80));
      return *(_DWORD *)(a1 + 104);
    }
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
