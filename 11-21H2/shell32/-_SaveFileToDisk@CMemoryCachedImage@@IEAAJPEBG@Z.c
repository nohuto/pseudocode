/*
 * XREFs of ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1805634B8
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800BBF30 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18006E6F8 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMemoryCachedImage::_SaveFileToDisk(IStream **this, unsigned __int16 *a2, void *a3)
{
  int ImageResources; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HRESULT v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-28h]
  IStream *ppstm; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ImageResources = CMemoryCachedImage::_CreateImageResources((CMemoryCachedImage *)this, a2, a3);
  v6 = ImageResources;
  if ( ImageResources >= 0 )
  {
    ImageResources = SHCreateStreamOnFileEx(a2, 0x1021u, 0x80u, 1, 0LL, &ppstm);
    v6 = ImageResources;
    if ( ImageResources < 0 )
    {
      v7 = 658LL;
      goto LABEL_5;
    }
    v12 = *((unsigned int *)this + 142);
    v8 = IStream_Reset(this[1]);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x296,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v8);
    v9 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->SetSize)(ppstm, v12);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(IStream *, IStream *, __int64, _QWORD, _QWORD))this[1]->lpVtbl->CopyTo)(
             this[1],
             ppstm,
             v12,
             0LL,
             0LL);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
        goto LABEL_14;
      }
      v10 = 667LL;
    }
    else
    {
      v10 = 664LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v9);
LABEL_14:
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
    return v6;
  }
  v7 = 654LL;
LABEL_5:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)ImageResources);
  return v6;
}
