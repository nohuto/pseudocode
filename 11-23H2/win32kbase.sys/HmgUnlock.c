/*
 * XREFs of HmgUnlock
 * Callers:
 *     GreUnlockRegion
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgUnlock(struct HOBJ__ *a1)
{
  __int16 v1; // ebx^2
  unsigned int v2; // edi
  struct OBJECT *v3; // rax
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h]

  v1 = WORD1(a1);
  v2 = 0;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v5, a1, 1, 0, 0);
  if ( v6 )
  {
    if ( *(_BYTE *)(v5 + 14) == 4 && *(_WORD *)(v5 + 12) == v1 )
    {
      v3 = HANDLELOCK::pObj((HANDLELOCK *)&v5);
      if ( v3 )
      {
        if ( *((_WORD *)v3 + 6) && *((struct _KTHREAD **)v3 + 2) == KeGetCurrentThread() )
        {
          _InterlockedDecrement((volatile signed __int32 *)v3 + 3);
          v2 = 1;
        }
      }
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v5);
    if ( v6 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v5);
    }
  }
  return v2;
}
