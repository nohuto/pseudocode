/*
 * XREFs of PopBootLoaderTraceProcess
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     BapdRecordFirmwareBootStats
 *     BapdWriteEtwEvents
 *     EtwUnregister
 */

void PopBootLoaderTraceProcess()
{
  ULONG_PTR v0; // rbx
  REGHANDLE v1; // rcx
  __int64 v2; // rax
  _DWORD *v3; // rax
  unsigned int v4; // edx

  v0 = qword_140C3D140;
  if ( qword_140C3D140 )
  {
    BapdRecordFirmwareBootStats();
    v1 = qword_140C06778;
    qword_140C06778 = 0LL;
    dword_140C06758 = 0;
    EtwUnregister(v1);
    v2 = *(_QWORD *)(v0 + 216);
    if ( v2 )
    {
      v3 = *(_DWORD **)(v2 + 32);
      if ( *v3 == 1281517896 )
      {
        v4 = v3[3];
        if ( v4 )
        {
          BapdWriteEtwEvents((unsigned __int64)v3 + (unsigned int)v3[2], v4);
        }
      }
    }
  }
}
