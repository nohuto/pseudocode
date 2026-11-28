/*
 * XREFs of ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x1803BED90
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1803BC900 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?GetEncoderParams@CImageData@@UEAAJPEAU_GUID@@PEAPEAVEncoderParameters@Gdiplus@@@Z @ 0x1803BD260 (-GetEncoderParams@CImageData@@UEAAJPEAU_GUID@@PEAPEAVEncoderParameters@Gdiplus@@@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1803BF48C (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_GetEncoderList@CEncoderInfo@@IEAAJXZ @ 0x1803BEE1C (-_GetEncoderList@CEncoderInfo@@IEAAJXZ.c)
 */

__int64 __fastcall CEncoderInfo::_GetEncoderFromFormat(CEncoderInfo *this, const struct _GUID *a2, struct _GUID *a3)
{
  int EncoderList; // r9d
  unsigned int v7; // r10d
  __int64 v8; // r11
  __int64 v9; // rbx
  int v10; // r8d
  int v11; // r10d

  EncoderList = CEncoderInfo::_GetEncoderList(this);
  if ( EncoderList >= 0 )
  {
    v7 = 0;
    EncoderList = -2147467259;
    if ( *((_DWORD *)this + 2) )
    {
      v8 = *((_QWORD *)this + 2);
      while ( 1 )
      {
        v9 = 104LL * v7;
        if ( IsEqualGUID((const GUID *)(v9 + v8 + 16), a2) )
          break;
        v7 = v11 + 1;
        if ( v7 == v10 )
          return (unsigned int)EncoderList;
      }
      if ( a3 )
        *a3 = *(struct _GUID *)(v9 + v8);
      return 0;
    }
  }
  return (unsigned int)EncoderList;
}
