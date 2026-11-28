/*
 * XREFs of EfspGetSetPFileInfo @ 0x1C029DB98
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C006BE20 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C02970E0 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0297F70 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C029C074 (EfsReadEfsData.c)
 * Callees:
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C029DA94 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C029E13C (EfspLocateStreamTransitionMetadata.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C029E2C8 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C029E328 (EfspValidatePFileHeaderMetadata.c)
 */

__int64 __fastcall EfspGetSetPFileInfo(char *Src, size_t Size, int a3, char a4, _DWORD *a5, int a6)
{
  __int64 v6; // rdi
  int v7; // r10d
  unsigned int v8; // r15d
  __int64 v9; // rdx
  __int64 v11; // r9
  __int64 v13; // r8
  unsigned __int64 v15; // rcx
  int StreamTransitionMetadata; // ebx
  __int64 v17; // r8
  __int64 v18; // r9
  char *v19; // rsi
  int v20; // eax
  char *v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  __int64 v25; // rdx
  __int64 v26; // [rsp+40h] [rbp-38h] BYREF
  __int64 v27; // [rsp+48h] [rbp-30h] BYREF
  int v28; // [rsp+80h] [rbp+8h] BYREF

  v6 = (__int64)a5;
  v7 = 0;
  v8 = Size;
  v28 = 0;
  v9 = *(unsigned int *)(Src + 14);
  v11 = 0LL;
  v13 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  if ( (unsigned int)v9 >= 0xFFFFFFEE )
    goto LABEL_41;
  v15 = (unsigned int)(v9 + 58);
  if ( (unsigned int)v15 < (int)v9 + 18 )
    goto LABEL_41;
  StreamTransitionMetadata = 0;
  if ( v8 < (unsigned int)v15 )
  {
    v17 = 4829LL;
LABEL_5:
    v18 = 3221227787LL;
    goto LABEL_6;
  }
  v19 = &Src[v9 + 18];
  if ( *(_DWORD *)v19 != 40 )
  {
    v17 = 4839LL;
    goto LABEL_5;
  }
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
      {
        v18 = 3221225476LL;
        v17 = 4846LL;
        goto LABEL_6;
      }
      if ( !a4 )
      {
        *((_DWORD *)v19 + 5) = *a5;
        return (unsigned int)StreamTransitionMetadata;
      }
      v20 = *((_DWORD *)v19 + 5);
LABEL_15:
      *(_DWORD *)v6 = v20;
      return (unsigned int)StreamTransitionMetadata;
    case 3:
      if ( a6 != 8 )
      {
        v18 = 3221225476LL;
        v17 = 4859LL;
        goto LABEL_6;
      }
      if ( !a4 )
      {
        *((_QWORD *)v19 + 3) = *(_QWORD *)a5;
        return (unsigned int)StreamTransitionMetadata;
      }
      v21 = (char *)*((_QWORD *)v19 + 3);
LABEL_51:
      *(_QWORD *)v6 = v21;
      return (unsigned int)StreamTransitionMetadata;
    case 9:
      if ( a6 == 2 )
      {
        if ( a4 )
        {
          *(_WORD *)a5 = *((_WORD *)v19 + 12) & 0x7FFF;
          return (unsigned int)StreamTransitionMetadata;
        }
        StreamTransitionMetadata = -1073741637;
        v17 = 4880LL;
        v18 = 3221225659LL;
        goto LABEL_7;
      }
      v18 = 3221225476LL;
      v17 = 4872LL;
LABEL_6:
      StreamTransitionMetadata = v18;
LABEL_7:
      EfspTraceLogAssert(v15, 6LL, v17, v18);
      return (unsigned int)StreamTransitionMetadata;
  }
  if ( (unsigned int)(a3 - 4) <= 2 || a3 == 11 )
  {
    StreamTransitionMetadata = EfspValidatePFileHeaderMetadata(v19, v8);
    if ( StreamTransitionMetadata < 0 )
      return (unsigned int)StreamTransitionMetadata;
    v15 = (unsigned __int64)&Src[*((unsigned int *)v19 + 8)];
    switch ( a3 )
    {
      case 4:
        if ( a6 != 16 )
        {
          v18 = 3221225476LL;
          v17 = 4906LL;
          goto LABEL_6;
        }
        if ( a4 )
          *(_OWORD *)v6 = *(_OWORD *)(v15 + 16);
        else
          *(_OWORD *)(v15 + 16) = *(_OWORD *)v6;
        break;
      case 5:
        if ( a6 != 4 )
        {
          v18 = 3221225476LL;
          v17 = 4919LL;
          goto LABEL_6;
        }
        if ( !a4 )
        {
          *(_DWORD *)(v15 + 4) = *(_DWORD *)v6;
          return (unsigned int)StreamTransitionMetadata;
        }
        v20 = *(_DWORD *)(v15 + 4);
        goto LABEL_15;
      case 6:
        if ( a6 != 32 )
        {
          v18 = 3221225476LL;
          v17 = 4932LL;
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
          v18 = 3221225476LL;
          v17 = 4944LL;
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
        v18 = 3221225485LL;
        v17 = 4959LL;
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
          v18 = 3221225476LL;
          v17 = 4971LL;
          goto LABEL_6;
        }
        if ( !a4 )
        {
          v18 = 3221225485LL;
          v17 = 5015LL;
          goto LABEL_6;
        }
        StreamTransitionMetadata = EfspValidatePFileHeaderLicense(v19, v8);
        if ( StreamTransitionMetadata >= 0 )
        {
          StreamTransitionMetadata = EfspValidatePFileHeaderMetadata(v19, v8);
          if ( StreamTransitionMetadata >= 0 )
          {
            v22 = *((_DWORD *)v19 + 3);
            if ( v22 + 32 < v22 )
            {
              *(_DWORD *)v6 = -1;
            }
            else
            {
              *(_DWORD *)v6 = v22 + 32;
              v23 = *((_DWORD *)v19 + 8);
              if ( v23 + 32 >= v23 )
              {
                *(_DWORD *)(v6 + 4) = v23 + 32;
                return 0;
              }
              *(_DWORD *)(v6 + 4) = -1;
            }
LABEL_41:
            StreamTransitionMetadata = -1073741675;
          }
        }
        break;
      case 8:
        if ( a6 != 16 )
        {
          v18 = 3221225476LL;
          v17 = 5022LL;
          goto LABEL_6;
        }
        if ( !a4 )
        {
          v18 = 3221225485LL;
          v17 = 5051LL;
          goto LABEL_6;
        }
        StreamTransitionMetadata = EfspValidatePFileHeaderLicense(v19, v8);
        if ( StreamTransitionMetadata < 0 )
          return (unsigned int)StreamTransitionMetadata;
        *(_DWORD *)(v6 + 8) = *((_DWORD *)v19 + 4);
        v21 = &Src[*((unsigned int *)v19 + 3)];
        goto LABEL_51;
      case 10:
        if ( a6 != 48 )
        {
          v18 = 3221225476LL;
          v17 = 5057LL;
          goto LABEL_6;
        }
        if ( a4 || (*a5 & 1) != 0 )
        {
          StreamTransitionMetadata = EfspLocateStreamTransitionMetadata(
                                       (_DWORD)Src,
                                       v8,
                                       (unsigned int)&v26,
                                       (unsigned int)&v27,
                                       (__int64)&v28);
          if ( StreamTransitionMetadata < 0 )
            return (unsigned int)StreamTransitionMetadata;
          v13 = v26;
          v11 = v27;
          v7 = v28;
        }
        StreamTransitionMetadata = EfspGetSetEfsStreamTransitionMetadata(Src, v8, v13, v11, v7, a4, v6);
        if ( StreamTransitionMetadata >= 0 )
        {
          v25 = *(_QWORD *)(v6 + 32);
          if ( v25 )
            *(_DWORD *)(*(unsigned int *)(Src + 14) + v25 + 38) = *(_DWORD *)(v6 + 40);
        }
        break;
      default:
        v18 = 3221225485LL;
        v17 = 5112LL;
        goto LABEL_6;
    }
  }
  return (unsigned int)StreamTransitionMetadata;
}
