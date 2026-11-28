/*
 * XREFs of ?_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18002B9F4
 * Callers:
 *     ?Initialize@CTopViewDescription@@QEAAJPEBG@Z @ 0x18002B514 (-Initialize@CTopViewDescription@@QEAAJPEBG@Z.c)
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z @ 0x1802543EC (-_WriteBack@CTopViewDescription@@AEAAJH@Z.c)
 * Callees:
 *     ?_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z @ 0x18002BAD8 (-_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

int __fastcall CTopViewDescription::_GetPropertyBag(
        CTopViewDescription *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int result; // eax
  _BYTE v9[80]; // [rsp+30h] [rbp-498h] BYREF
  unsigned __int16 v10[264]; // [rsp+80h] [rbp-448h] BYREF
  unsigned __int16 v11[264]; // [rsp+290h] [rbp-238h] BYREF

  result = CTopViewDescription::_GetPersistenceKey(this, v10, a3);
  if ( result >= 0 )
  {
    if ( a3 )
    {
      return SHCreatePropertyBagOnRegKey(-2147483647LL, v10, 4097LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, a5);
    }
    else
    {
      result = SHCreatePropertyBagOnRegKey(-2147483647LL, v10, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, a5);
      if ( result >= 0 )
      {
        *((_DWORD *)this + 27) = 1;
      }
      else
      {
        result = SHCreatePropertyBagOnRegKey(-2147483646LL, v10, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, a5);
        if ( result < 0 && a2 )
        {
          SHStringFromGUIDW((char *)this + 72, v9, 39LL);
          result = StringCchPrintfW(
                     v11,
                     0x104uLL,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
                     a2,
                     v9);
          if ( result >= 0 )
            return SHCreatePropertyBagOnRegKey(-2147483646LL, v11, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, a5);
        }
      }
    }
  }
  return result;
}
