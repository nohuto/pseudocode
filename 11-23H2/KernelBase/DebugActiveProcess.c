/*
 * XREFs of DebugActiveProcess @ 0x180172120
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     ProcessIdToHandle @ 0x180172254 (ProcessIdToHandle.c)
 */

BOOL __stdcall DebugActiveProcess(DWORD dwProcessId)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ecx
  void *v5; // rax
  void *v6; // rbx
  NTSTATUS active; // edi

  v2 = DbgUiConnectToDbg();
  if ( v2 < 0 )
  {
    v3 = v2;
LABEL_3:
    BaseSetLastNTError(v3);
    return 0;
  }
  v5 = (void *)ProcessIdToHandle(dwProcessId);
  v6 = v5;
  if ( !v5 )
    return 0;
  active = DbgUiDebugActiveProcess(v5);
  if ( active < 0 )
  {
    NtClose(v6);
    v3 = active;
    goto LABEL_3;
  }
  NtClose(v6);
  return 1;
}
