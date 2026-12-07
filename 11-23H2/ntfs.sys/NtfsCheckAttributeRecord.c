/*
 * XREFs of NtfsCheckAttributeRecord
 * Callers:
 *     NtfsCheckFileRecord
 * Callees:
 *     NtfsCheckFileName
 *     NtfsCheckMappingPairs
 */

char __fastcall NtfsCheckAttributeRecord(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int *a5, _DWORD *a6)
{
  __int64 v6; // r11
  int v8; // r12d
  unsigned int v11; // r9d
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rdi
  __int64 v15; // r11
  __int64 v16; // r8
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // r14
  char v19; // al
  unsigned int *v20; // r15
  unsigned int v21; // r10d
  unsigned __int64 v22; // rcx
  unsigned int v23; // r8d
  __int64 v24; // rdx
  unsigned int v25; // ebx
  unsigned int v26; // r9d
  char v27; // cl
  bool v28; // zf
  int v29; // r10d
  unsigned __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rbp
  int v33; // esi
  unsigned int v34; // r11d
  __int64 v35; // r9
  unsigned int v36; // r10d
  unsigned __int16 *v37; // r8
  __int64 v38; // rcx
  unsigned __int64 v39; // rdi
  unsigned __int16 *v40; // r9
  unsigned int v41; // r10d
  unsigned __int16 v42; // cx
  __int64 v43; // rcx
  int v44; // r8d
  unsigned int v46; // ecx
  unsigned __int64 v47; // r10
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  unsigned int v51; // eax
  unsigned int v52; // ecx
  _DWORD *v53; // rax
  _DWORD *v54; // rcx
  int v55; // [rsp+68h] [rbp+20h] BYREF

  v55 = a4;
  v6 = *(unsigned int *)(a1 + 360);
  v8 = 0;
  v55 = 0;
  v11 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3
    && (v11 & 0xF) == 0
    && v11 >> 4 <= *(_DWORD *)(a1 + 4712)
    && *(_DWORD *)(160LL * ((v11 >> 4) - 1) + *(_QWORD *)(a1 + 4704) + 128) == v11 )
  {
    v12 = *(unsigned int *)(a3 + 4);
    v13 = a2 + *(unsigned int *)(a2 + 24);
    if ( v12 != ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *a5 = v11 + 1;
      return 0;
    }
    v14 = v12 + a3;
    if ( (unsigned int)v12 >= (unsigned int)v6 )
    {
      goto LABEL_92;
    }
    if ( v14 >= a2 + v6 )
    {
      goto LABEL_92;
    }
    v15 = *(unsigned __int16 *)(a3 + 10);
    if ( (v15 & 1) != 0 )
    {
      goto LABEL_92;
    }
    v16 = *(unsigned __int8 *)(a3 + 9);
    v17 = 24LL;
    v18 = 64LL;
    if ( (_BYTE)v16 )
    {
      v46 = 24;
      if ( *(_BYTE *)(a3 + 8) )
      {
        v46 = 64;
      }
      if ( (unsigned int)v15 < v46 || v15 + 2 * v16 > v12 )
      {
LABEL_92:
        *a5 = v11 + 2;
        return 0;
      }
    }
    if ( v14 > v13 )
    {
      *a5 = v11 + 3;
      return 0;
    }
    v19 = *(_BYTE *)(a3 + 8);
    v20 = a5;
    if ( v19 )
    {
      if ( v19 == 1 )
      {
        if ( *(_QWORD *)(a3 + 16) <= *(_QWORD *)(a3 + 24) + 1LL )
        {
          v47 = *(unsigned __int16 *)(a3 + 32);
          if ( (unsigned int)v47 < (unsigned int)v12 )
          {
            if ( (_BYTE)v16 )
            {
              v18 = v15 + 2 * v16;
            }
            if ( v47 >= v18 )
            {
              v48 = *(_QWORD *)(a3 + 56);
              if ( v48 >= 0 )
              {
                v49 = *(_QWORD *)(a3 + 48);
                if ( v48 <= v49 )
                {
                  v50 = *(_QWORD *)(a3 + 40);
                  if ( v49 <= v50 && (*(_DWORD *)(a1 + 480) & (unsigned int)v50) == 0 )
                  {
                    if ( !NtfsCheckMappingPairs(a1, a3, a5) )
                    {
                      return 0;
                    }
LABEL_18:
                    if ( *(_BYTE *)(a3 + 8) )
                    {
                      return 1;
                    }
                    v23 = *(_DWORD *)(a3 + 16);
                    v24 = a3 + *(unsigned __int16 *)(a3 + 20);
                    v25 = *(_DWORD *)a3;
                    switch ( v25 )
                    {
                      case 0x10u:
                        if ( v23 == 72 || v23 == 48 )
                        {
                          return 1;
                        }
                        break;
                      case 0x30u:
                        if ( v23 >= 0x44 )
                        {
                          if ( NtfsCheckFileName(a1, v24, v23, &v55) )
                          {
                            return 1;
                          }
                          v54 = a6;
                          *v20 = v25;
                          if ( v54 )
                          {
                            *v54 = v55;
                          }
                          return 0;
                        }
                        break;
                      case 0x90u:
                        if ( v23 < 0x20 )
                        {
                          *v20 = 155;
                        }
                        else
                        {
                          v26 = *(_DWORD *)(v24 + 8);
                          if ( v26 < *(_DWORD *)(a1 + 356) )
                          {
                            v27 = 9;
                          }
                          else
                          {
                            v27 = *(_BYTE *)(a1 + 488);
                          }
                          if ( *(_DWORD *)v24 == 48 )
                          {
                            v28 = *(_DWORD *)(v24 + 4) == 1;
                          }
                          else
                          {
                            v28 = *(_DWORD *)v24 == 0;
                          }
                          if ( v28 )
                          {
                            v29 = *(unsigned __int8 *)(v24 + 12);
                            if ( v26 == v29 << v27 )
                            {
                              if ( (unsigned __int8)(v29 - 1) <= 0x3Fu
                                && (v30 = 0x800000008000808BuLL,
                                    _bittest64((const __int64 *)&v30, (unsigned int)(v29 - 1)))
                                || (_BYTE)v29 == 0x80 )
                              {
                                v31 = *(unsigned int *)(v24 + 16);
                                v32 = v24 + 16;
                                v33 = *(_BYTE *)(v24 + 28) & 1;
                                v34 = 8 * v33 + 16;
                                if ( v31 == ((v31 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                                  && (unsigned int)v31 >= 0x10
                                  && (v35 = *(unsigned int *)(v24 + 20), (unsigned int)v31 <= (unsigned int)v35)
                                  && (int)v35 - (int)v31 >= v34
                                  && (v36 = *(_DWORD *)(v24 + 24), (unsigned int)v35 <= v36)
                                  && v36 <= v23 - 16 )
                                {
                                  v37 = (unsigned __int16 *)(v31 + v32);
                                  v38 = *(unsigned __int16 *)(v31 + v32 + 8);
                                  v39 = v35 + v24 + 16;
                                  v40 = (unsigned __int16 *)((char *)v37 + v38);
                                  if ( v38 == ((v38 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
                                  {
                                    do
                                    {
                                      v41 = v37[4];
                                      if ( v41 < v34 )
                                      {
                                        break;
                                      }
                                      if ( v40 < v37 )
                                      {
                                        break;
                                      }
                                      if ( (unsigned __int64)v40 > v39 )
                                      {
                                        break;
                                      }
                                      v42 = v37[6];
                                      if ( (v42 & 2) == 0 )
                                      {
                                        if ( (int)v39 - (int)v40 < v34 )
                                        {
                                          break;
                                        }
                                        v51 = v37[5];
                                        if ( v51 > v41 - v34 || !(_WORD)v51 )
                                        {
                                          break;
                                        }
                                      }
                                      if ( (v42 & 1) != (_BYTE)v33 )
                                      {
                                        break;
                                      }
                                      if ( (v42 & 2) != 0 )
                                      {
                                        return 1;
                                      }
                                      v43 = v40[4];
                                      v37 = v40;
                                      v40 = (unsigned __int16 *)((char *)v40 + v43);
                                    }
                                    while ( v43 == ((v43 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
                                  }
                                  v44 = (_DWORD)v37 - v32;
                                }
                                else
                                {
                                  v44 = 0;
                                }
                                v8 = v44 + 16;
                              }
                            }
                          }
                          v53 = a6;
                          *v20 = v25;
                          if ( v53 )
                          {
                            *v53 = v8;
                          }
                        }
                        return 0;
                      default:
                        return 1;
                    }
                    *v20 = v25 + 11;
                    return 0;
                  }
                }
              }
            }
          }
        }
        v52 = v11 + 5;
      }
      else
      {
        v52 = v11 + 10;
      }
    }
    else
    {
      v21 = *(_DWORD *)(a3 + 16);
      if ( v21 < (unsigned int)v12 )
      {
        if ( (_BYTE)v16 )
        {
          v17 = v15 + 2 * v16;
        }
        v22 = *(unsigned __int16 *)(a3 + 20);
        if ( v22 >= v17 && v21 + (unsigned int)v22 <= (unsigned int)v12 && v22 == ((v22 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
        {
          goto LABEL_18;
        }
      }
      v52 = v11 + 4;
    }
    *a5 = v52;
    return 0;
  }
  *a5 = 15;
  return 0;
}
