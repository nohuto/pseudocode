/*
 * XREFs of GreCreatePatternBrushInternal
 * Callers:
 *     bInitBRUSHOBJ
 *     GreCreatePatternBrush
 * Callees:
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?bIsMonochrome@XEPALOBJ@@QEBAHXZ
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     __security_check_cookie
 *     EngSetLastError
 */

__int64 __fastcall GreCreatePatternBrushInternal(struct HOBJ__ *a1, int a2, int a3)
{
  __int64 v6; // rbx
  int v7; // edx
  int v8; // r8d
  int IsMonochrome; // eax
  HBITMAP v10; // rdx
  ULONG v11; // ecx
  _BYTE v13[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-B0h] BYREF
  struct SURFACE *v16; // [rsp+70h] [rbp-90h]
  struct HOBJ__ **v17[6]; // [rsp+78h] [rbp-88h] BYREF
  int v18; // [rsp+A8h] [rbp-58h]
  _BYTE v19[96]; // [rsp+B0h] [rbp-50h] BYREF

  v6 = 0LL;
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v13);
  SURFREF::SURFREF((SURFREF *)v15, a1);
  if ( !v16 )
  {
    v11 = 6;
    goto LABEL_13;
  }
  if ( (*((_DWORD *)v16 + 28) & 0x4000000) == 0 )
  {
    v11 = 87;
LABEL_13:
    EngSetLastError(v11);
    goto LABEL_14;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v19);
  if ( a3 )
  {
    v7 = 8;
    v8 = 8;
  }
  else
  {
    v8 = 0;
    v7 = 0;
  }
  if ( hbmCreateClone(v16, v7, v8) )
  {
    v14 = *((_QWORD *)v16 + 16);
    IsMonochrome = XEPALOBJ::bIsMonochrome((XEPALOBJ *)&v14);
    BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v17, v10, (HBITMAP)a1, IsMonochrome, 0, 0x40u, a2);
    if ( v17[0] )
    {
      v6 = (__int64)*v17[0];
      v18 = 1;
    }
    BRUSHMEMOBJ::~BRUSHMEMOBJ(v17);
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v19);
LABEL_14:
  SURFREF::~SURFREF((SURFREF *)v15);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v13);
  return v6;
}
