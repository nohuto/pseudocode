/*
 * XREFs of IppAhProcessPacket
 * Callers:
 *     IppAuthenticatePacket
 *     IppReceiveAuthenticationHeader
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppPerformDeferredAhProcessing
 *     IpSecAhProcessAuthenticationData
 *     IpSecAhProcessData
 *     NetioAdvanceNetBuffer
 */

__int64 __fastcall IppAhProcessPacket(__int64 a1, __int64 a2, _NET_BUFFER *a3, ULONG a4, ULONG a5)
{
  __int64 v5; // rdi
  unsigned __int8 v7; // al
  _BYTE *DataBuffer; // rbx
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  ULONG v14; // edi
  void (__fastcall *v15)(__int64, _NET_BUFFER *, unsigned __int8 *, unsigned __int8 *, _BYTE **, char *); // rax
  __int64 result; // rax
  UCHAR *v17; // rax
  MDL *CurrentMdl; // rdi
  __int64 CurrentMdlOffset; // r15
  char *MappedSystemVa; // rax
  unsigned int DataLength; // ebx
  ULONG ByteCount; // r14d
  UCHAR *v23; // rdx
  __int64 v24; // r15
  UCHAR *v25; // rax
  char v26; // [rsp+40h] [rbp-81h] BYREF
  unsigned __int8 v27; // [rsp+41h] [rbp-80h] BYREF
  unsigned __int8 v28[6]; // [rsp+42h] [rbp-7Fh] BYREF
  __int64 v29; // [rsp+48h] [rbp-79h]
  _BYTE *v30; // [rsp+50h] [rbp-71h] BYREF
  __int64 v31; // [rsp+58h] [rbp-69h] BYREF
  int v32; // [rsp+60h] [rbp-61h]
  _OWORD Storage[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v34; // [rsp+88h] [rbp-39h]
  _BYTE v35[64]; // [rsp+90h] [rbp-31h] BYREF

  v5 = *(_QWORD *)(a2 + 8);
  v34 = 0LL;
  v7 = *(_BYTE *)(a1 + 24);
  v29 = v5;
  v26 = 0;
  v28[0] = v7;
  memset(Storage, 0, sizeof(Storage));
  if ( v7 == 41 )
  {
    DataBuffer = NdisGetDataBuffer(a3, 0x28u, Storage, 1u, 0);
    NetioAdvanceNetBuffer(a3, 0x28u);
    v12 = DataBuffer[6];
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(a3, 0x14u, Storage, 1u, 0);
    v13 = 4 * (*DataBuffer & 0xF);
    v14 = v13;
    if ( v13 > 0x14u )
    {
      DataBuffer = NdisGetDataBuffer(a3, v13, v35, 1u, 0);
    }
    NetioAdvanceNetBuffer(a3, v14);
    v12 = DataBuffer[9];
    v5 = v29;
  }
  v27 = v12;
  v30 = DataBuffer;
  while ( v12 != 51 )
  {
    v15 = *(void (__fastcall **)(__int64, _NET_BUFFER *, unsigned __int8 *, unsigned __int8 *, _BYTE **, char *))(a1 + 72LL * v12 + 528);
    if ( !v15 )
    {
      if ( v26 )
      {
        ExFreePoolWithTag(DataBuffer, 0);
      }
      return 3221226011LL;
    }
    v15(a2, a3, &v27, v28, &v30, &v26);
    DataBuffer = v30;
    if ( !v30 )
    {
      return 3221225626LL;
    }
    v12 = v27;
  }
  v31 = 0LL;
  v32 = 0;
  result = IppPerformDeferredAhProcessing(a1, a2, DataBuffer, v26, v28[0], 51);
  if ( (int)result < 0 )
  {
    return result;
  }
  v17 = (UCHAR *)NdisGetDataBuffer(a3, 0xCu, &v31, 1u, 0);
  result = IpSecAhProcessData(v5, v17, 0xCu);
  if ( (int)result < 0 )
  {
    return result;
  }
  result = IpSecAhProcessAuthenticationData(v5, a4);
  if ( (int)result < 0 )
  {
    return result;
  }
  NetioAdvanceNetBuffer(a3, a4 + 12);
  if ( !a3->DataLength )
  {
LABEL_39:
    NetioAdvanceNetBuffer(a3, a5);
    return 0LL;
  }
  CurrentMdl = a3->CurrentMdl;
  CurrentMdlOffset = a3->CurrentMdlOffset;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  if ( !MappedSystemVa )
  {
    return 3221225626LL;
  }
  DataLength = a3->DataLength;
  ByteCount = DataLength;
  if ( DataLength >= CurrentMdl->ByteCount - (int)CurrentMdlOffset )
  {
    ByteCount = CurrentMdl->ByteCount - CurrentMdlOffset;
  }
  if ( !ByteCount )
  {
    v24 = v29;
LABEL_29:
    while ( DataLength )
    {
      CurrentMdl = CurrentMdl->Next;
      ByteCount = DataLength;
      if ( DataLength >= CurrentMdl->ByteCount )
      {
        ByteCount = CurrentMdl->ByteCount;
      }
      if ( ByteCount )
      {
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
        {
          v25 = (UCHAR *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          v25 = (UCHAR *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        if ( v25 )
        {
          v23 = v25;
          goto LABEL_26;
        }
        return 3221225626LL;
      }
    }
    goto LABEL_39;
  }
  v23 = (UCHAR *)&MappedSystemVa[CurrentMdlOffset];
  v24 = v29;
LABEL_26:
  result = IpSecAhProcessData(v24, v23, ByteCount);
  if ( (int)result >= 0 )
  {
    DataLength -= ByteCount;
    goto LABEL_29;
  }
  return result;
}
