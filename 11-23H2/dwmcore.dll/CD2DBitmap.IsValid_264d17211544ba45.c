/*
 * XREFs of ?IsValid@CD2DBitmap@@UEBAJXZ
 * Callers:
 *     ?CreateSubResourceTextureTarget@CDeviceTextureTarget@@UEBAJIPEAPEAVIDeviceTextureTarget@@@Z
 *     ?IsValid@CD2DBitmap@@$4PPPPPPPM@A@EBAJXZ
 *     ?IsValid@CD2DBitmap@@$4PPPPPPPM@CI@EBAJXZ
 *     ?IsValid@CD2DBitmap@@$4PPPPPPPM@FI@EBAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CD2DBitmap::IsValid(CD2DBitmap *this)
{
  char *v1; // rcx

  if ( !*((_QWORD *)this - 19) )
  {
    return 2291674892LL;
  }
  v1 = (char *)this + *(int *)(*((_QWORD *)this - 32) + 8LL) - 256;
  return *(unsigned int *)((*(__int64 (__fastcall **)(char *))(*(_QWORD *)v1 + 8LL))(v1) + 1088);
}
