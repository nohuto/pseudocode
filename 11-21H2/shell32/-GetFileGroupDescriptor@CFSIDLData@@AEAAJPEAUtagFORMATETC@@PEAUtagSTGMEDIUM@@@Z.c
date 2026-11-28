/*
 * XREFs of ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180301EF4
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180301720 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18027BC00 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x18027C3A0 (-SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180300FD4 (-CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

__int64 __fastcall CFSIDLData::GetFileGroupDescriptor(
        CFSIDLData *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3)
{
  int Data; // ebx
  IUnknown *pUnkForRelease; // xmm1_8
  struct tagSTGMEDIUM v9; // [rsp+20h] [rbp-38h] BYREF

  Data = CIDLDataObj::GetData(this, a2, &v9);
  if ( Data >= 0
    || (Data = CFSIDLData::CreateFileGroupDescriptor(this, &v9), Data >= 0)
    && ((int)CIDLDataObj::SetData((STGMEDIUM *)this, a2, &v9, 1u) < 0
     || (Data = CIDLDataObj::GetData(this, a2, &v9), Data >= 0)) )
  {
    pUnkForRelease = v9.pUnkForRelease;
    *(_OWORD *)&a3->tymed = *(_OWORD *)&v9.tymed;
    a3->pUnkForRelease = pUnkForRelease;
  }
  return (unsigned int)Data;
}
