/*
 * XREFs of ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0XEPALOBJ2@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1XEPALOBJ2@@QEAA@XZ
 *     ?bGarbageCollect@XEPALOBJ2@@QEAAHXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgShareLock
 */

void __fastcall vGarbageCollectObject<XEPALOBJ2>(struct HOBJ__ *a1)
{
  struct OBJECT *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp-58h] BYREF
  int v5; // [rsp+38h] [rbp-50h]
  _QWORD v6[7]; // [rsp+50h] [rbp-38h] BYREF

  XEPALOBJ2::XEPALOBJ2((XEPALOBJ2 *)v6);
  v2 = HmgShareLock(a1, 8);
  v6[0] = v2;
  if ( v2 && *((_DWORD *)v2 + 2) <= 1u && _bittest16((const signed __int16 *)v2 + 7, 0xEu) )
  {
    HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v4, a1, 0, 0, 0);
    if ( v5 && (*(_DWORD *)(v4 + 8) & 0xFFFFFFFE) == 0x80000012 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v4);
      if ( (unsigned int)XEPALOBJ2::bGarbageCollect((XEPALOBJ2 *)v6) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(SGDGetSessionState(v3) + 24) + 1908LL));
      }
    }
    else
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v4);
    }
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v4);
  }
  XEPALOBJ2::~XEPALOBJ2((XEPALOBJ2 *)v6);
}
