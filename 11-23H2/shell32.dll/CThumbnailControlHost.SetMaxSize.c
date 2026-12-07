/*
 * XREFs of ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z
 * Callers:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CThumbnailControlHost::SetMaxSize(
        CThumbnailControlHost *this,
        struct tagSIZE a2,
        struct IFrameWorkItem **a3)
{
  __int64 result; // rax
  _DWORD *v7; // rax
  unsigned int cy; // [rsp+4Ch] [rbp+14h]

  cy = a2.cy;
  *a3 = 0LL;
  result = 1LL;
  if ( !*((_DWORD *)this + 56) )
  {
    result = CThumbnailControlHost::_EnsureItemThumbnail(this, *(_QWORD *)&a2, (__int64)a3);
    if ( (int)result >= 0 )
    {
      if ( !*((_QWORD *)this + 26) )
      {
        v7 = operator new(0x18uLL);
        if ( !v7 )
        {
          *((_QWORD *)this + 26) = 0LL;
          return 2147942414LL;
        }
        v7[2] = 1;
        *(_QWORD *)v7 = &CThumbnailControlCallback::`vftable';
        *((_QWORD *)this + 26) = v7;
        *((_QWORD *)v7 + 2) = this;
      }
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, struct IFrameWorkItem **))(**((_QWORD **)this + 25) + 48LL))(
                 *((_QWORD *)this + 25),
                 (unsigned int)a2.cx,
                 cy,
                 *((_QWORD *)this + 26),
                 a3);
      if ( (int)result >= 0 )
      {
        *((struct tagSIZE *)this + 27) = a2;
      }
    }
  }
  return result;
}
