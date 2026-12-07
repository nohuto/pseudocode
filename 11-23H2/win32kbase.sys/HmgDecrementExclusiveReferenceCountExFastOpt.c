/*
 * XREFs of HmgDecrementExclusiveReferenceCountExFastOpt
 * Callers:
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     HmgDecrementExclusiveReferenceCountEx
 * Callees:
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@HHH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall HmgDecrementExclusiveReferenceCountExFastOpt(
        struct Gre::Base::SESSION_GLOBALS *a1,
        struct OBJECT *a2,
        int a3,
        int *a4)
{
  int v5; // edi
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  *a4 = 0;
  v5 = 1;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v7, a1, a2, (__int64)a4, a3, 1);
  if ( v8 )
  {
    if ( (*(_BYTE *)(v7 + 15) & 8) == 0 || *((_DWORD *)a2 + 2) || *((_WORD *)a2 + 6) != 1 )
    {
      v5 = 0;
    }
    *a4 = v5;
    _InterlockedDecrement((volatile signed __int32 *)a2 + 3);
    HANDLELOCK::vUnlock((HANDLELOCK *)&v7);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v7);
}
