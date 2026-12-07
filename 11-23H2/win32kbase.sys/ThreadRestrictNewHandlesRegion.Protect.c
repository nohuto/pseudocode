/*
 * XREFs of ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_W32THREAD@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0HANDLELOCK@@QEAA@IHHH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 *     ?MakeRoom@ThreadRestrictNewHandlesRegion@@QEAA_NXZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

char __fastcall ThreadRestrictNewHandlesRegion::Protect(struct _W32THREAD *a1, void *a2)
{
  char v2; // bl
  unsigned int v3; // esi
  __int64 v4; // rdi
  struct OBJECT *v6; // rbx
  _BYTE v7[8]; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v2 = 0;
  v3 = (unsigned __int16)a2 | ((unsigned int)a2 >> 8) & 0xFF0000;
  if ( !a1 )
  {
    return 0;
  }
  v4 = *((_QWORD *)a1 + 49);
  if ( !v4 || !*(_BYTE *)(v4 + 80) )
  {
    return 0;
  }
  if ( ThreadRestrictNewHandlesRegion::InRegion(*((ThreadRestrictNewHandlesRegion **)a1 + 49), v3) )
  {
    return 1;
  }
  if ( !ThreadRestrictNewHandlesRegion::MakeRoom((ThreadRestrictNewHandlesRegion *)v4) )
  {
    return 0;
  }
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)v7, v3, 0);
  if ( v8 )
  {
    if ( (*((_WORD *)HANDLELOCK::pObj((HANDLELOCK *)v7) + 7) & 0x2000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v6 = HANDLELOCK::pObj((HANDLELOCK *)v7);
    *((_WORD *)v6 + 7) = *((_WORD *)HANDLELOCK::pObj((HANDLELOCK *)v7) + 7) | 0x2000;
    HANDLELOCK::vUnlock((HANDLELOCK *)v7);
    v2 = 1;
    *(_DWORD *)(*(_QWORD *)(v4 + 40) + 4LL * (*(_QWORD *)(v4 + 24))++) = v3;
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)v7);
  return v2;
}
