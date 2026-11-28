/*
 * XREFs of EfsSetEfsStreamInfo @ 0x1C02A55B0
 * Callers:
 *     EfsResetStreamTransition @ 0x1C006D020 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C02A57B0 (EfsSetStreamTransition.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C02A852C (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfsEncryptFile @ 0x1C02A8A90 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C02A926C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02A9754 (EfsReadEfsData.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     EfspAquirePFileStream @ 0x1C02AA2A4 (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1C02AAA10 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C02AACA0 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C02AB108 (EfspGetSetPFileInfo.c)
 *     EfspTraceLogAssert @ 0x1C02AB758 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsSetEfsStreamInfo(_OWORD *Src, size_t Size, int a3, __int64 a4, int a5)
{
  unsigned int v7; // ebp
  int HeaderType; // ebx
  int v10; // r12d
  void *v11; // rcx
  int SetEfsInfo; // eax
  unsigned int v13; // eax
  unsigned int v14; // ebp
  _OWORD *Pool2; // rax
  _OWORD *v16; // r14
  void *v17; // rcx
  int v19; // [rsp+30h] [rbp-28h] BYREF
  void *v20; // [rsp+38h] [rbp-20h] BYREF
  char v21; // [rsp+78h] [rbp+20h] BYREF

  v19 = 0;
  v20 = 0LL;
  v21 = 0;
  v7 = Size;
  if ( !a4 || !Src )
    return (unsigned int)-1073741811;
  HeaderType = EfspGetHeaderType(Src, Size, &v19, &v21);
  if ( HeaderType >= 0 )
  {
    v10 = a5;
    if ( v21 )
    {
      if ( a3 != 10 )
      {
        HeaderType = EfspGetSetEfsInfo(Src, v7, a4, a5);
        if ( HeaderType < 0 )
          return (unsigned int)HeaderType;
      }
      HeaderType = EfspAquirePFileStream(Src, &v20);
      if ( HeaderType < 0 )
        return (unsigned int)HeaderType;
      v11 = v20;
      v7 -= 32;
    }
    else
    {
      v11 = Src;
    }
    if ( v19 == 1 )
    {
      SetEfsInfo = EfspGetSetEfsInfo(v11, v7, a4, v10);
    }
    else
    {
      if ( (unsigned int)(v19 - 2) >= 2 )
      {
        HeaderType = -1073739509;
        EfspTraceLogAssert(v11, 5LL, 3279LL, 3221227787LL);
        return (unsigned int)HeaderType;
      }
      SetEfsInfo = EfspGetSetPFileInfo(v11, v7, a4, v10);
    }
    HeaderType = SetEfsInfo;
    if ( SetEfsInfo >= 0 && a3 == 10 && v21 )
    {
      v13 = *(_DWORD *)(a4 + 40);
      if ( v13 + 32 < v13 )
      {
        HeaderType = -1073741675;
      }
      else
      {
        v14 = v13 + 32;
        HeaderType = 0;
        Pool2 = (_OWORD *)ExAllocatePool2(256LL, v13 + 32, 1836279365LL);
        v16 = Pool2;
        if ( Pool2 )
        {
          *Pool2 = *Src;
          Pool2[1] = Src[1];
          *(_DWORD *)Pool2 = v14;
          memmove(Pool2 + 2, *(const void **)(a4 + 32), *(unsigned int *)(a4 + 40));
          ExFreePoolWithTag(*(PVOID *)(a4 + 32), 0);
          *(_QWORD *)(a4 + 32) = v16;
          *(_DWORD *)(a4 + 40) = v14;
          return (unsigned int)HeaderType;
        }
        HeaderType = -1073741670;
      }
      v17 = *(void **)(a4 + 32);
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
        *(_QWORD *)(a4 + 32) = 0LL;
        *(_DWORD *)(a4 + 40) = 0;
      }
    }
  }
  return (unsigned int)HeaderType;
}
