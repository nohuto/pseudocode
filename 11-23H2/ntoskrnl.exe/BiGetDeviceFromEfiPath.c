/*
 * XREFs of BiGetDeviceFromEfiPath
 * Callers:
 *     BiCreateMergedBootEntry
 *     BiUpdateBcdObject
 * Callees:
 *     BiTranslateFilePath
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 */

__int64 __fastcall BiGetDeviceFromEfiPath(char *Src, _QWORD *a2, _DWORD *a3)
{
  char v3; // al
  char *i; // rbx
  unsigned int v7; // ebx
  _FILE_PATH *Pool2; // rax
  _FILE_PATH *v9; // rsi
  int v10; // eax
  char *v11; // rdi
  unsigned int v12; // ebx
  unsigned int v14; // ebp
  _DWORD *v15; // rax
  _DWORD *v16; // r14
  _QWORD *v17; // rax
  PVOID P; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v19; // [rsp+68h] [rbp+10h]

  v19 = a2;
  v3 = *Src;
  P = 0LL;
  if ( (v3 & 0x7F) == 0x7F )
  {
    return (unsigned int)-1073741766;
  }
  else
  {
    for ( i = &Src[*((unsigned __int16 *)Src + 1)];
          (*i & 0x7F) != 0x7F && (*i != 4 || i[1] != 4);
          i += *((unsigned __int16 *)i + 1) )
    {
      ;
    }
    v7 = (_DWORD)i - (_DWORD)Src;
    Pool2 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v7 + 16, 'KDCB');
    v9 = Pool2;
    if ( Pool2 )
    {
      Pool2->Version = 1;
      Pool2->Length = v7 + 16;
      Pool2->Type = 4;
      memmove(Pool2->FilePath, Src, v7);
      *(_DWORD *)&v9->FilePath[v7] = 327551;
      v10 = BiTranslateFilePath(v9, 3u, (_FILE_PATH **)&P);
      v11 = (char *)P;
      v12 = v10;
      if ( v10 >= 0 )
      {
        v14 = *((_DWORD *)P + 1) - 12;
        v15 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v14 + 20, 'KDCB');
        v16 = v15;
        if ( v15 )
        {
          memset(v15, 0, v14 + 20);
          *v16 = 2;
          memmove(v16 + 5, v11 + 12, v14);
          v17 = v19;
          *a3 = v14 + 20;
          *v17 = v16;
        }
        else
        {
          v12 = -1073741670;
        }
      }
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 'KDCB');
      }
      ExFreePoolWithTag(v9, 'KDCB');
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v12;
}
