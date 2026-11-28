/*
 * XREFs of ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x180561B80
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800BBF30 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800BC810 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CMemoryCachedImage@@QEAA@XZ @ 0x180070648 (--0CMemoryCachedImage@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMemoryCachedImage::_Clone(CMemoryCachedImage *this)
{
  CMemoryCachedImage *v2; // rax
  unsigned int v3; // ebx
  CMemoryCachedImage *v4; // rax
  __int64 v5; // rdx
  CMemoryCachedImage *v6; // rcx
  __int64 v7; // r8
  __int128 v8; // xmm1
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CMemoryCachedImage *)operator new(0x270uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0;
  if ( v2 )
    v4 = CMemoryCachedImage::CMemoryCachedImage(v2);
  else
    v4 = 0LL;
  *((_QWORD *)this + 72) = v4;
  if ( v4 )
  {
    v5 = 4LL;
    v6 = this;
    v7 = 128LL;
    do
    {
      *(_OWORD *)v4 = *(_OWORD *)v6;
      *((_OWORD *)v4 + 1) = *((_OWORD *)v6 + 1);
      *((_OWORD *)v4 + 2) = *((_OWORD *)v6 + 2);
      *((_OWORD *)v4 + 3) = *((_OWORD *)v6 + 3);
      *((_OWORD *)v4 + 4) = *((_OWORD *)v6 + 4);
      *((_OWORD *)v4 + 5) = *((_OWORD *)v6 + 5);
      *((_OWORD *)v4 + 6) = *((_OWORD *)v6 + 6);
      v4 = (CMemoryCachedImage *)((char *)v4 + 128);
      v8 = *((_OWORD *)v6 + 7);
      v6 = (CMemoryCachedImage *)((char *)v6 + 128);
      *((_OWORD *)v4 - 1) = v8;
      --v5;
    }
    while ( v5 );
    *(_OWORD *)v4 = *(_OWORD *)v6;
    *((_OWORD *)v4 + 1) = *((_OWORD *)v6 + 1);
    *((_OWORD *)v4 + 2) = *((_OWORD *)v6 + 2);
    *((_OWORD *)v4 + 3) = *((_OWORD *)v6 + 3);
    *((_OWORD *)v4 + 4) = *((_OWORD *)v6 + 4);
    *((_OWORD *)v4 + 5) = *((_OWORD *)v6 + 5);
    *((_OWORD *)v4 + 6) = *((_OWORD *)v6 + 6);
    v9 = *((_QWORD *)this + 3);
    if ( v9 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 8LL))(v9, 0LL, 128LL);
    v10 = *((_QWORD *)this + 2);
    if ( v10 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 8LL))(v10, v5, v7);
    v11 = *((_QWORD *)this + 4);
    if ( v11 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 8LL))(v11, v5, v7);
    v12 = *((_QWORD *)this + 1);
    if ( v12 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 8LL))(v12, v5, v7);
    v13 = (volatile signed __int32 *)*((_QWORD *)this + 75);
    if ( v13 )
      _InterlockedIncrement(v13);
    *(_QWORD *)(*((_QWORD *)this + 72) + 576LL) = 0LL;
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x23F,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x8007000ELL);
  }
  return v3;
}
