/*
 * XREFs of ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??1EPATHOBJGC@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bGarbageCollect@EPATHOBJGC@@QEAA_NXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgShareLock
 */

void __fastcall vGarbageCollectObject<EPATHOBJGC>(struct HOBJ__ *a1)
{
  struct OBJECT *v2; // rax
  bool v3; // cc
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp-19h] BYREF
  int v6; // [rsp+38h] [rbp-11h]
  _DWORD v7[2]; // [rsp+50h] [rbp+7h] BYREF
  struct OBJECT *v8; // [rsp+58h] [rbp+Fh]
  __int128 v9; // [rsp+60h] [rbp+17h]
  __int128 v10; // [rsp+70h] [rbp+27h]
  __int64 v11; // [rsp+80h] [rbp+37h]
  int v12; // [rsp+88h] [rbp+3Fh]
  int v13; // [rsp+8Ch] [rbp+43h]
  __int64 v14; // [rsp+90h] [rbp+47h]
  __int64 v15; // [rsp+98h] [rbp+4Fh]

  v15 = 0LL;
  v13 = 0;
  v12 = 0;
  v14 = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v2 = HmgShareLock(a1, 7);
  v8 = v2;
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2) <= 1u;
    v7[1] = *((_DWORD *)v2 + 23);
    v7[0] = *((_DWORD *)v2 + 22);
    if ( v3 )
    {
      if ( _bittest16((const signed __int16 *)v2 + 7, 0xEu) )
      {
        HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v5, a1, 0, 0, 0);
        if ( v6 && (*(_DWORD *)(v5 + 8) & 0xFFFFFFFE) == 0x80000012 )
        {
          HANDLELOCK::vUnlock((HANDLELOCK *)&v5);
          if ( EPATHOBJGC::bGarbageCollect((EPATHOBJGC *)v7) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(SGDGetSessionState(v4) + 24) + 1908LL));
          }
        }
        else
        {
          HANDLELOCK::vUnlock((HANDLELOCK *)&v5);
        }
        HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v5);
      }
    }
  }
  EPATHOBJGC::~EPATHOBJGC((EPATHOBJGC *)v7);
}
