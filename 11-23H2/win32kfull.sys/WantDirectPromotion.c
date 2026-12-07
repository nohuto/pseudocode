/*
 * XREFs of ?WantDirectPromotion@@YAHAEBUtagPOINTER_INFO@@PEAK@Z
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GG@Z
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall WantDirectPromotion(const struct tagPOINTER_INFO *a1, unsigned int *a2)
{
  POINTER_FLAGS pointerFlags; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  struct tagTHREADINFO *v6; // rax

  pointerFlags = a1->pointerFlags;
  if ( (pointerFlags & 0x10000) != 0 )
  {
    v4 = 0x10000000;
  }
  else
  {
    if ( (pointerFlags & 0x40004) != 0 )
    {
      return 0LL;
    }
    v4 = 0;
  }
  v5 = ValidateHwnd((__int64)a1->hwndTarget);
  if ( v5 )
  {
    v6 = *(struct tagTHREADINFO **)(v5 + 16);
    if ( !v6 )
    {
      v6 = PtiCurrentShared();
    }
    if ( _bittest64((const signed __int64 *)v6 + 82, 0x2Au) )
    {
      *a2 = v4;
      return 1LL;
    }
  }
  return 0LL;
}
