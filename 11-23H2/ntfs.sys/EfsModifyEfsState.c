/*
 * XREFs of EfsModifyEfsState
 * Callers:
 *     EfsFileControl
 * Callees:
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata
 *     EfsGetEfsStreamInfo
 *     EfspGetEfsStreamForWrite
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 *     EfsSetEfsStreamInfo
 *     NtfsDecrementCloseCounts
 *     NtOfsCreateAttributeEx
 *     NtOfsFlushAttribute
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 */

__int64 __fastcall EfsModifyEfsState(int a1, __int64 a2, _LIST_ENTRY *a3, char a4)
{
  __int64 v8; // rcx
  int EfsStreamInfo; // ebx
  int v10; // r8d
  int v11; // r9d
  char v12; // r9
  char v13; // r8
  size_t v14; // rdx
  unsigned __int16 *v15; // rcx
  __int16 *v16; // rdi
  __int64 v17; // r8
  _BOOL8 v18; // rcx
  unsigned int v19; // edi
  unsigned __int16 *v20; // r15
  unsigned int Size[3]; // [rsp+44h] [rbp-A4h] BYREF
  __int64 v23; // [rsp+50h] [rbp-98h] BYREF
  void *Src; // [rsp+58h] [rbp-90h] BYREF
  PVOID v25; // [rsp+60h] [rbp-88h] BYREF
  __int16 *v26; // [rsp+68h] [rbp-80h] BYREF
  int v27; // [rsp+70h] [rbp-78h] BYREF
  unsigned int v28; // [rsp+74h] [rbp-74h] BYREF
  __int64 v29; // [rsp+78h] [rbp-70h] BYREF
  PVOID P; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v31[7]; // [rsp+88h] [rbp-60h] BYREF

  v26 = 0LL;
  P = 0LL;
  v28 = 0;
  v27 = 0;
  Src = 0LL;
  memset(Size, 0, sizeof(Size));
  v25 = 0LL;
  LODWORD(v23) = 0;
  v29 = 0LL;
  memset(v31, 0, 48);
  EfsStreamInfo = EfsReadEfsData(a2, (__int64)a3, 0, (unsigned __int16 **)&P, &v28, &v27);
  if ( EfsStreamInfo < 0 )
  {
    goto LABEL_46;
  }
  if ( v27 != 0x10000 )
  {
    EfsStreamInfo = -1073741595;
    v10 = 2659;
LABEL_4:
    v11 = EfsStreamInfo;
LABEL_5:
    EfspTraceLogAssert(v8, 6, v10, v11);
    goto LABEL_46;
  }
  EfsStreamInfo = EfspGetEfsStreamForWrite(P, v28, &Src, Size);
  if ( EfsStreamInfo < 0 )
  {
    goto LABEL_46;
  }
  if ( a1 == 5 )
  {
LABEL_27:
    Size[1] = 0;
    LOBYTE(Size[2]) = 0;
    if ( a1 == 9 )
    {
      if ( !a4 )
      {
        v11 = -1073741808;
        EfsStreamInfo = -1073741808;
        v10 = 2799;
        goto LABEL_5;
      }
      v19 = Size[0];
      v20 = (unsigned __int16 *)Src;
      EfsStreamInfo = EfsGetEfsStreamInfo((unsigned __int16 *)Src, Size[0], 11, &v29, 8);
      if ( EfsStreamInfo >= 0 && ((_DWORD)v29 || (v29 & 0x300000000LL) != 0) )
      {
        if ( (_DWORD)v29 != 1 || (v29 & 0x100000000LL) == 0 )
        {
          v11 = -1073741808;
          EfsStreamInfo = -1073741808;
          v10 = 2830;
          goto LABEL_5;
        }
        EfsStreamInfo = EfsGetEfsStreamInfo(v20, v19, (int)v29 + 9, v31, 48);
        if ( EfsStreamInfo >= 0 )
        {
          if ( (*(_BYTE *)(v31[1] + 12LL) & 1) != 0 )
          {
            v11 = -1073741808;
            EfsStreamInfo = -1073741808;
            v10 = 2849;
            goto LABEL_5;
          }
          v12 = 1;
          v13 = 0;
          v14 = v19;
          v15 = v20;
          goto LABEL_39;
        }
      }
      goto LABEL_46;
    }
LABEL_20:
    EfsStreamInfo = EfsSetEfsStreamInfo((unsigned __int16 *)Src, Size[0], 11, (__int64)&Size[1], 8);
    if ( EfsStreamInfo >= 0 )
    {
      EfsStreamInfo = NtOfsCreateAttributeEx((__int64)a3, a2, &DestinationString, 0x100u, 2, 1, &v26);
      if ( EfsStreamInfo >= 0 )
      {
        if ( v25 )
        {
          NtOfsSetLength(a3, (__int64)v26, Size[0]);
        }
        v16 = v26;
        NtOfsPutData((__int64)a3, (__int64)v26, 0LL, Size[0], (unsigned __int64 *)Src);
        if ( !v16 || (unsigned __int8)XboxCryptoSupported() )
        {
          LODWORD(v18) = 1;
        }
        else
        {
          v18 = (unsigned __int16)(*v16 - 1795) > 2u;
        }
        if ( v18 )
        {
          NtOfsFlushAttribute(a3, (__int64)v26, 0);
        }
        NtOfsMarkFileModified((__int64)a3, a2, v17, 0x40000);
      }
    }
    goto LABEL_46;
  }
  if ( a1 == 6 )
  {
    Size[1] = 1;
    LOBYTE(Size[2]) = 0;
    goto LABEL_20;
  }
  if ( a1 != 8 )
  {
    if ( a1 != 9 )
    {
      EfsStreamInfo = -1073741811;
      v10 = 2875;
      goto LABEL_4;
    }
    goto LABEL_27;
  }
  if ( !a4 )
  {
    v11 = -1073741808;
    EfsStreamInfo = -1073741808;
    v10 = 2700;
    goto LABEL_5;
  }
  EfsStreamInfo = EfsGetEfsStreamInfo((unsigned __int16 *)Src, Size[0], 11, &Size[1], 8);
  if ( EfsStreamInfo >= 0 )
  {
    if ( Size[1] != 1 )
    {
      Size[1] = 1;
      LOBYTE(Size[2]) = 2;
      v12 = 0;
      v13 = 1;
      v14 = Size[0];
      v15 = (unsigned __int16 *)Src;
LABEL_39:
      EfsStreamInfo = EfsCreateEmptyOrRemoveStreamTransitionMetadata(v15, v14, v13, v12, &v25, &v23);
      if ( EfsStreamInfo < 0 )
      {
        goto LABEL_46;
      }
      Src = v25;
      Size[0] = v23;
      goto LABEL_20;
    }
    if ( (Size[2] & 2) == 0 )
    {
      EfsStreamInfo = -1073741757;
    }
  }
LABEL_46:
  if ( v26 )
  {
    NtfsDecrementCloseCounts((__int64)a3, (__int64)v26, 0LL, 1, 0, 1, 0LL);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0);
  }
  return (unsigned int)EfsStreamInfo;
}
