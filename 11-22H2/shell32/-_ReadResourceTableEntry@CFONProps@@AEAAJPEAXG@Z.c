/*
 * XREFs of ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z @ 0x1804CC860
 * Callers:
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z @ 0x1804CC9FC (-_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _ReadBytes @ 0x1804CC2C0 (_ReadBytes.c)
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x1804CC328 (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 *     _SetFilePointer @ 0x1804CCAD0 (_SetFilePointer.c)
 */

int __fastcall CFONProps::_ReadResourceTableEntry(WCHAR *this, void *a2, char a3)
{
  int result; // eax
  int v7; // r8d
  unsigned int v8; // esi
  unsigned int v9; // r14d
  __int16 v10; // r15
  int v11; // eax
  int v12; // ebx
  bool v13; // sf
  int v14; // r8d
  int v15; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 v16; // [rsp+34h] [rbp-2Ch] BYREF
  _WORD v17[2]; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v18[4]; // [rsp+3Ch] [rbp-24h] BYREF
  _WORD v19[8]; // [rsp+40h] [rbp-20h] BYREF

  result = ReadBytes(a2, v17, 2u);
  if ( result >= 0 )
  {
    if ( v17[0] )
    {
      result = ReadBytes(a2, &v16, 2u);
      if ( result >= 0 )
      {
        if ( v16 )
        {
          result = ReadBytes(a2, v18, 4u);
          if ( result >= 0 )
          {
            v8 = 0;
            v9 = 0;
            v10 = 0;
            if ( v16 )
            {
              while ( result >= 0 )
              {
                result = ReadBytes(a2, v19, 0xCu);
                if ( result >= 0 && !v10 )
                {
                  v8 = v19[0] << a3;
                  v9 = v19[1] << a3;
                }
                if ( (unsigned __int16)++v10 >= v16 )
                {
                  if ( result < 0 )
                    return result;
                  goto LABEL_14;
                }
              }
            }
            else
            {
LABEL_14:
              if ( v17[0] == 0x8007 )
              {
                v11 = SetFilePointer((_DWORD)a2, 0, v7, 1, (__int64)&v15);
                v12 = v15;
                if ( v11 < 0 )
                  v12 = 0;
                result = GetLastError();
                v13 = result < 0;
                if ( result > 0 )
                {
                  result = (unsigned __int16)result | 0x80070000;
                  v13 = result < 0;
                }
                if ( !v13 )
                {
                  result = CFONProps::_ReadFontDirEntry(this, a2, v8, v9);
                  if ( result >= 0 )
                    return SetFilePointer((_DWORD)a2, v12, v14, 0, 0LL);
                }
              }
            }
          }
        }
        else
        {
          return -2147467259;
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return result;
}
