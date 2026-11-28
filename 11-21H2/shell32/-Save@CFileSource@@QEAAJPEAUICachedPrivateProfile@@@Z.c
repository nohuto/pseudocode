/*
 * XREFs of ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x1805ED5D8
 * Callers:
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x1805EE740 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     _ILIsParent @ 0x180026C60 (_ILIsParent.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _o_sqrtf_0 @ 0x18010AA5C (_o_sqrtf_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1801633F8 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z @ 0x1805EDC78 (-_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z.c)
 *     ?s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x1805EE3E4 (-s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805EE45C (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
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
  int v11; // r15d
  unsigned int v12; // esi
  unsigned int v13; // ebx
  CFileSource *v14; // rcx
  _WORD *Ptr; // rax
  int v16; // eax
  __int64 v17; // rax
  void *v18; // rbx
  int v19; // eax
  __int64 v20; // rax
  __int64 v22; // [rsp+20h] [rbp-49h]
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  __int64 v24; // [rsp+38h] [rbp-31h]
  unsigned int v25; // [rsp+40h] [rbp-29h]
  CFileSource *v26; // [rsp+48h] [rbp-21h]
  struct _ITEMIDLIST_RELATIVE *v27; // [rsp+50h] [rbp-19h]
  unsigned __int16 v28[24]; // [rsp+58h] [rbp-11h] BYREF

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
  v26 = this;
  v5 = 0;
  pv = 0LL;
  v24 = 0LL;
  v6 = CFileSource::s_SavePIDL((struct CMultiSzBuilderW *)&pv, L"ImagesRootPIDL", v2);
  if ( v6 < 0 )
    goto LABEL_21;
  v7 = pv;
  v8 = 0LL;
  v9 = *(_QWORD *)a2;
  pv = 0LL;
  v24 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, void *))(v9 + 88))(
         a2,
         L"Slideshow",
         v7);
  CoTaskMemFree(v7);
  if ( v6 < 0 )
    goto LABEL_21;
  v10 = (int **)*((_QWORD *)this + 2);
  if ( v10 && *v10 )
    v11 = **v10;
  else
    v11 = 0;
  v12 = 1;
  v13 = 0;
  v25 = (int)(float)(o_sqrtf_0((float)v11) + 1.0);
  while ( v5 < v11 )
  {
    Ptr = DPA_GetPtr(**((HDPA **)v26 + 2), v5);
    v27 = (struct _ITEMIDLIST_RELATIVE *)ILIsParent(*((LPCITEMIDLIST *)v26 + 1), Ptr, 0);
    v16 = ILGetSizeAndDepth(v27, 0LL);
    v14 = (CFileSource *)(unsigned int)(2 * (v24 + v16) + 40);
    if ( (unsigned int)v14 <= 0x100000 && v13 < v25 )
      goto LABEL_13;
    LODWORD(v22) = v12;
    v6 = StringCchPrintfW(v28, 21LL, L"%s%u", L"Slideshow", v22);
    if ( v6 >= 0 )
    {
      v17 = *(_QWORD *)a2;
      v18 = v8;
      v8 = 0LL;
      v24 = 0LL;
      pv = 0LL;
      v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(v17 + 88))(
             a2,
             v28,
             v18);
      CoTaskMemFree(v18);
      v13 = 0;
      ++v12;
LABEL_13:
      if ( v6 >= 0 )
      {
        v19 = CFileSource::s_SaveChildPIDL((struct CMultiSzBuilderW *)&pv, v27, v13);
        v8 = pv;
        v6 = v19;
      }
    }
    ++v13;
    ++v5;
    if ( v6 < 0 )
      goto LABEL_21;
  }
  if ( !v13 )
    goto LABEL_20;
  LODWORD(v22) = v12;
  v6 = StringCchPrintfW(v28, 21LL, L"%s%u", L"Slideshow", v22);
  if ( v6 >= 0 )
  {
    v20 = *(_QWORD *)a2;
    pv = 0LL;
    v24 = 0LL;
    v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(v20 + 88))(a2, v28, v8);
    CoTaskMemFree(v8);
    ++v12;
    if ( v6 >= 0 )
LABEL_20:
      CFileSource::_RemoveExtraSections(v14, a2, v12);
  }
LABEL_21:
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(&pv);
  return (unsigned int)v6;
}
