/*
 * XREFs of ?CloneFrame@CImageData@@UEAAJPEAPEAVImage@Gdiplus@@@Z @ 0x1803BC4C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageData::CloneFrame(CImageData *this, struct Image **a2)
{
  __int64 v3; // rcx

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 14);
  if ( v3 || (v3 = *((_QWORD *)this + 13)) != 0 )
    *a2 = (struct Image *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return *a2 == 0LL ? 0x80004005 : 0;
}
