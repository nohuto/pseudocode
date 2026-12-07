/*
 * XREFs of ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?hdev@SURFACE@@QEAAXPEAUHDEV__@@@Z
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     HmgSafeNextObjt
 */

void __fastcall DrvTransferGdiObjects(struct SURFACE **a1, HDEV a2)
{
  unsigned int v4; // esi
  SURFACE *v5; // rax
  unsigned int v6; // esi
  unsigned int v7; // esi
  struct Gre::Base::SESSION_GLOBALS *v8[2]; // [rsp+20h] [rbp-10h] BYREF
  SURFACE *v9; // [rsp+50h] [rbp+20h] BYREF
  struct SURFACE **v10; // [rsp+58h] [rbp+28h] BYREF
  struct PDEV *v11; // [rsp+68h] [rbp+38h] BYREF

  WdLogSingleEntry3(4LL, (__int64)a1, (__int64)a2, 15LL);
  v10 = a1;
  v11 = (struct PDEV *)a2;
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)v8);
  v4 = 0;
  v9 = 0LL;
  while ( 1 )
  {
    v4 = HmgSafeNextObjt(v4, 1, &v9);
    if ( !v4 )
    {
      break;
    }
    v5 = v9;
    if ( *((HDEV *)v9 + 6) == a2 )
    {
      *((_QWORD *)v9 + 6) = a1;
      *((_DWORD *)v5 + 9) &= ~0x2000u;
      PDEVOBJ::vReferencePdev((PDEV **)&v10);
      PDEVOBJ::vUnreferencePdev(&v11);
    }
  }
  v6 = 0;
  v9 = 0LL;
  while ( 1 )
  {
    v6 = HmgSafeNextObjt(v6, 5, &v9);
    if ( !v6 )
    {
      break;
    }
    if ( *((HDEV *)v9 + 6) == a2 )
    {
      SURFACE::hdev(v9, (HDEV)a1);
    }
  }
  v7 = 0;
  v9 = 0LL;
  while ( 1 )
  {
    v7 = HmgSafeNextObjt(v7, 28, &v9);
    if ( !v7 )
    {
      break;
    }
    if ( *((HDEV *)v9 + 5) == a2 )
    {
      *((_QWORD *)v9 + 5) = a1;
      PDEVOBJ::vReferencePdev((PDEV **)&v10);
      PDEVOBJ::vUnreferencePdev(&v11);
    }
  }
  vTransferWndObjs(a1[316], (struct PDEV *)a2, (PDEV *)a1);
  MLOCKFAST::~MLOCKFAST(v8);
}
