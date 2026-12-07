/*
 * XREFs of ?bDeleteSurface@SURFREF@@QEAAHH@Z
 * Callers:
 *     ?vCleanupOwnedRedirectionDeviceBitmaps@@YAXPEAVPDEV@@@Z
 *     ?vProfileDriver@PDEVOBJ@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall SURFREF::bDeleteSurface(SURFREF *this, unsigned int a2)
{
  __int64 result; // rax

  result = SURFACE::bDeleteSurface(*((_QWORD *)this + 4), 0LL, a2);
  if ( (_DWORD)result )
  {
    *((_QWORD *)this + 4) = 0LL;
  }
  return result;
}
