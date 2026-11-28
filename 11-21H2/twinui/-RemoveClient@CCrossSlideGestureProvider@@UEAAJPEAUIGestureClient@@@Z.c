/*
 * XREFs of ?RemoveClient@CCrossSlideGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x1802A6B10
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::RemoveClient(
        CCrossSlideGestureProvider *this,
        struct IGestureClient *a2)
{
  unsigned __int64 v2; // r9
  unsigned int v3; // ebx
  unsigned __int64 v5; // r8

  v2 = *((_QWORD *)this + 35);
  v3 = 0;
  v5 = 0LL;
  if ( v2 )
  {
    while ( *(struct IGestureClient **)(*((_QWORD *)this + 34) + 8 * v5) != a2 )
    {
      if ( ++v5 >= v2 )
        return (unsigned int)-2147319765;
    }
    if ( v5 < v2 )
    {
      if ( v5 != v2 - 1 )
      {
        memmove_0(
          (void *)(*((_QWORD *)this + 34) + 8 * v5),
          (const void *)(*((_QWORD *)this + 34) + 8 * v5 + 8),
          8 * (v2 - v5) - 8);
        v2 = *((_QWORD *)this + 35);
      }
      *((_QWORD *)this + 35) = v2 - 1;
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
