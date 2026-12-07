/*
 * XREFs of EfsGetFileAndStreamTransition
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsGetStreamTransition
 * Callees:
 *     EfsGetEfsStreamInfo
 *     EfspIsStreamNameInStreamTransitionMetadata
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 */

__int64 __fastcall EfsGetFileAndStreamTransition(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        _DWORD *a4,
        _DWORD *a5,
        _QWORD *a6)
{
  _DWORD *v8; // r14
  _QWORD *v9; // r15
  __int64 v10; // rcx
  int EfsStreamInfo; // ebx
  int v12; // r8d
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
  EfsStreamInfo = EfsReadEfsData(a2, a1, 0, (unsigned __int16 **)&P, &Size, &v16);
  if ( EfsStreamInfo >= 0 )
  {
    if ( v16 != 0x10000 )
    {
      v12 = 4082;
LABEL_17:
      EfsStreamInfo = -1073739509;
      EfspTraceLogAssert(v10, 5, v12, -1073739509);
      goto LABEL_18;
    }
    EfsStreamInfo = EfsGetEfsStreamInfo((unsigned __int16 *)P, (unsigned int)Size, 11, &v18, 8);
    if ( EfsStreamInfo >= 0 && (_DWORD)v18 == 1 && (v18 & 0x300000000LL) != 0 )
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
          v12 = 4128;
          goto LABEL_17;
        }
        *a4 = 2;
      }
      EfsStreamInfo = EfsGetEfsStreamInfo((unsigned __int16 *)P, (unsigned int)Size, 10, v19, 48);
      if ( EfsStreamInfo >= 0 )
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
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)EfsStreamInfo;
}
