/*
 * XREFs of HmgShareLockCheckIgnoreStockBit
 * Callers:
 *     bDeleteSurface
 *     EngAssociateSurface
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?TrackHmgrReferenceIncrement@@YAXEPEAVOBJECT@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

struct OBJECT *__fastcall HmgShareLockCheckIgnoreStockBit(struct HOBJ__ *a1, char a2)
{
  struct OBJECT *v2; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h]

  v2 = 0LL;
  v4 = (unsigned int)a1;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v6, a1, 1, 0, 0);
  if ( v7 )
  {
    if ( *(_BYTE *)(v6 + 14) == a2 && ((*(unsigned __int16 *)(v6 + 12) ^ HIWORD(v4)) & 0xFFFFFF7F) == 0 )
    {
      v2 = HANDLELOCK::pObj((HANDLELOCK *)&v6);
      ++*((_DWORD *)v2 + 2);
      TrackHmgrReferenceIncrement(a2, v2);
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
    if ( v7 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
    }
  }
  return v2;
}
