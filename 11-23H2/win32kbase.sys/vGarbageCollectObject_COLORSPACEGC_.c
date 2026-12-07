/*
 * XREFs of ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??1COLORSPACEREF@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgShareLock
 *     PushThreadGuardedObject
 */

void __fastcall vGarbageCollectObject<COLORSPACEGC>(struct HOBJ__ *a1)
{
  struct OBJECT *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp-50h] BYREF
  int v5; // [rsp+38h] [rbp-48h]
  _OWORD v6[2]; // [rsp+50h] [rbp-30h] BYREF
  struct HOBJ__ **v7; // [rsp+70h] [rbp-10h]

  memset(v6, 0, sizeof(v6));
  PushThreadGuardedObject(
    v6,
    (__int64)v6,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v7 = 0LL;
  v2 = HmgShareLock(a1, 9);
  v7 = (struct HOBJ__ **)v2;
  if ( v2 && *((_DWORD *)v2 + 2) <= 1u && _bittest16((const signed __int16 *)v2 + 7, 0xEu) )
  {
    HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v4, a1, 0, 0, 0);
    if ( v5 && (*(_DWORD *)(v4 + 8) & 0xFFFFFFFE) == 0x80000012 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v4);
      if ( (unsigned int)bDeleteColorSpace(*v7, 1) )
      {
        v7 = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(SGDGetSessionState(v3) + 24) + 1908LL));
      }
    }
    else
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v4);
    }
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v4);
  }
  COLORSPACEREF::~COLORSPACEREF((COLORSPACEREF *)v6);
}
