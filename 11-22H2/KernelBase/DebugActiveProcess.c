/*
 * XREFs of DebugActiveProcess @ 0x180179770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1801798A4 @ 0x1801798A4 (sub_1801798A4.c)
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
    sub_18002BF60(v3);
    return 0;
  }
  v5 = (void *)sub_1801798A4(dwProcessId);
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
