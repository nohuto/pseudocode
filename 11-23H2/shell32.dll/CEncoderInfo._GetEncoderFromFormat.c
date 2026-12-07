/*
 * XREFs of ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z
 * Callers:
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z
 *     ?Decode@CImageData@@UEAAJKKK@Z
 *     ?GetEncoderParams@CImageData@@UEAAJPEAU_GUID@@PEAPEAVEncoderParameters@Gdiplus@@@Z
 * Callees:
 *     ?_GetEncoderList@CEncoderInfo@@IEAAJXZ
 *     IsEqualGUID
 */

__int64 __fastcall CEncoderInfo::_GetEncoderFromFormat(CEncoderInfo *this, struct _GUID *a2, struct _GUID *a3)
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
        if ( IsEqualGUID((_QWORD *)(v9 + v8 + 16), a2) )
        {
          break;
        }
        v7 = v11 + 1;
        if ( v7 == v10 )
        {
          return (unsigned int)EncoderList;
        }
      }
      if ( a3 )
      {
        *a3 = *(struct _GUID *)(v9 + v8);
      }
      return 0;
    }
  }
  return (unsigned int)EncoderList;
}
