/*
 * XREFs of ?Clone@Image@Gdiplus@@UEAAPEAV12@XZ @ 0x18033B340
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

struct Image *__fastcall Gdiplus::Image::Clone(Gdiplus::Image *this)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rax
  int v5; // ecx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v2 = GdipCloneImage(*((_QWORD *)this + 1), &v7);
  if ( v2 )
    *((_DWORD *)this + 4) = v2;
  v3 = GdipAlloc(24LL);
  if ( !v3 )
    return 0LL;
  v4 = v7;
  v5 = *((_DWORD *)this + 4);
  *(_QWORD *)v3 = &Gdiplus::Image::`vftable';
  *(_QWORD *)(v3 + 8) = v4;
  *(_DWORD *)(v3 + 16) = v5;
  return (struct Image *)v3;
}
