/*
 * XREFs of HmgShareLockIgnoreStockBit
 * Callers:
 *     ?W32kCddSetDeviceBitmapAdapterLuid@@YAHPEAUHSURF__@@U_LUID@@@Z
 *     EngModifySurface
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?TrackHmgrReferenceIncrement@@YAXEPEAVOBJECT@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

struct OBJECT *__fastcall HmgShareLockIgnoreStockBit(struct HOBJ__ *a1)
{
  unsigned int v1; // edi
  struct OBJECT *v2; // rbx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h]

  v1 = (unsigned int)a1;
  v2 = 0LL;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v4, a1, 0, 0, 0);
  if ( v5 )
  {
    if ( *(_BYTE *)(v4 + 14) == 5 && ((*(unsigned __int16 *)(v4 + 12) ^ HIWORD(v1)) & 0xFFFFFF7F) == 0 )
    {
      v2 = HANDLELOCK::pObj((HANDLELOCK *)&v4);
      ++*((_DWORD *)v2 + 2);
      TrackHmgrReferenceIncrement(5, v2);
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v4);
    if ( v5 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v4);
    }
  }
  return v2;
}
