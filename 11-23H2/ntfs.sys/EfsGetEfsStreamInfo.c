/*
 * XREFs of EfsGetEfsStreamInfo
 * Callers:
 *     EfsDecryptFek
 *     EfsDecryptFile
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsGetFileAndStreamTransition
 *     EfsModifyEfsState
 *     EfsOpenFile
 *     EfspConstructNewPfileHeader
 *     EfsReadEfsData
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     SetEfsData
 * Callees:
 *     EfspAquirePFileStream
 *     EfspGetHeaderType
 *     EfspGetSetEfsInfo
 *     EfspGetSetPFileInfo
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfsGetEfsStreamInfo(unsigned __int16 *Src, size_t Size, int a3, _DWORD *a4, int a5)
{
  unsigned int v7; // esi
  unsigned __int16 *v8; // rdi
  __int64 v9; // rcx
  int HeaderType; // ebx
  int v11; // r8d
  int v14; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-20h] BYREF
  char v16; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0;
  v15 = 0LL;
  v16 = 0;
  v7 = Size;
  v8 = Src;
  if ( !a4 || !Src )
  {
    return (unsigned int)-1073741811;
  }
  HeaderType = EfspGetHeaderType(Src, Size, &v14, &v16);
  if ( HeaderType >= 0 )
  {
    if ( a3 == 1 )
    {
      if ( a5 == 4 )
      {
        *a4 = v14;
        return (unsigned int)HeaderType;
      }
      HeaderType = -1073741820;
      v11 = 3093;
      goto LABEL_7;
    }
    if ( v16 )
    {
      HeaderType = EfspAquirePFileStream((UUID *)v8, &v15);
      if ( HeaderType < 0 )
      {
        return (unsigned int)HeaderType;
      }
      v8 = v15;
      v7 -= 32;
    }
    if ( v14 == 1 )
    {
      return (unsigned int)EfspGetSetEfsInfo(v8, v7, a3, 1, a4, a5);
    }
    else
    {
      if ( (unsigned int)(v14 - 2) >= 2 )
      {
        HeaderType = -1073739509;
        v11 = 3146;
LABEL_7:
        EfspTraceLogAssert(v9, 5, v11, HeaderType);
        return (unsigned int)HeaderType;
      }
      return (unsigned int)EfspGetSetPFileInfo((char *)v8, v7, a3, 1, a4, a5);
    }
  }
  return (unsigned int)HeaderType;
}
