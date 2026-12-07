/*
 * XREFs of SetKeyTable
 * Callers:
 *     EfsEncryptFile
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsGenerateEncryptionContext
 *     SetEfsData
 * Callees:
 *     _guard_dispatch_icall_nop
 *     aeskey
 *     desexpand128to192
 *     deskey
 *     desxkey
 *     EfspTraceLogAssert
 *     memmove
 *     memset
 */

bool __fastcall SetKeyTable(unsigned int *a1, _DWORD *a2, unsigned int *a3)
{
  __int64 v6; // r10
  __int64 v7; // r11
  char v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r9
  unsigned int KeySize; // eax
  char *v12; // r9
  UCHAR *pbSecret; // rbx
  ULONG v14; // r9d
  BCRYPT_ALG_HANDLE v15; // rcx
  unsigned int v17; // eax
  char *v18; // r9
  _BYTE v19[40]; // [rsp+40h] [rbp-28h] BYREF

  if ( a1[1] != a3[1] )
  {
    EfspTraceLogAssert((__int64)a1, 2, 977, -1073741823);
  }
  if ( a1[1] != a3[1] )
  {
    return 0;
  }
  *(_OWORD *)(a1 + 14) = *(_OWORD *)(a3 + 10);
  v6 = *((_QWORD *)a3 + 2);
  *((_QWORD *)a1 + 4) = v6;
  v7 = *((_QWORD *)a3 + 3);
  *((_QWORD *)a1 + 5) = v7;
  v8 = *((_BYTE *)a3 + 32);
  *((_BYTE *)a1 + 48) = v8;
  v9 = a3[1];
  switch ( a3[1] )
  {
    case 0x6601u:
      goto LABEL_40;
    case 0x6603u:
      if ( byte_1C00ACCC5 )
      {
        if ( *a1 < 0x1D7 )
        {
          return 0;
        }
        memset(a1 + 116, 0, *a1 - 471LL);
      }
      if ( qword_1C00ACCE8 )
      {
        qword_1C00ACCE8(a1 + 20, a3 + 14);
        return 1;
      }
      return 0;
    case 0x6604u:
      if ( byte_1C00ACCC5 )
      {
        if ( *a1 < 0xE7 )
        {
          return 0;
        }
        memset(a1 + 56, 0, *a1 - 231LL);
      }
      desexpand128to192(a3 + 14, (__int64)v19);
      desxkey((__int64)(a1 + 20), (__int64)v19);
      return 1;
  }
  v10 = 10LL;
  if ( a3[1] == 26126 || a3[1] == 26128 )
  {
    v17 = a1[20];
    if ( v17 != 1 )
    {
      if ( v17 == 2 )
      {
        if ( (_DWORD)v9 != 26126 )
        {
          v10 = 14LL;
        }
        aeskey((__int64)(a1 + 22), a3 + 14, v10, v10);
        return 1;
      }
      return 0;
    }
    if ( v6 && v7 )
    {
      *a2 = 2 - (v8 != 0);
    }
    a1[24] = dword_1C00ACC88;
    a1[25] = *a3;
    *((_QWORD *)a1 + 14) = a1 + 34;
    v18 = (char *)a1 + (((_DWORD)cbKeyObject + 7) & 0xFFFFFFF8) + 136;
    *((_QWORD *)a1 + 15) = v18;
    *((_QWORD *)a1 + 16) = &v18[((_DWORD)Size + 7) & 0xFFFFFFF8];
    a1[26] = dword_1C00ACCC0;
    if ( *a3 > (unsigned int)Size )
    {
      return 0;
    }
    pbSecret = (UCHAR *)(a3 + 14);
    memmove(v18, a3 + 14, *a3);
    v14 = cbKeyObject;
    v15 = hAlgorithm;
    return BCryptGenerateSymmetricKey(v15, (BCRYPT_KEY_HANDLE *)a1 + 11, *((PUCHAR *)a1 + 14), v14, pbSecret, *a3, 0) >= 0;
  }
  if ( a3[1] != 536897040 && a3[1] != 1073767952 )
  {
LABEL_40:
    if ( byte_1C00ACCC5 )
    {
      if ( *a1 < 0xD7 )
      {
        return 0;
      }
      memset(a1 + 52, 0, *a1 - 215LL);
    }
    deskey(a1 + 20, a3 + 14);
    return 1;
  }
  if ( a1[20] == 1 )
  {
    if ( v6 )
    {
      if ( v7 )
      {
        *a2 = 2 - (v8 != 0);
      }
    }
    a1[24] = 512;
    a1[25] = *a3;
    *((_QWORD *)a1 + 14) = a1 + 34;
    v12 = (char *)a1 + ((dword_1C00ACC98 + 7) & 0xFFFFFFF8) + 136;
    *((_QWORD *)a1 + 15) = v12;
    *((_QWORD *)a1 + 16) = &v12[((_DWORD)Size + 7) & 0xFFFFFFF8];
    a1[26] = dword_1C00ACCC0;
    if ( *a3 > (unsigned int)Size )
    {
      return 0;
    }
    pbSecret = (UCHAR *)(a3 + 14);
    memmove(v12, a3 + 14, *a3);
    v14 = dword_1C00ACC98;
    v15 = qword_1C00ACC90;
    return BCryptGenerateSymmetricKey(v15, (BCRYPT_KEY_HANDLE *)a1 + 11, *((PUCHAR *)a1 + 14), v14, pbSecret, *a3, 0) >= 0;
  }
  if ( a1[20] != 3 )
  {
    return 0;
  }
  KeySize = XboxCryptoGetKeySize(v9);
  memmove(a1 + 22, a3 + 14, KeySize);
  return 1;
}
