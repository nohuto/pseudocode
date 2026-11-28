/*
 * XREFs of ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x180562B78
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x180054AEC (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z @ 0x18055E908 (-ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z.c)
 * Callees:
 *     ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z @ 0x18002CC38 (-HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 */

__int64 __fastcall CWallpaperRenderer::_GetCurrentColorizationImages(
        CWallpaperRenderer *this,
        struct CMemoryCachedImage ***a2,
        unsigned int *a3)
{
  signed int **v5; // rax
  signed int *v7; // rax
  signed int v8; // ebx
  unsigned int v9; // ebp
  int v10; // eax
  int v11; // r14d
  char v12; // r15
  struct CMemoryCachedImage *Ptr; // rax
  struct CMemoryCachedImage *v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0;
  v5 = (signed int **)*((_QWORD *)this + 2);
  if ( v5 )
  {
    v7 = *v5;
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  *a2 = 0LL;
  if ( !is_mul_ok(v8, 8uLL) )
  {
    v9 = -2147024362;
    goto LABEL_26;
  }
  v9 = CTLocalAllocPolicy::Alloc((void *)v8, 64, 8LL * v8, (void **)a2);
  if ( (v9 & 0x80000000) != 0 )
  {
LABEL_26:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16FF,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v9);
    return v9;
  }
  if ( !*((_QWORD *)this + 2) )
    goto LABEL_30;
  v10 = *((_DWORD *)this + 6);
  if ( ((v10 - 1) & 0xFFFFFFFB) == 0 || *((_BYTE *)this + 56) && (unsigned int)(v10 - 3) <= 1 )
    goto LABEL_30;
  v11 = v8 - 1;
  v12 = 0;
  if ( v8 - 1 >= 0 )
  {
    do
    {
      if ( *a3 >= v8 )
        break;
      if ( CMultimonWallpaperState::HasMonitorAt(*((HDPA **)this + 2), v11) )
      {
        Ptr = (struct CMemoryCachedImage *)DPA_GetPtr(**((HDPA **)this + 2), (unsigned int)v11);
        if ( Ptr && *((_WORD *)Ptr + 20) )
          (*a2)[(*a3)++] = Ptr;
        else
          v12 = 1;
      }
      --v11;
    }
    while ( v11 >= 0 );
    if ( v12 )
    {
LABEL_30:
      if ( *a3 < v8 )
      {
        v14 = (struct CMemoryCachedImage *)*((_QWORD *)this + 1);
        if ( v14 )
        {
          if ( *((_WORD *)v14 + 20) )
            (*a2)[(*a3)++] = v14;
        }
      }
    }
  }
  return v9;
}
