/*
 * XREFs of CsrClientConnectToServer
 * Callers:
 *     <none>
 * Callees:
 *     CsrpClientConnectToServer
 *     CsrpConnectToServer
 *     LdrGetDllHandleEx
 *     LdrGetProcedureAddressForCaller
 *     RtlCreateTagHeap
 *     RtlImageNtHeaderEx
 */

int __fastcall CsrClientConnectToServer(_WORD *Src, int a2, __int64 *a3, unsigned int a4, _BYTE *a5)
{
  struct _PEB *v9; // rax
  char v10; // cl
  int result; // eax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp-28h] BYREF
  PVOID CallerAddress; // [rsp+58h] [rbp+0h]
  PVOID DllHandle; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(DllHandle) = -1073741823;
  if ( a3 && !a4 )
  {
    return -1073741811;
  }
  if ( !CsrInitOnceDone )
  {
    v9 = NtCurrentPeb();
    CsrInitOnceDone = 1;
    CsrHeap = v9->ProcessHeap;
  }
  if ( CsrServerApiRoutine && !CsrClientProcess )
  {
LABEL_22:
    if ( a5 )
    {
      *a5 = 1;
    }
    return 0;
  }
  RtlImageNtHeaderEx(3u, NtCurrentPeb()->ImageBaseAddress, 0LL, &OutHeaders);
  v10 = CsrClientProcess;
  if ( OutHeaders->OptionalHeader.Subsystem != 1 )
  {
    v10 = 1;
  }
  CsrClientProcess = v10;
  if ( !v10 )
  {
    result = LdrGetDllHandleEx(1u, 0LL, 0LL, &DllName, &DllHandle);
    if ( result < 0 )
    {
      return result;
    }
    result = LdrGetProcedureAddressForCaller(DllHandle, &ProcedureName, 0, &CsrServerApiRoutine, 0, CallerAddress);
    if ( result < 0 )
    {
      return result;
    }
    CsrPortHeap = NtCurrentPeb()->ProcessHeap;
    CsrPortBaseTag = RtlCreateTagHeap(CsrPortHeap, 0, L"CSRPORT!", L"CAPTURE");
    goto LABEL_22;
  }
  result = 0;
  if ( a3 )
  {
    if ( CsrPortHandle )
    {
      goto LABEL_18;
    }
    result = CsrpConnectToServer(Src, a2, a3, a4, &DllHandle);
    if ( result < 0 )
    {
      return result;
    }
    if ( (int)DllHandle < 0 )
    {
LABEL_18:
      result = CsrpClientConnectToServer(a2, a3, a4);
    }
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  return result;
}
