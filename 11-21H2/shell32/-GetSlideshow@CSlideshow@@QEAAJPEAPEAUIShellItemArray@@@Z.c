/*
 * XREFs of ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x18017ADCA
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18003AB40 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800AC554 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800AC838 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x180175FFC (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18017B6A4 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x18017B860 (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1805EBA64 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshow::GetSlideshow(CSlideshow *this, struct IShellItemArray **a2)
{
  CSlideshowWorker *v3; // rax
  volatile signed __int32 *v4; // rcx
  unsigned int v5; // edi
  int v6; // eax
  CFileSource *v7; // rbx
  _DWORD v9[4]; // [rsp+20h] [rbp-30h] BYREF
  struct CFileSource *v10; // [rsp+30h] [rbp-20h]
  int v11; // [rsp+38h] [rbp-18h]
  int v12; // [rsp+3Ch] [rbp-14h]
  int v13; // [rsp+40h] [rbp-10h]
  CSlideshowWorker *v14; // [rsp+80h] [rbp+30h] BYREF
  CFileSource *v15; // [rsp+88h] [rbp+38h] BYREF

  v14 = 0LL;
  if ( (unsigned int)CSlideshow::IsRunning(this, &v14) )
  {
    v3 = v14;
    v4 = (volatile signed __int32 *)*((_QWORD *)v14 + 4);
    if ( v4 )
    {
      _InterlockedIncrement(v4);
      v4 = (volatile signed __int32 *)*((_QWORD *)v3 + 4);
    }
    v15 = (CFileSource *)v4;
    v5 = CFileSource::s_ConvertToShellItemArray((struct CFileSource *)v4, a2);
    SafeRelease<CFileSource>(&v15);
  }
  else
  {
    v9[1] = 0;
    v10 = 0LL;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v9[0] = 1800000;
    v9[2] = 1000;
    v6 = CSlideshowSettings::Load((CSlideshowSettings *)v9, 1);
    v7 = v10;
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v10);
        v7 = v10;
      }
      v15 = v7;
      v5 = CFileSource::s_ConvertToShellItemArray(v7, a2);
      SafeRelease<CFileSource>(&v15);
    }
    if ( v7 )
      CFileSource::Release(v7);
  }
  if ( v14 )
    CSlideshowWorker::Release(v14);
  return v5;
}
