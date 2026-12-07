/*
 * XREFs of ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXPEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VBRUSHSELOBJ@@@@SAXPEAX@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     bDeleteBrush
 *     HmgShareLock
 */

__int64 __fastcall vGarbageCollectObject<BRUSHSELOBJGC>(struct HOBJ__ *a1)
{
  struct OBJECT *v2; // rax
  struct HOBJ__ **v3; // rbx
  __int64 v4; // rcx
  struct OBJECT *v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-30h]
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h]

  v7 = 0;
  v2 = HmgShareLock(a1, 16);
  v6 = v2;
  v3 = (struct HOBJ__ **)v2;
  if ( v2 && *((_DWORD *)v2 + 2) <= 1u && _bittest16((const signed __int16 *)v2 + 7, 0xEu) )
  {
    HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v8, a1, 0, 0, 0);
    if ( v9 && (*(_DWORD *)(v8 + 8) & 0xFFFFFFFE) == 0x80000012 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v8);
      if ( (unsigned int)bDeleteBrush(*v3, 1, 1) )
      {
        v6 = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(SGDGetSessionState(v4) + 24) + 1908LL));
      }
    }
    else
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v8);
    }
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v8);
  }
  return UnexpectedThreadTerminationHandler<BRUSHSELOBJ>::OnUnexpectedThreadTerminationStatic((__int64 *)&v6);
}
