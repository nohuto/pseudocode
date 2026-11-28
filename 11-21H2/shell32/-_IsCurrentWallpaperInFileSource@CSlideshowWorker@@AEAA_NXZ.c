/*
 * XREFs of ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x1805EC438
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805EB950 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805EBCE0 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010A308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18017B6A4 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x18017B6E4 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180532D70 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 */

char __fastcall CSlideshowWorker::_IsCurrentWallpaperInFileSource(CSlideshowWorker *this)
{
  volatile signed __int32 *v1; // rdi
  char v2; // bl
  CFileSource *v3; // rdi
  int v4; // eax
  SIZE_T v5; // r14
  void *v6; // rax
  void *v7; // rsi
  char v8; // si
  char v9; // r12
  int v10; // r15d
  __int64 v11; // r14
  char v12; // dl
  _DWORD v14[8]; // [rsp+20h] [rbp-20h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  v2 = 0;
  if ( v1 )
  {
    _InterlockedIncrement(v1);
    v3 = (CFileSource *)*((_QWORD *)this + 4);
    if ( v3 )
    {
      if ( (int)UpdateWallpaperTransition(8, (LPARAM)&v15) >= 0 )
        v4 = v15 + 1;
      else
        v4 = 1;
      v15 = v4;
      v14[0] = v4;
      memset(&v14[1], 0, 20);
      v5 = 532LL * v4;
      if ( !is_mul_ok(v4, 0x214uLL) )
        v5 = -1LL;
      v6 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
      v7 = v6;
      if ( v6 )
      {
        memset_0(v6, 0, v5);
        *(_QWORD *)&v14[4] = v7;
      }
      else
      {
        v7 = 0LL;
        *(_QWORD *)&v14[4] = 0LL;
      }
      if ( v7 )
      {
        UpdateWallpaperTransition(9, (LPARAM)v14);
        v8 = 1;
        v9 = 0;
        v10 = 0;
        if ( v14[1] > 0 )
        {
          v11 = 0LL;
          do
          {
            if ( (unsigned int)CFileSource::_GetCandidateFilePosition(
                                 v3,
                                 (const unsigned __int16 *)(532LL * v10 + *(_QWORD *)&v14[4] + 10LL),
                                 0LL) )
            {
              v9 = 1;
              *(_BYTE *)(v11 + *(_QWORD *)&v14[4] + 8) = 1;
              if ( *(_BYTE *)(v11 + *(_QWORD *)&v14[4] + 9) )
                v8 = 0;
            }
            ++v10;
            v11 += 532LL;
          }
          while ( v10 < v14[1] );
          if ( v9 )
            UpdateWallpaperTransition(10, (LPARAM)v14);
        }
        v12 = v8;
        if ( LOBYTE(v14[2]) )
          v12 = 0;
        v2 = v12;
        CZeroInitNew::operator delete(*(void **)&v14[4]);
      }
      CFileSource::Release(v3);
    }
  }
  return v2;
}
