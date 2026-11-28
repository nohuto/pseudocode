/*
 * XREFs of ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x1804CBCEC
 * Callers:
 *     ?GetAuthor@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1804CAE70 (-GetAuthor@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetCopyright@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1804CAEB0 (-GetCopyright@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetDescription@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1804CAF00 (-GetDescription@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetLicense@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1804CB010 (-GetLicense@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetManufacturer@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1804CB030 (-GetManufacturer@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1804CB080 (-GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetTrademark@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1804CB170 (-GetTrademark@CTTFProps@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18025674C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1804CC0A0 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 */

__int64 __fastcall CTTFProps::_GetNameFromTable(CTTFProps *this, unsigned __int16 a2, unsigned __int16 **a3)
{
  unsigned int SmartNameString; // ebx
  _WORD *v5; // rax
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( !*((_DWORD *)this + 15) )
    return (unsigned int)-2147467259;
  pv = 0LL;
  switch ( a2 )
  {
    case 0u:
      v5 = (_WORD *)*((_QWORD *)this + 11);
      goto LABEL_19;
    case 4u:
      v5 = (_WORD *)*((_QWORD *)this + 10);
      goto LABEL_19;
    case 5u:
      v5 = (_WORD *)*((_QWORD *)this + 17);
      goto LABEL_19;
    case 7u:
      v5 = (_WORD *)*((_QWORD *)this + 18);
      goto LABEL_19;
    case 8u:
      v5 = (_WORD *)*((_QWORD *)this + 13);
      goto LABEL_19;
    case 9u:
      v5 = (_WORD *)*((_QWORD *)this + 12);
      goto LABEL_19;
    case 0xAu:
      v5 = (_WORD *)*((_QWORD *)this + 14);
      goto LABEL_19;
    case 0xDu:
      v5 = (_WORD *)*((_QWORD *)this + 15);
LABEL_19:
      pv = v5;
      if ( v5 && *v5 )
        return (unsigned int)SHSysAllocString(v5, a3);
      break;
  }
  SmartNameString = CTTFProps::_GetSmartNameString(this, a2, a2, (unsigned __int16 **)&pv);
  if ( !SmartNameString )
  {
    SmartNameString = SHSysAllocString((const unsigned __int16 *)pv, a3);
    CoTaskMemFree(pv);
  }
  return SmartNameString;
}
