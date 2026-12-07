/*
 * XREFs of NtUserGetDCompositionHwndBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowCompositionVisualBitmap@@YAJPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetDCompositionHwndBitmap(__int64 a1, _QWORD *a2)
{
  signed int WindowCompositionVisualBitmap; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  struct CompositionObject *v8; // [rsp+78h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp+18h] BYREF

  Handle = (HANDLE)-1LL;
  KeEnterCriticalRegion();
  WindowCompositionVisualBitmap = a2 == 0LL ? 0xC000000D : 0;
  v5 = 0LL;
  if ( a2 )
  {
    v8 = 0LL;
    WindowCompositionVisualBitmap = GetWindowCompositionVisualBitmap(a1, &v8);
    if ( WindowCompositionVisualBitmap >= 0 )
    {
      LOBYTE(v6) = 1;
      WindowCompositionVisualBitmap = CompositionObject::CreateHandle((__int64)v8, 1LL, 0LL, v6, (__int64)&Handle);
      CompositionObject::Release((__int64)v8);
    }
  }
  if ( WindowCompositionVisualBitmap >= 0 )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (_QWORD *)MmUserProbeAddress;
    }
    *a2 = Handle;
  }
  KeLeaveCriticalRegion();
  LOBYTE(v5) = WindowCompositionVisualBitmap >= 0;
  return v5;
}
