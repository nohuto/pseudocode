/*
 * XREFs of EfsGetEfsStreamInfo @ 0x1C02970E0
 * Callers:
 *     EfsResetStreamTransition @ 0x1C0069DD0 (EfsResetStreamTransition.c)
 *     EfspConstructNewPfileHeader @ 0x1C006BE20 (EfspConstructNewPfileHeader.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0297218 (EfsGetFileAndStreamTransition.c)
 *     EfsOpenFile @ 0x1C0297980 (EfsOpenFile.c)
 *     EfsSetStreamTransition @ 0x1C0298170 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x1C029AE64 (EfsDecryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C029B624 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C029BB8C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C029C074 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C029E4D8 (SetEfsData.c)
 *     EfsDecryptFek @ 0x1C029EDA0 (EfsDecryptFek.c)
 * Callees:
 *     EfspAquirePFileStream @ 0x1C029CD44 (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1C029D4A0 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C029D730 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C029DB98 (EfspGetSetPFileInfo.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsGetEfsStreamInfo(void *Src, size_t Size, int a3, _DWORD *a4, int a5)
{
  unsigned int v7; // esi
  void *v8; // rdi
  __int64 v9; // rcx
  unsigned int HeaderType; // ebx
  __int64 v11; // r8
  int v14; // [rsp+30h] [rbp-28h] BYREF
  void *v15; // [rsp+38h] [rbp-20h] BYREF
  char v16; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0;
  v15 = 0LL;
  v16 = 0;
  v7 = Size;
  v8 = Src;
  if ( !a4 || !Src )
    return (unsigned int)-1073741811;
  HeaderType = EfspGetHeaderType(Src, Size, &v14, &v16);
  if ( (HeaderType & 0x80000000) == 0 )
  {
    if ( a3 == 1 )
    {
      if ( a5 == 4 )
      {
        *a4 = v14;
        return HeaderType;
      }
      HeaderType = -1073741820;
      v11 = 3055LL;
      goto LABEL_7;
    }
    if ( v16 )
    {
      HeaderType = EfspAquirePFileStream(v8, &v15);
      if ( (HeaderType & 0x80000000) != 0 )
        return HeaderType;
      v8 = v15;
      v7 -= 32;
    }
    if ( v14 == 1 )
    {
      return (unsigned int)EfspGetSetEfsInfo(v8, v7, (__int64)a4, a5);
    }
    else
    {
      if ( (unsigned int)(v14 - 2) > 1 )
      {
        HeaderType = -1073739509;
        v11 = 3108LL;
LABEL_7:
        EfspTraceLogAssert(v9, 5LL, v11, HeaderType);
        return HeaderType;
      }
      return (unsigned int)EfspGetSetPFileInfo(v8, v7, (__int64)a4, a5);
    }
  }
  return HeaderType;
}
