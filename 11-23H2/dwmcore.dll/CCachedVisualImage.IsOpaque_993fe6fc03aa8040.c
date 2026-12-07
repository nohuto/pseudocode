/*
 * XREFs of ?IsOpaque@CCachedVisualImage@@UEBA_NXZ
 * Callers:
 *     ?IsOpaque@CCachedVisualImage@@$4PPPPPPPM@A@EBA_NXZ
 *     ?IsOpaque@CCachedVisualImage@@$4PPPPPPPM@NA@EBA_NXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall CCachedVisualImage::IsOpaque(CCachedVisualImage *this)
{
  char *v1; // rcx
  _BYTE v3[16]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (char *)this + *(int *)(*((_QWORD *)this - 218) + 8LL) - 1744;
  return *(_DWORD *)((**(__int64 (__fastcall ***)(char *, _BYTE *))v1)(v1, v3) + 4) == 3;
}
