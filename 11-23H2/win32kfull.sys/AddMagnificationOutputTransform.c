/*
 * XREFs of AddMagnificationOutputTransform
 * Callers:
 *     <none>
 * Callees:
 *     MagInputTransform
 *     MagnificationInverseTransformPoint
 *     PtInRect
 */

__int64 __fastcall AddMagnificationOutputTransform(POINT *a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int v2; // edi
  __int64 v4; // rax
  const RECT *v6; // rcx
  __int128 *v7; // rcx

  CurrentThread = KeGetCurrentThread();
  v2 = 0;
  while ( _InterlockedCompareExchange64(&gpMagInputLock, (signed __int64)CurrentThread, 0LL) )
  {
    UserSleep(1LL);
  }
  v4 = *(_QWORD *)(grpdeskRitInput + 232LL);
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 16) & 2) != 0 )
    {
      v6 = (const RECT *)MagInputTransform();
      if ( v6 )
      {
        if ( PtInRect(v6, *a1) )
        {
          MagnificationInverseTransformPoint(v7, (int *)a1);
          v2 = 1;
        }
      }
    }
  }
  _InterlockedExchange64(&gpMagInputLock, 0LL);
  return v2;
}
