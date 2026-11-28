/*
 * XREFs of ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x18009E540
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18009DD28 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 * Callees:
 *     PrefetchFile @ 0x18009E688 (PrefetchFile.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180380408 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CMemoryCachedImage::_LoadFileIntoMemory(
        CMemoryCachedImage *this,
        const unsigned __int16 *a2,
        void *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HGLOBAL v7; // rax
  const char *v8; // r9
  __int64 v9; // rdx
  HRESULT StreamOnHGlobal; // eax
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-38h]
  IStream *ppstm; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  PrefetchFile(a2, *((unsigned int *)this + 142), a3);
  v5 = SHCreateStreamOnFileEx(a2, 0, 0x80u, 0, 0LL, &ppstm);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1ED,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v5,
      v13);
    return v6;
  }
  v7 = GlobalAlloc(0, *((unsigned int *)this + 142));
  *((_QWORD *)this + 72) = v7;
  if ( !v7 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x1F0,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      v8);
  v9 = *((_QWORD *)this + 72);
  v6 = -2147024882;
  if ( v9 )
  {
    StreamOnHGlobal = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, int *))ppstm->lpVtbl->Read)(
                        ppstm,
                        v9,
                        *((unsigned int *)this + 142),
                        &v15);
    if ( StreamOnHGlobal < 0 )
    {
      v12 = 501LL;
    }
    else
    {
      if ( v15 != *((_DWORD *)this + 142) )
      {
LABEL_16:
        GlobalFree(*((HGLOBAL *)this + 72));
        *((_QWORD *)this + 72) = 0LL;
        goto LABEL_8;
      }
      StreamOnHGlobal = CreateStreamOnHGlobal(*((HGLOBAL *)this + 72), 1, (LPSTREAM *)this + 1);
      v6 = StreamOnHGlobal;
      if ( StreamOnHGlobal >= 0 )
        goto LABEL_8;
      v12 = 503LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)StreamOnHGlobal,
      v13);
    goto LABEL_16;
  }
LABEL_8:
  if ( !*((_QWORD *)this + 1) )
    v6 = -2147467259;
  ((void (*)(void))ppstm->lpVtbl->Release)();
  return v6;
}
