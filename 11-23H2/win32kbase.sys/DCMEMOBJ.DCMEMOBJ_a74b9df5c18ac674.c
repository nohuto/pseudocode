/*
 * XREFs of ??0DCMEMOBJ@@QEAA@AEAVDCOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XDCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GetThreadCurrentObj@UMPDOBJ@@SAPEAV1@PEAU_W32THREAD@@@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 *     HmgAlloc
 *     HmgAllocFast
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentThread
 */

DCMEMOBJ *__fastcall DCMEMOBJ::DCMEMOBJ(DCMEMOBJ *this, struct DCOBJ *a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v6; // rax
  struct _W32THREAD *CurrentThread; // rax
  __int64 v8; // rax

  v4 = (struct Gre::Base::SESSION_GLOBALS *)XDCOBJ::GreBaseGlobalsCached(a2);
  XDCOBJ::XDCOBJ(this, v4);
  *((_DWORD *)this + 8) = 0;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v5 = (struct Gre::Base::SESSION_GLOBALS *)XDCOBJ::GreBaseGlobalsCached(this);
    v6 = HmgAllocFast(v5, 0x888u, 1u, 1u);
  }
  else
  {
    v6 = HmgAlloc(2184LL, 1u, 1u);
  }
  *(_QWORD *)this = v6;
  if ( v6 )
  {
    if ( *(_WORD *)(v6 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    CurrentThread = (struct _W32THREAD *)W32GetCurrentThread();
    *(_QWORD *)(*(_QWORD *)this + 2168LL) = UMPDOBJ::GetThreadCurrentObj(CurrentThread);
    *(_DWORD *)(*(_QWORD *)this + 2176LL) = 0xFFFF;
    *(_DWORD *)(*(_QWORD *)this + 36LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 44LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 40LL) = 0;
    v8 = *(_QWORD *)this;
    *(_QWORD *)(v8 + 1112) = 0LL;
    *(_QWORD *)(v8 + 1120) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 1136LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 48LL) = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    *(_QWORD *)(*(_QWORD *)this + 976LL) = *(_QWORD *)this + 544LL;
    DC::vCopyTo(*(DC **)a2, (DC **)this);
  }
  return this;
}
