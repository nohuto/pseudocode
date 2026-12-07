/*
 * XREFs of ?Load@CTTFProps@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z
 *     ?_IsValidOffset@CTTFProps@@AEAAH_KK@Z
 *     ?_MapFile@CTTFProps@@AEAAJPEBG@Z
 *     ?_ReadOS2Table@CTTFProps@@AEAAJXZ
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z
 *     ?_UnMapFile@CTTFProps@@AEAAXXZ
 */

__int64 __fastcall CTTFProps::Load(CTTFProps *this, const unsigned __int16 *a2)
{
  int v3; // edi
  int v4; // edx
  int v5; // eax
  bool v6; // zf
  LANGID UserDefaultUILanguage; // ax
  __int64 v8; // rdx
  __int64 v9; // rdx

  v3 = CTTFProps::_MapFile(this, a2);
  if ( v3 >= 0 )
  {
    if ( CTTFProps::_IsValidOffset(this, 0LL, 4u) )
    {
      v4 = *(unsigned __int8 *)(*((_QWORD *)this + 3) + 3LL) | ((*(unsigned __int8 *)(*((_QWORD *)this + 3) + 2LL) | ((*(unsigned __int8 *)(*((_QWORD *)this + 3) + 1LL) | (**((unsigned __int8 **)this + 3) << 8)) << 8)) << 8);
      if ( v4 == 1953784678 )
      {
        *((_DWORD *)this + 9) = 1;
        v3 = CTTFProps::_TTFSetTTCIndex(this, 0);
        if ( v3 < 0 )
        {
          goto LABEL_11;
        }
      }
      else
      {
        if ( v4 != 0x10000 && v4 != 0x20000 && v4 != 1953658213 && v4 != 1330926671 )
        {
          v3 = -2147467259;
LABEL_11:
          CTTFProps::_UnMapFile(this);
          return (unsigned int)v3;
        }
        *((_DWORD *)this + 9) = 0;
      }
    }
    *((_DWORD *)this + 13) = CTTFProps::_TTFGetOffsetToTable(this, 0x4F532F32u, (unsigned int *)this + 14);
    v5 = CTTFProps::_TTFGetOffsetToTable(this, 0x6E616D65u, 0LL);
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)this + 15) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
    v6 = *((_DWORD *)this + 13) == 0;
    *((_DWORD *)this + 15) = v5;
    if ( !v6 )
    {
      CTTFProps::_ReadOS2Table(this);
    }
    if ( *((_DWORD *)this + 15) )
    {
      UserDefaultUILanguage = GetUserDefaultUILanguage();
      v3 = CTTFProps::_CacheNameStrings(this, v8, UserDefaultUILanguage);
      if ( v3 == 1 )
      {
        return (unsigned int)CTTFProps::_CacheNameStrings(this, v9, 0x409u);
      }
    }
  }
  return (unsigned int)v3;
}
