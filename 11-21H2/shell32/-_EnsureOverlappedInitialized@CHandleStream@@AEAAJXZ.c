/*
 * XREFs of ?_EnsureOverlappedInitialized@CHandleStream@@AEAAJXZ @ 0x1804CA42C
 * Callers:
 *     ?Read@CHandleStream@@UEAAJPEAXKPEAK@Z @ 0x1804C6FC0 (-Read@CHandleStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?Write@CHandleStream@@UEAAJPEBXKPEAK@Z @ 0x1804C8660 (-Write@CHandleStream@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHandleStream::_EnsureOverlappedInitialized(CHandleStream *this)
{
  unsigned int v1; // edi
  unsigned int v3; // ebx
  HANDLE EventW; // rax

  v1 = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( !*((_QWORD *)this + 6) )
  {
    v3 = -2147024882;
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    *((_QWORD *)this + 6) = EventW;
    if ( EventW )
      return 0;
    return v3;
  }
  return v1;
}
