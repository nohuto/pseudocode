/*
 * XREFs of SHGetNetResource @ 0x180327F30
 * Callers:
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x180398388 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801A3F14 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall SHGetNetResource(HGLOBAL hMem, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r15
  __int64 v6; // rbp
  unsigned int v8; // ebx
  unsigned int *v9; // rdi
  unsigned int v10; // r11d
  int v11; // ecx
  const unsigned __int16 *v12; // r10
  __int64 v13; // rdx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r8
  char *v16; // rbp
  __int128 v17; // xmm0
  unsigned __int16 *v18; // rax
  __int128 v19; // xmm0
  unsigned __int64 v20; // rdx
  int v21; // eax
  bool v22; // sf
  unsigned __int16 *v24; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v25[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = a4;
  v6 = a2;
  v8 = 0;
  v9 = (unsigned int *)GlobalLock(hMem);
  v10 = GlobalSize(hMem);
  if ( v9 )
  {
    if ( (_DWORD)v6 == -1 )
    {
      v8 = *v9;
    }
    else if ( (unsigned int)v6 < *v9 )
    {
      v11 = 122;
      v12 = 0LL;
      v13 = 6 * v6;
      v14 = *(_QWORD *)&v9[12 * v6 + 12];
      if ( v14 && v14 < v10 )
        v12 = (const unsigned __int16 *)((char *)v9 + v14);
      v15 = *(_QWORD *)&v9[12 * v6 + 8];
      v16 = 0LL;
      if ( v15 && v15 < v10 )
        v16 = (char *)v9 + v15;
      if ( (unsigned int)v4 >= 0x30 )
      {
        v17 = *(_OWORD *)&v9[2 * v13 + 2];
        v18 = (unsigned __int16 *)(a3 + 48);
        v11 = 0;
        v24 = (unsigned __int16 *)(a3 + 48);
        *(_OWORD *)a3 = v17;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)&v9[2 * v13 + 6];
        v19 = *(_OWORD *)&v9[2 * v13 + 10];
        v20 = (unsigned __int64)(v4 - 48) >> 1;
        *(_OWORD *)(a3 + 32) = v19;
        v25[0] = v20;
        if ( *(_QWORD *)(a3 + 40) )
        {
          *(_QWORD *)(a3 + 40) = v18;
          if ( v12 )
          {
            v21 = StringCchCopyExW(v18, v20, v12, &v24, v25, 0);
            v20 = v25[0];
            v11 = v21;
            v22 = v21 < 0;
            v18 = v24;
            if ( !v22 && v25[0] )
            {
              v18 = v24 + 1;
              v20 = v25[0] - 1;
            }
          }
          else
          {
            v11 = -2147467259;
          }
        }
        if ( *(_QWORD *)(a3 + 24) && v11 >= 0 )
        {
          *(_QWORD *)(a3 + 24) = v18;
          if ( v16 )
            v11 = StringCchCopyW((char *)v18, v20, v16);
          else
            v11 = -2147467259;
        }
      }
      v8 = v11 >= 0;
    }
    GlobalUnlock(hMem);
  }
  return v8;
}
