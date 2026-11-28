/*
 * XREFs of ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180698ED4
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1801E159C (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x180698CE0 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1801E18C4 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?GetCount@CWallpaperCollection@@QEAAKXZ @ 0x1801E1A5E (-GetCount@CWallpaperCollection@@QEAAKXZ.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801E1AC6 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z @ 0x180699DD4 (-Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z.c)
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180699FD8 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x18069A29C (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_GetNextWallpaper(
        CSlideshowWorker *this,
        const unsigned __int16 *a2,
        char *a3,
        int a4)
{
  CWallpaperCollection **v4; // rdi
  CWallpaperCollection *v6; // rcx
  CWallpaperCollection *v9; // rcx
  volatile signed __int32 *v10; // rax
  HDPA **v11; // rsi
  int Candidates; // ebx
  int v13; // r14d
  CWallpaperCollection *v14; // rcx
  CWallpaperCollection *v15; // r8
  CWallpaperCollection *v16; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  int v19; // [rsp+78h] [rbp+20h] BYREF

  v19 = a4;
  v4 = (CWallpaperCollection **)((char *)this + 600);
  v6 = (CWallpaperCollection *)*((_QWORD *)this + 75);
  if ( !v6 )
    goto LABEL_4;
  if ( !(unsigned int)CWallpaperCollection::GetCount(v6) )
  {
    CWallpaperCollection::Release(v9);
    *v4 = 0LL;
LABEL_4:
    v10 = (volatile signed __int32 *)*((_QWORD *)this + 4);
    if ( v10 )
      _InterlockedIncrement(v10);
    v11 = (HDPA **)*((_QWORD *)this + 4);
    if ( !v11 )
      return (unsigned int)-2147467259;
    v13 = *((_DWORD *)this + 5);
    Candidates = CFileSource::GetCandidates(v11, a2, (v13 != 0) + 2, &v19, v4);
    if ( Candidates < 0 )
      goto LABEL_17;
    if ( (unsigned int)CWallpaperCollection::GetCount(*v4) || !a2 )
      goto LABEL_15;
    CWallpaperCollection::Release(v14);
    Candidates = CFileSource::GetCandidates(v11, a2, 3, &v19, v4);
    if ( Candidates < 0 )
      goto LABEL_17;
    if ( (unsigned int)CWallpaperCollection::GetCount(*v4) )
    {
LABEL_15:
      if ( Candidates >= 0 && v13 )
        CWallpaperCollection::Shuffle(v15, (const unsigned __int16 *)((unsigned __int64)a2 & -(__int64)(v19 != 0)));
    }
    else
    {
      CWallpaperCollection::Release(v16);
      *v4 = 0LL;
      Candidates = -2147467259;
    }
LABEL_17:
    CFileSource::Release((CFileSource *)v11);
    if ( Candidates < 0 )
      return (unsigned int)Candidates;
  }
  Candidates = CWallpaperCollection::Pop(*v4, (unsigned __int16 **)&pv);
  if ( Candidates >= 0 )
  {
    Candidates = StringCchCopyW(a3, 260LL, (char *)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Candidates;
}
