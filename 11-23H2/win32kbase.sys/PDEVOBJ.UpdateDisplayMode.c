/*
 * XREFs of ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 * Callers:
 *     ?DrvUpdateDisplayModeInPdev@@YAHPEAUHDEV__@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?sizl@PDEVOBJ@@QEAA?AUtagSIZE@@XZ
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?vResetSurfacePalette@@YAXPEAUHDEV__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HmgDecrementShareReferenceCountEx
 *     HmgSafeNextObjt
 *     memmove
 *     memset
 */

__int64 __fastcall PDEVOBJ::UpdateDisplayMode(PDEVOBJ *this, struct _devicemodeW *Src)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned int (__fastcall *v6)(_QWORD, _QWORD, struct _devicemodeW *, __int64, _DWORD *, HSURF *); // rdi
  __int64 v7; // rcx
  struct SURFACE *v8; // r15
  WORD dmSize; // cx
  unsigned int v10; // r14d
  DC *v11; // rdi
  struct SURFACE *v12; // rax
  int v13; // ecx
  unsigned int v14; // ecx
  __int64 v15; // rax
  HSURF v17; // [rsp+40h] [rbp-C0h] BYREF
  DC *v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[40]; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v21[80]; // [rsp+80h] [rbp-80h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)this;
  v6 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, struct _devicemodeW *, __int64, _DWORD *, HSURF *))(v4 + 2656);
  if ( v6 )
  {
    if ( qword_1C028C818 )
    {
      qword_1C028C818(v4, 1LL);
    }
    memset(v21, 0, sizeof(v21));
    v7 = *(_QWORD *)this;
    v17 = 0LL;
    if ( v6(*(_QWORD *)(v7 + 1768), *(_QWORD *)(v7 + 2568), Src, v7 + 2104, v21, &v17) )
    {
      *(_DWORD *)(*(_QWORD *)this + 2120LL) = v21[4];
      *(_DWORD *)(*(_QWORD *)this + 2124LL) = v21[5];
      *(_DWORD *)(*(_QWORD *)this + 2112LL) = v21[2];
      *(_DWORD *)(*(_QWORD *)this + 2116LL) = v21[3];
      *(_DWORD *)(*(_QWORD *)this + 2144LL) = v21[10];
      *(_DWORD *)(*(_QWORD *)this + 2148LL) = v21[11];
      *(_DWORD *)(*(_QWORD *)this + 2360LL) = v21[64];
      *(_DWORD *)(*(_QWORD *)this + 2364LL) = v21[65];
      *(_DWORD *)(*(_QWORD *)this + 2168LL) = v21[16];
      *(_DWORD *)(*(_QWORD *)this + 2172LL) = v21[17];
      *(_DWORD *)(*(_QWORD *)this + 2516LL) = (((Src->dmDisplayOrientation - 1) & 0xFFFFFFFD) == 0 ? 0x80 : 0) | *(_DWORD *)(*(_QWORD *)this + 2516LL) & 0xFFFFFF7F;
      v8 = *(struct SURFACE **)(*(_QWORD *)this + 2528LL);
      PDEVOBJ::vDisableSurface(this, 0);
      SURFREF::SURFREF((SURFREF *)v20, v8);
      HmgDecrementShareReferenceCountEx((__int64)v8, 0LL);
      SURFREF::bDeleteSurface((SURFREF *)v20);
      SURFREF::~SURFREF((SURFREF *)v20);
      PDEVOBJ::bMakeSurface(this, (struct HOBJ__ *)v17);
      dmSize = *(_WORD *)(*(_QWORD *)(*(_QWORD *)this + 2568LL) + 68LL);
      if ( dmSize >= Src->dmSize )
      {
        dmSize = Src->dmSize;
      }
      memmove(*(void **)(*(_QWORD *)this + 2568LL), Src, dmSize);
      v10 = 0;
      v18 = 0LL;
      while ( 1 )
      {
        v10 = HmgSafeNextObjt(v10, 1, &v18);
        if ( !v10 )
        {
          break;
        }
        v11 = v18;
        if ( (*((_DWORD *)v18 + 9) & 0x2000) == 0 )
        {
          v12 = (struct SURFACE *)*((_QWORD *)v18 + 62);
          if ( v12 == v8 )
          {
            DC::pSurface(v18, *(struct SURFACE **)(*(_QWORD *)this + 2528LL));
            *((_QWORD *)v11 + 64) = **(_QWORD **)&PDEVOBJ::sizl(this, &v19);
            *((_DWORD *)v11 + 79) |= 0xFu;
            v12 = (struct SURFACE *)*((_QWORD *)v11 + 62);
          }
          v13 = *((_DWORD *)v11 + 9);
          if ( (v13 & 0x200) != 0 && (*((_DWORD *)v12 + 28) & 0x200) != 0 )
          {
            v14 = v13 | 0x8000;
          }
          else
          {
            v14 = v13 & 0xFFFF7FFF;
          }
          *((_DWORD *)v11 + 9) = v14;
        }
      }
      vResetSurfacePalette(*(_QWORD **)this);
      v15 = SGDGetSessionState();
      v3 = 1;
      ++*(_DWORD *)(*(_QWORD *)(v15 + 24) + 3816LL);
    }
    else
    {
      WdLogSingleEntry1(3LL, 0LL);
      WdLogSingleEntry0(3LL);
    }
  }
  else
  {
    WdLogSingleEntry1(4LL, 0LL);
  }
  return v3;
}
