/*
 * XREFs of ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 * Callers:
 *     ?InitializeUmfdAndRegisterHost@UmfdHostLifeTimeManager@@SAHPEAX@Z
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 *     ?UninitializeProcess@UmfdHostLifeTimeManager@@SAXXZ
 *     FreeFileView
 *     GreMakeFontDir
 *     UmfdLoadFontFile
 *     UmfdUnloadFontFileInternal
 * Callees:
 *     <none>
 */

AutoExclusiveUmfdLookupLock *__fastcall AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock(
        AutoExclusiveUmfdLookupLock *this)
{
  __int64 v2; // rdx

  v2 = *(_QWORD *)(SGDGetSessionState(this) + 32);
  *(_QWORD *)this = v2 + 23464;
  if ( v2 != -23464 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(*(PULONG_PTR *)this, 0);
  }
  return this;
}
