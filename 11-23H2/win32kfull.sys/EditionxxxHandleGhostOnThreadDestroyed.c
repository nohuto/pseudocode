/*
 * XREFs of EditionxxxHandleGhostOnThreadDestroyed
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall EditionxxxHandleGhostOnThreadDestroyed(struct tagTHREADINFO *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rcx

  if ( (*((_DWORD *)a1 + 124) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 471);
  }
  if ( *((int *)a1 + 124) < 0 )
  {
    xxxHandleHealthyThread(a1);
  }
  v2 = (_QWORD *)*((_QWORD *)a1 + 151);
  if ( v2 )
  {
    *((_QWORD *)a1 + 151) = 0LL;
    do
    {
      v3 = v2;
      v2 = (_QWORD *)*v2;
      Win32FreePool(v3);
    }
    while ( v2 );
  }
}
