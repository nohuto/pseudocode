/*
 * XREFs of ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z
 * Callers:
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z
 * Callees:
 *     ?_SkipNullTermString@CFONProps@@AEAAJPEAPEADPEBX@Z
 *     ?AddIfUnique@CNameList@CFONProps@@QEAAHPEBD@Z
 *     _ReadBytes
 *     _SetFilePointer
 *     SHAlloc
 */

__int64 __fastcall CFONProps::_ReadFontDirEntry(WCHAR *this, void *a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rsi
  unsigned int v7; // edi
  int Bytes; // ebx
  DWORD FileSize; // eax
  char *v10; // rax
  char *v11; // rdi
  char *v12; // r14
  unsigned __int16 v13; // bp
  char *v14; // rax
  unsigned __int16 i; // si
  char *v16; // rcx
  CFONProps *v17; // rcx
  char *v18; // r8
  const char *v19; // r9
  char *v21[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = a4;
  v7 = a3;
  Bytes = SetFilePointer(a2, a3, a3, 0, 0LL);
  if ( Bytes >= 0 )
  {
    FileSize = GetFileSize(a2, 0LL);
    if ( v7 + (unsigned int)v5 < v7 || v7 + (unsigned int)v5 > FileSize )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v10 = (char *)SHAlloc((unsigned int)v5);
      v11 = v10;
      if ( v10 )
      {
        v12 = &v10[v5];
        Bytes = ReadBytes(a2, v10, v5);
        if ( Bytes < 0 || (unsigned int)v5 <= 2 )
        {
          Bytes = -2147467259;
        }
        else
        {
          v13 = *(_WORD *)v11;
          v14 = v11 + 2;
          for ( i = 0; i < v13; ++i )
          {
            if ( Bytes < 0 )
            {
              break;
            }
            v14 += 2;
            v16 = v14;
            if ( v12 <= v14 || (v14 += 113, v21[0] = v14, v12 < v14) )
            {
              Bytes = -2147467259;
            }
            else
            {
              if ( !this[72] )
              {
                v16[65] = 0;
                SHAnsiToUnicode(v16 + 6, this + 72, 60);
              }
              Bytes = CFONProps::_SkipNullTermString((CFONProps *)v16, v21, v12);
              if ( Bytes >= 0 )
              {
                Bytes = CFONProps::_SkipNullTermString(v17, v21, v18);
                if ( Bytes >= 0 )
                {
                  CFONProps::CNameList::AddIfUnique((CFONProps::CNameList *)(this + 4), v19);
                }
              }
              v14 = v21[0];
            }
          }
        }
        CoTaskMemFree(v11);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)Bytes;
}
