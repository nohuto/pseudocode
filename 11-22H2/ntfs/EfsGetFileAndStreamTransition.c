/*
 * XREFs of EfsGetFileAndStreamTransition @ 0x1C02A4938
 * Callers:
 *     EfsGetStreamTransition @ 0x1C01E0720 (EfsGetStreamTransition.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C02A8F8C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 * Callees:
 *     EfspIsStreamNameInStreamTransitionMetadata @ 0x1C006F230 (EfspIsStreamNameInStreamTransitionMetadata.c)
 *     EfsGetEfsStreamInfo @ 0x1C02A4800 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C02A98F4 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1C02AB8F8 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsGetFileAndStreamTransition(
        int a1,
        int a2,
        const UNICODE_STRING *a3,
        _DWORD *a4,
        _DWORD *a5,
        _QWORD *a6)
{
  _DWORD *v8; // r14
  _QWORD *v9; // r15
  __int64 v10; // rcx
  int EfsData; // ebx
  __int64 v12; // r8
  char v13; // di
  __int64 v14; // rsi
  int v16; // [rsp+34h] [rbp-64h] BYREF
  PVOID P; // [rsp+38h] [rbp-60h] BYREF
  __int64 v18; // [rsp+40h] [rbp-58h] BYREF
  _OWORD v19[3]; // [rsp+48h] [rbp-50h] BYREF
  size_t Size; // [rsp+B8h] [rbp+20h] BYREF

  P = 0LL;
  LODWORD(Size) = 0;
  v16 = 0;
  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  *a4 = 0;
  v8 = a5;
  *a5 = 0;
  v9 = a6;
  *a6 = 0LL;
  EfsData = EfsReadEfsData(a2, a1, 0, (unsigned int)&P, (__int64)&Size, (__int64)&v16);
  if ( EfsData >= 0 )
  {
    if ( v16 != 0x10000 )
    {
      v12 = 4082LL;
LABEL_17:
      EfsData = -1073739509;
      EfspTraceLogAssert(v10, 5LL, v12, 3221227787LL);
      goto LABEL_18;
    }
    EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 11, &v18, 8);
    if ( EfsData >= 0 && (_DWORD)v18 == 1 && (v18 & 0x300000000LL) != 0 )
    {
      v13 = BYTE4(v18) & 1;
      if ( (v18 & 0x100000000LL) != 0 )
      {
        *a4 = 1;
      }
      else
      {
        if ( (v18 & 0x200000000LL) == 0 )
        {
          v12 = 4128LL;
          goto LABEL_17;
        }
        *a4 = 2;
      }
      EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 10, v19, 48);
      if ( EfsData >= 0 )
      {
        v14 = *((_QWORD *)&v19[0] + 1);
        if ( (*(_BYTE *)(*((_QWORD *)&v19[0] + 1) + 12LL) & 1) != 0 )
        {
          if ( EfspIsStreamNameInStreamTransitionMetadata(a3, *((__int64 *)&v19[0] + 1)) )
          {
            *v9 = *(_QWORD *)(v14 + 16);
            *v8 = 2 - (v13 != 0);
          }
          else
          {
            *v8 = 3;
          }
        }
      }
    }
  }
LABEL_18:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)EfsData;
}
