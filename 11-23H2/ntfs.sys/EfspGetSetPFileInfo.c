/*
 * XREFs of EfspGetSetPFileInfo
 * Callers:
 *     EfsGetEfsStreamInfo
 *     EfspConstructNewPfileHeader
 *     EfsReadEfsData
 *     EfsSetEfsStreamInfo
 * Callees:
 *     EfspGetSetEfsStreamTransitionMetadata
 *     EfspLocateStreamTransitionMetadata
 *     EfspTraceLogAssert
 *     EfspValidatePFileHeaderLicense
 *     EfspValidatePFileHeaderMetadata
 */

__int64 __fastcall EfspGetSetPFileInfo(char *Src, size_t Size, int a3, char a4, _DWORD *a5, int a6)
{
  __int64 v6; // rdi
  int v7; // r10d
  unsigned int v8; // r15d
  __int64 v9; // rdx
  __int64 v11; // r9
  __int64 v13; // r8
  __int64 v15; // rcx
  int v16; // r8d
  int v17; // r9d
  int SetEfsStreamTransitionMetadata; // ebx
  char *v19; // rsi
  unsigned int v20; // eax
  unsigned int v21; // eax
  __int64 v23; // rdx
  __int64 v24; // [rsp+40h] [rbp-38h] BYREF
  __int64 v25; // [rsp+48h] [rbp-30h] BYREF
  int v26; // [rsp+80h] [rbp+8h] BYREF

  v6 = (__int64)a5;
  v7 = 0;
  v8 = Size;
  v26 = 0;
  v9 = *(unsigned int *)(Src + 14);
  v11 = 0LL;
  v13 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  if ( (unsigned int)v9 >= 0xFFFFFFEE )
  {
    goto LABEL_41;
  }
  v15 = (unsigned int)(v9 + 58);
  if ( (unsigned int)v15 < (int)v9 + 18 )
  {
    goto LABEL_41;
  }
  if ( v8 < (unsigned int)v15 )
  {
    v16 = 4829;
LABEL_5:
    v17 = -1073739509;
LABEL_6:
    SetEfsStreamTransitionMetadata = v17;
LABEL_7:
    EfspTraceLogAssert(v15, 6, v16, v17);
    return (unsigned int)SetEfsStreamTransitionMetadata;
  }
  v19 = &Src[v9 + 18];
  if ( *(_DWORD *)v19 != 40 )
  {
    v16 = 4839;
    goto LABEL_5;
  }
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
      {
        v17 = -1073741820;
        v16 = 4846;
        goto LABEL_6;
      }
      if ( a4 )
      {
        *a5 = *((_DWORD *)v19 + 5);
      }
      else
      {
        *((_DWORD *)v19 + 5) = *a5;
      }
      return 0;
    case 3:
      if ( a6 != 8 )
      {
        v17 = -1073741820;
        v16 = 4859;
        goto LABEL_6;
      }
      if ( a4 )
      {
        *(_QWORD *)a5 = *((_QWORD *)v19 + 3);
      }
      else
      {
        *((_QWORD *)v19 + 3) = *(_QWORD *)a5;
      }
      return 0;
    case 9:
      if ( a6 != 2 )
      {
        v17 = -1073741820;
        v16 = 4872;
        goto LABEL_6;
      }
      if ( !a4 )
      {
        SetEfsStreamTransitionMetadata = -1073741637;
        v16 = 4880;
        v17 = -1073741637;
        goto LABEL_7;
      }
      *(_WORD *)a5 = *((_WORD *)v19 + 12) & 0x7FFF;
      return 0;
  }
  if ( (unsigned int)(a3 - 4) <= 2 || a3 == 11 )
  {
    SetEfsStreamTransitionMetadata = EfspValidatePFileHeaderMetadata((__int64)v19, v8);
    if ( SetEfsStreamTransitionMetadata < 0 )
    {
      return (unsigned int)SetEfsStreamTransitionMetadata;
    }
    v15 = (__int64)&Src[*((unsigned int *)v19 + 8)];
    switch ( a3 )
    {
      case 4:
        if ( a6 != 16 )
        {
          v17 = -1073741820;
          v16 = 4906;
          goto LABEL_6;
        }
        if ( a4 )
        {
          *(_OWORD *)v6 = *(_OWORD *)(v15 + 16);
        }
        else
        {
          *(_OWORD *)(v15 + 16) = *(_OWORD *)v6;
        }
        break;
      case 5:
        if ( a6 != 4 )
        {
          v17 = -1073741820;
          v16 = 4919;
          goto LABEL_6;
        }
        if ( a4 )
        {
          *(_DWORD *)v6 = *(_DWORD *)(v15 + 4);
        }
        else
        {
          *(_DWORD *)(v15 + 4) = *(_DWORD *)v6;
        }
        break;
      case 6:
        if ( a6 != 32 )
        {
          v17 = -1073741820;
          v16 = 4932;
          goto LABEL_6;
        }
        if ( a4 )
        {
          *(_OWORD *)v6 = *(_OWORD *)v15;
          *(_OWORD *)(v6 + 16) = *(_OWORD *)(v15 + 16);
        }
        else
        {
          *(_OWORD *)v15 = *(_OWORD *)v6;
          *(_OWORD *)(v15 + 16) = *(_OWORD *)(v6 + 16);
        }
        break;
      case 11:
        if ( a6 != 8 )
        {
          v17 = -1073741820;
          v16 = 4944;
          goto LABEL_6;
        }
        if ( a4 )
        {
          *(_DWORD *)v6 = *(_DWORD *)(v15 + 4);
          *(_BYTE *)(v6 + 4) = *(_BYTE *)(v15 + 14);
        }
        else
        {
          *(_DWORD *)(v15 + 4) = *(_DWORD *)v6;
          *(_BYTE *)(v15 + 14) = *(_BYTE *)(v6 + 4);
        }
        break;
      default:
        v17 = -1073741811;
        v16 = 4959;
        goto LABEL_6;
    }
  }
  else
  {
    switch ( a3 )
    {
      case 7:
        if ( a6 != 8 )
        {
          v17 = -1073741820;
          v16 = 4971;
          goto LABEL_6;
        }
        if ( !a4 )
        {
          v17 = -1073741811;
          v16 = 5015;
          goto LABEL_6;
        }
        SetEfsStreamTransitionMetadata = EfspValidatePFileHeaderLicense((__int64)v19, v8);
        if ( SetEfsStreamTransitionMetadata >= 0 )
        {
          SetEfsStreamTransitionMetadata = EfspValidatePFileHeaderMetadata((__int64)v19, v8);
          if ( SetEfsStreamTransitionMetadata >= 0 )
          {
            v20 = *((_DWORD *)v19 + 3);
            if ( v20 + 32 < v20 )
            {
              *(_DWORD *)v6 = -1;
            }
            else
            {
              *(_DWORD *)v6 = v20 + 32;
              v21 = *((_DWORD *)v19 + 8);
              if ( v21 + 32 >= v21 )
              {
                *(_DWORD *)(v6 + 4) = v21 + 32;
                return 0;
              }
              *(_DWORD *)(v6 + 4) = -1;
            }
LABEL_41:
            SetEfsStreamTransitionMetadata = -1073741675;
          }
        }
        break;
      case 8:
        if ( a6 != 16 )
        {
          v17 = -1073741820;
          v16 = 5022;
          goto LABEL_6;
        }
        if ( !a4 )
        {
          v17 = -1073741811;
          v16 = 5051;
          goto LABEL_6;
        }
        SetEfsStreamTransitionMetadata = EfspValidatePFileHeaderLicense((__int64)v19, v8);
        if ( SetEfsStreamTransitionMetadata >= 0 )
        {
          *(_DWORD *)(v6 + 8) = *((_DWORD *)v19 + 4);
          *(_QWORD *)v6 = &Src[*((unsigned int *)v19 + 3)];
        }
        break;
      case 10:
        if ( a6 != 48 )
        {
          v17 = -1073741820;
          v16 = 5057;
          goto LABEL_6;
        }
        if ( a4 || (*a5 & 1) != 0 )
        {
          SetEfsStreamTransitionMetadata = EfspLocateStreamTransitionMetadata(
                                             (__int64)Src,
                                             v8,
                                             &v24,
                                             &v25,
                                             (unsigned int *)&v26);
          if ( SetEfsStreamTransitionMetadata < 0 )
          {
            return (unsigned int)SetEfsStreamTransitionMetadata;
          }
          v13 = v24;
          v11 = v25;
          v7 = v26;
        }
        SetEfsStreamTransitionMetadata = EfspGetSetEfsStreamTransitionMetadata(Src, v8, v13, v11, v7, a4, v6);
        if ( SetEfsStreamTransitionMetadata >= 0 )
        {
          v23 = *(_QWORD *)(v6 + 32);
          if ( v23 )
          {
            *(_DWORD *)(*(unsigned int *)(Src + 14) + v23 + 38) = *(_DWORD *)(v6 + 40);
          }
        }
        break;
      default:
        v17 = -1073741811;
        v16 = 5112;
        goto LABEL_6;
    }
  }
  return (unsigned int)SetEfsStreamTransitionMetadata;
}
