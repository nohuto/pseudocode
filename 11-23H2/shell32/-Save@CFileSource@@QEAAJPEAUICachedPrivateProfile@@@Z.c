/*
 * XREFs of ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x18069A018
 * Callers:
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18069B030 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180090610 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _o_sqrtf_0 @ 0x1800F0590 (_o_sqrtf_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1801A9680 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z @ 0x18069A6BC (-_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z.c)
 *     ?s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x18069ACF0 (-s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18069AD68 (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFileSource::Save(CFileSource *this, struct ICachedPrivateProfile *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // r8
  unsigned int v5; // r13d
  int v6; // edi
  void *v7; // rbx
  void *v8; // r12
  __int64 v9; // rax
  int **v10; // rax
  int *v11; // rax
  int v12; // r15d
  unsigned int v13; // esi
  unsigned int v14; // ebx
  CFileSource *v15; // rcx
  PVOID Ptr; // rax
  int v17; // eax
  __int64 v18; // rax
  void *v19; // rbx
  int v20; // eax
  __int64 v21; // rax
  __int64 v23; // [rsp+20h] [rbp-49h]
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  __int64 v25; // [rsp+38h] [rbp-31h]
  unsigned int v26; // [rsp+40h] [rbp-29h]
  CFileSource *v27; // [rsp+48h] [rbp-21h]
  struct _ITEMIDLIST_RELATIVE *v28; // [rsp+50h] [rbp-19h]
  unsigned __int16 v29[24]; // [rsp+58h] [rbp-11h] BYREF

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
  v27 = this;
  v5 = 0;
  pv = 0LL;
  v25 = 0LL;
  v6 = CFileSource::s_SavePIDL((struct CMultiSzBuilderW *)&pv, L"ImagesRootPIDL", v2);
  if ( v6 < 0 )
    goto LABEL_21;
  v7 = pv;
  v8 = 0LL;
  v9 = *(_QWORD *)a2;
  pv = 0LL;
  v25 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, void *))(v9 + 88))(
         a2,
         L"Slideshow",
         v7);
  CoTaskMemFree(v7);
  if ( v6 < 0 )
    goto LABEL_21;
  v10 = (int **)*((_QWORD *)this + 2);
  if ( v10 && (v11 = *v10) != 0LL )
    v12 = *v11;
  else
    v12 = 0;
  v13 = 1;
  v14 = 0;
  v26 = (int)(float)(o_sqrtf_0((float)v12) + 1.0);
  while ( v5 < v12 )
  {
    Ptr = DPA_GetPtr(**((HDPA **)v27 + 2), v5);
    v28 = (struct _ITEMIDLIST_RELATIVE *)ILIsParent(*((LPCITEMIDLIST *)v27 + 1), Ptr, 0);
    v17 = ILGetSizeAndDepth(v28, 0LL);
    v15 = (CFileSource *)(unsigned int)(2 * (v25 + v17) + 40);
    if ( (unsigned int)v15 <= 0x100000 && v14 < v26 )
      goto LABEL_13;
    LODWORD(v23) = v13;
    v6 = StringCchPrintfW(v29, 21LL, L"%s%u", L"Slideshow", v23);
    if ( v6 >= 0 )
    {
      v18 = *(_QWORD *)a2;
      v19 = v8;
      v8 = 0LL;
      v25 = 0LL;
      pv = 0LL;
      v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(v18 + 88))(
             a2,
             v29,
             v19);
      CoTaskMemFree(v19);
      v14 = 0;
      ++v13;
LABEL_13:
      if ( v6 >= 0 )
      {
        v20 = CFileSource::s_SaveChildPIDL((struct CMultiSzBuilderW *)&pv, v28, v14);
        v8 = pv;
        v6 = v20;
      }
    }
    ++v14;
    ++v5;
    if ( v6 < 0 )
      goto LABEL_21;
  }
  if ( !v14 )
    goto LABEL_20;
  LODWORD(v23) = v13;
  v6 = StringCchPrintfW(v29, 21LL, L"%s%u", L"Slideshow", v23);
  if ( v6 >= 0 )
  {
    v21 = *(_QWORD *)a2;
    pv = 0LL;
    v25 = 0LL;
    v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(v21 + 88))(a2, v29, v8);
    CoTaskMemFree(v8);
    ++v13;
    if ( v6 >= 0 )
LABEL_20:
      CFileSource::_RemoveExtraSections(v15, a2, v13);
  }
LABEL_21:
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(&pv);
  return (unsigned int)v6;
}
