/*
 * XREFs of FopValidateFontNameTable
 * Callers:
 *     FopInitializeFonts
 * Callees:
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     FioFwReadBytesAtOffset
 *     FopGetTableOffsetAndSize
 *     FopReadNamingTable
 */

__int64 __fastcall FopValidateFontNameTable(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int TableOffsetAndSize; // edi
  unsigned __int32 v6; // r15d
  int NamingTable; // eax
  unsigned __int16 *v8; // rbp
  char *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  _DWORD *Memory; // rax
  _DWORD *v14; // rsi
  unsigned int i; // edx
  __int64 v16; // rcx
  unsigned __int32 v18; // [rsp+30h] [rbp-38h] BYREF
  PVOID p3; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int32 v20; // [rsp+88h] [rbp+20h] BYREF

  v20 = 0;
  p3 = 0LL;
  v18 = 0;
  TableOffsetAndSize = FopGetTableOffsetAndSize(a1, a2, 1851878757, &v20, &v18);
  if ( TableOffsetAndSize >= 0 )
  {
    v6 = v20;
    NamingTable = FopReadNamingTable(a1, v20, (__int64 *)&p3);
    v8 = (unsigned __int16 *)p3;
    TableOffsetAndSize = NamingTable;
    if ( NamingTable >= 0 )
    {
      v9 = (char *)p3 + 6;
      v10 = 0;
      if ( *((_WORD *)p3 + 1) )
      {
        while ( *(_DWORD *)v9 != 65539 || *((_DWORD *)v9 + 1) != 66569 )
        {
          ++v10;
          v9 += 12;
          if ( v10 >= *((unsigned __int16 *)p3 + 1) )
          {
            goto LABEL_16;
          }
        }
        v11 = *((unsigned __int16 *)v9 + 4);
        v12 = v11 + 2;
        if ( (unsigned int)v12 < v11 )
        {
          TableOffsetAndSize = -1073741675;
        }
        else
        {
          Memory = (_DWORD *)BgpFwAllocateMemory(v12);
          v14 = Memory;
          if ( Memory )
          {
            TableOffsetAndSize = FioFwReadBytesAtOffset(
                                   a1,
                                   v6 + v8[2] + *((unsigned __int16 *)v9 + 5),
                                   *((unsigned __int16 *)v9 + 4),
                                   Memory);
            if ( TableOffsetAndSize < 0 )
            {
              BgpFwFreeMemory(v14);
            }
            else
            {
              *((_WORD *)v9 + 4) >>= 1;
              for ( i = 0; i < *((unsigned __int16 *)v9 + 4); *((_WORD *)v14 + v16) = __ROR2__(*((_WORD *)v14 + v16), 8) )
              {
                v16 = i++;
              }
              *((_WORD *)v14 + i) = 0;
              *a3 = v14;
            }
          }
          else
          {
            TableOffsetAndSize = -1073741801;
          }
        }
      }
      else
      {
LABEL_16:
        TableOffsetAndSize = -1073741701;
      }
    }
    if ( v8 )
    {
      BgpFwFreeMemory(v8);
    }
  }
  return (unsigned int)TableOffsetAndSize;
}
