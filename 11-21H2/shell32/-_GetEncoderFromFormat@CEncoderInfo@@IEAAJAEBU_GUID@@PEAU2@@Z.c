/*
 * XREFs of ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x180025FFC
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180025CC0 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?GetEncoderParams@CImageData@@UEAAJPEAU_GUID@@PEAPEAVEncoderParameters@Gdiplus@@@Z @ 0x18033BC10 (-GetEncoderParams@CImageData@@UEAAJPEAU_GUID@@PEAPEAVEncoderParameters@Gdiplus@@@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x18033D668 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?_GetEncoderList@CEncoderInfo@@IEAAJXZ @ 0x180026080 (-_GetEncoderList@CEncoderInfo@@IEAAJXZ.c)
 */

__int64 __fastcall CEncoderInfo::_GetEncoderFromFormat(CEncoderInfo *this, const struct _GUID *a2, struct _GUID *a3)
{
  __int64 result; // rax
  int v7; // r10d
  unsigned int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // r11
  __int64 v11; // rcx

  result = CEncoderInfo::_GetEncoderList(this);
  if ( (int)result >= 0 )
  {
    v7 = *((_DWORD *)this + 2);
    v8 = 0;
    result = 2147500037LL;
    if ( v7 )
    {
      v9 = *((_QWORD *)this + 2);
      while ( 1 )
      {
        v10 = 104LL * v8;
        v11 = *(_QWORD *)(v10 + v9 + 16) - *(_QWORD *)&a2->Data1;
        if ( !v11 )
          v11 = *(_QWORD *)(v10 + v9 + 24) - *(_QWORD *)a2->Data4;
        if ( !v11 )
          break;
        if ( ++v8 == v7 )
          return result;
      }
      if ( a3 )
        *a3 = *(struct _GUID *)(104LL * v8 + v9);
      return 0LL;
    }
  }
  return result;
}
