/*
 * XREFs of ?RemoveClient@CMouseGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x1802A9E90
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 */

__int64 __fastcall CMouseGestureProvider::RemoveClient(CMouseGestureProvider *this, struct IGestureClient *a2)
{
  unsigned __int64 v2; // r9
  unsigned int v3; // ebx
  unsigned __int64 v5; // r8

  v2 = *((_QWORD *)this + 8);
  v3 = 0;
  v5 = 0LL;
  if ( v2 )
  {
    while ( *(struct IGestureClient **)(*((_QWORD *)this + 7) + 8 * v5) != a2 )
    {
      if ( ++v5 >= v2 )
        return (unsigned int)-2147319765;
    }
    if ( v5 < v2 )
    {
      if ( v5 != v2 - 1 )
      {
        memmove_0(
          (void *)(*((_QWORD *)this + 7) + 8 * v5),
          (const void *)(*((_QWORD *)this + 7) + 8 * v5 + 8),
          8 * (v2 - v5) - 8);
        v2 = *((_QWORD *)this + 8);
      }
      *((_QWORD *)this + 8) = v2 - 1;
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
