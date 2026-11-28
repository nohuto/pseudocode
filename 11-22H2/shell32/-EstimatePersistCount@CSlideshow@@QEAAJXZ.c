/*
 * XREFs of ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180698AC4
 * Callers:
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x180612078 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18006EE54 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800C3E1C (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801DA5EC (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1801E0B1A (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801E1656 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?EstimatePersistCount@CSlideshowWorker@@QEAAJXZ @ 0x180698B9C (-EstimatePersistCount@CSlideshowWorker@@QEAAJXZ.c)
 */

__int64 __fastcall CSlideshow::EstimatePersistCount(CSlideshow *this)
{
  unsigned int v1; // edi
  CSlideshowWorker *v2; // rbx
  int v3; // eax
  CFileSource *v4; // rbx
  int **v5; // rax
  int v6; // eax
  _DWORD v8[4]; // [rsp+20h] [rbp-30h] BYREF
  CFileSource *v9; // [rsp+30h] [rbp-20h]
  int v10; // [rsp+38h] [rbp-18h]
  int v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+40h] [rbp-10h]
  CSlideshowWorker *v13; // [rsp+68h] [rbp+18h] BYREF
  CFileSource *v14; // [rsp+70h] [rbp+20h] BYREF

  v13 = 0LL;
  v1 = 0;
  if ( (unsigned int)CSlideshow::IsRunning(this, &v13) )
  {
    v2 = v13;
    v1 = CSlideshowWorker::EstimatePersistCount(v13);
  }
  else
  {
    v8[1] = 0;
    v9 = 0LL;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v8[0] = 1800000;
    v8[2] = 1000;
    v3 = CSlideshowSettings::Load((CSlideshowSettings *)v8, 1);
    v4 = v9;
    if ( v3 >= 0 )
    {
      if ( v9 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v9);
        v4 = v9;
      }
      v14 = v4;
      if ( v4 )
      {
        v5 = (int **)*((_QWORD *)v4 + 2);
        if ( v5 && *v5 )
          v6 = **v5;
        else
          v6 = 0;
        v1 = v6 + 1;
      }
      SafeRelease<CFileSource>(&v14);
    }
    if ( v4 )
      CFileSource::Release(v4);
    v2 = v13;
  }
  if ( v2 )
    CSlideshowWorker::Release(v2);
  return v1;
}
