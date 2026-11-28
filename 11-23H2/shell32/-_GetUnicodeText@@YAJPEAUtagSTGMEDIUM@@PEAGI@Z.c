/*
 * XREFs of ?_GetUnicodeText@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z @ 0x18031DA30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _GetUnicodeText(struct tagSTGMEDIUM *a1, char *a2, unsigned int a3)
{
  char *v6; // rax
  unsigned int v7; // ebx

  v6 = (char *)GlobalLock(a1->hBitmap);
  if ( !v6 )
    return 2147500037LL;
  v7 = StringCchCopyW(a2, a3, v6);
  GlobalUnlock(a1->hBitmap);
  return v7;
}
