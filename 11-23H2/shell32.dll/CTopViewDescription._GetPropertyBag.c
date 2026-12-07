/*
 * XREFs of ?_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z
 *     ?Initialize@CTopViewDescription@@QEAAJPEBG@Z
 * Callees:
 *     ?_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CTopViewDescription::_GetPropertyBag(
        CTopViewDescription *this,
        const unsigned __int16 *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 result; // rax
  _BYTE v9[80]; // [rsp+30h] [rbp-498h] BYREF
  unsigned __int16 v10[264]; // [rsp+80h] [rbp-448h] BYREF
  unsigned __int16 v11[264]; // [rsp+290h] [rbp-238h] BYREF

  result = CTopViewDescription::_GetPersistenceKey(this, v10);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      return SHCreatePropertyBagOnRegKey(
               -2147483647LL,
               (__int64)v10,
               4097LL,
               (__int64)&GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               (__int64)a5);
    }
    else
    {
      result = SHCreatePropertyBagOnRegKey(
                 -2147483647LL,
                 (__int64)v10,
                 0LL,
                 (__int64)&GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                 (__int64)a5);
      if ( (int)result >= 0 )
      {
        *((_DWORD *)this + 27) = 1;
      }
      else
      {
        result = SHCreatePropertyBagOnRegKey(
                   -2147483646LL,
                   (__int64)v10,
                   0LL,
                   (__int64)&GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                   (__int64)a5);
        if ( (int)result < 0 && a2 )
        {
          SHStringFromGUIDW((__int64)this + 72, (__int64)v9, 39LL);
          result = StringCchPrintfW(
                     v11,
                     260LL,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
                     a2,
                     v9);
          if ( (int)result >= 0 )
          {
            return SHCreatePropertyBagOnRegKey(
                     -2147483646LL,
                     (__int64)v11,
                     0LL,
                     (__int64)&GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                     (__int64)a5);
          }
        }
      }
    }
  }
  return result;
}
