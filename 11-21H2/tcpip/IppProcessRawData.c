/*
 * XREFs of IppProcessRawData @ 0x1C0089954
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C0179AF0 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C017B3D8 (IppProcessHeaderIncludeHeader.c)
 */

__int64 __fastcall IppProcessRawData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v5; // cl
  struct _NET_BUFFER *v8; // rbx
  unsigned int v9; // r15d
  __int64 v10; // rax
  char v11; // si
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  char *v15; // rax
  char v16; // dl
  __int64 v17; // rdx
  __int64 result; // rax
  _WORD *v19; // rax
  _WORD *DataBuffer; // rax
  unsigned int v21; // eax
  __int64 v22; // rcx
  char v23[8]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v24; // [rsp+48h] [rbp-41h] BYREF
  __int64 Storage; // [rsp+50h] [rbp-39h] BYREF
  __int128 Src; // [rsp+58h] [rbp-31h] BYREF
  __int128 v27; // [rsp+68h] [rbp-21h] BYREF
  int v28; // [rsp+78h] [rbp-11h]
  __int128 v29; // [rsp+80h] [rbp-9h] BYREF
  __int128 v30; // [rsp+90h] [rbp+7h] BYREF

  v5 = *(_BYTE *)(a2 + 56);
  v8 = *(struct _NET_BUFFER **)(*(_QWORD *)(a3 + 8) + 8LL);
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 24);
  v23[0] = v5;
  v28 = 0;
  v24 = 0LL;
  Storage = 0LL;
  v11 = 1;
  v30 = 0LL;
  v29 = 0LL;
  Src = 0LL;
  v27 = 0LL;
  if ( v10 && (*(_BYTE *)(v10 + 44) & 1) != 0 )
  {
    result = IppAllocateAndCopyHeaderIncludeHeader(
               a1,
               a3,
               (unsigned int)&v30,
               (unsigned int)&v29,
               (__int64)&Src,
               (__int64)v23,
               a3 + 64,
               a3 + 44);
    v9 = result;
    if ( (int)result < 0 )
      return result;
    v5 = v23[0];
  }
  v12 = v5 - 1;
  if ( !v12 )
    goto LABEL_36;
  v13 = v12 - 5;
  if ( !v13 )
  {
    if ( v8->DataLength >= 0x14 )
    {
      DataBuffer = NdisGetDataBuffer(v8, 0x14u, &v27, 1u, 0);
      if ( DataBuffer )
      {
        *(_WORD *)(a3 + 180) = *DataBuffer;
        *(_WORD *)(a3 + 182) = DataBuffer[1];
        v21 = 4 * (*((unsigned __int8 *)DataBuffer + 12) >> 4);
        *(_DWORD *)(a3 + 188) = v21;
        if ( v8->DataLength >= v21 )
          goto LABEL_13;
      }
    }
    return 3221226011LL;
  }
  v14 = v13 - 11;
  if ( !v14 )
  {
    if ( v8->DataLength >= 8 )
    {
      v19 = NdisGetDataBuffer(v8, 8u, &v24, 2u, 0);
      if ( v19 )
      {
        *(_WORD *)(a3 + 180) = *v19;
        *(_WORD *)(a3 + 182) = v19[1];
LABEL_12:
        *(_DWORD *)(a3 + 188) = 8;
        goto LABEL_13;
      }
    }
    return 3221226011LL;
  }
  if ( v14 == 41 )
  {
LABEL_36:
    if ( v8->DataLength >= 8 )
    {
      v15 = (char *)NdisGetDataBuffer(v8, 8u, &Storage, 4u, 0);
      if ( v15 )
      {
        v16 = *v15;
        if ( v23[0] == 1 )
        {
          if ( (unsigned __int8)(v16 - 3) > 2u && (unsigned __int8)(v16 - 11) > 1u )
            v11 = 0;
        }
        else
        {
          v11 = (unsigned __int8)~v16 >> 7;
        }
        *(_BYTE *)(a3 + 176) = v11 | *(_BYTE *)(a3 + 176) & 0xFE;
        *(_QWORD *)(a3 + 180) = *(_QWORD *)v15;
        goto LABEL_12;
      }
    }
    return 3221226011LL;
  }
LABEL_13:
  v17 = *(unsigned int *)(a3 + 44);
  if ( (_DWORD)v17 )
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v17, 0LL, a4);
    *(_BYTE *)(a3 + 176) |= 2u;
    memmove((void *)(a3 + 224), &Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    *(_QWORD *)(a2 + 144) = a3 + 224;
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 112) = 0LL;
    v22 = *(_QWORD *)(a3 + 64);
    if ( (int *)a1 == &Ipv4Global )
    {
      *(_WORD *)(v22 + 10) = 0;
      *(_QWORD *)(a2 + 128) = v22 + 12;
      *(_QWORD *)(a3 + 240) = v22 + 16;
      *(_BYTE *)(a3 + 88) ^= (*(_BYTE *)(a3 + 88) ^ (*(_BYTE *)(v22 + 6) >> 4)) & 4;
      *(_BYTE *)(a3 + 89) |= 8u;
    }
    else
    {
      *(_QWORD *)(a2 + 128) = v22 + 8;
      *(_QWORD *)(a3 + 240) = v22 + 24;
    }
    *(_WORD *)(a2 + 56) = (unsigned __int8)v23[0];
    *(_QWORD *)(a2 + 40) = 0LL;
    return (unsigned int)IppProcessHeaderIncludeHeader(a1, a2, a3);
  }
  return v9;
}
