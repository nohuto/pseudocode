/*
 * XREFs of GetKeyBlobBufferEx
 * Callers:
 *     EfsEncryptFile
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsGenerateEncryptionContext
 *     EfspCopyAesKeyBlob
 *     EfspPostCreatePrepareAndSendFsctl
 *     EfsSameAesKeyBlob
 *     SetEfsData
 * Callees:
 *     GetKeyBlobLength
 *     memset
 */

_DWORD *__fastcall GetKeyBlobBufferEx(unsigned int a1, char a2, int a3)
{
  _NPAGED_LOOKASIDE_LIST *v6; // rsi
  unsigned int KeyBlobLength; // eax
  SIZE_T Size; // rbp
  int v9; // r14d
  __int64 *i; // rax
  _DWORD *v11; // rax
  _DWORD *v12; // rbx
  size_t v13; // r14
  __int64 v14; // rax
  __int64 *v15; // rbx
  _DWORD *v17; // rax
  _DWORD *v18; // rbx
  unsigned int v19; // edi
  int v20; // esi
  unsigned int v21; // edi
  unsigned int v22; // edi
  unsigned int v23; // edi
  unsigned int v24; // edi
  unsigned int v25; // edi
  __int64 (__fastcall *v26)(int, int, int, int, int); // rax
  __int64 (__fastcall *v27)(__int64, __int64, __int64, __int64 *, __int64, int); // rcx

  v6 = 0LL;
  KeyBlobLength = GetKeyBlobLength(a1);
  Size = KeyBlobLength;
  if ( !KeyBlobLength )
  {
    return 0LL;
  }
  if ( a2 )
  {
    goto LABEL_6;
  }
  if ( a1 != 26128 )
  {
    v9 = 268461582;
    if ( a1 == 26126 )
    {
      goto LABEL_7;
    }
LABEL_6:
    v9 = a1;
    goto LABEL_7;
  }
  v9 = 268461584;
LABEL_7:
  ExAcquireFastMutex(&stru_1C00ACB18);
  for ( i = (__int64 *)qword_1C00ACB08; i != &qword_1C00ACB08; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i - 4) == v9 && *((_DWORD *)i - 3) == (_DWORD)Size )
    {
      v6 = (_NPAGED_LOOKASIDE_LIST *)*(i - 1);
      break;
    }
  }
  ExReleaseFastMutex(&stru_1C00ACB18);
  if ( v6 )
  {
    v13 = Size;
    goto LABEL_25;
  }
  v6 = (_NPAGED_LOOKASIDE_LIST *)ExAllocateFromNPagedLookasideList(&stru_1C00ACC00);
  v11 = ExAllocateFromPagedLookasideList(&stru_1C00ACB80);
  v12 = v11;
  if ( !v6 )
  {
    if ( v11 )
    {
      ExFreeToPagedLookasideList(&stru_1C00ACB80, v11);
    }
    return 0LL;
  }
  if ( !v11 )
  {
    ExFreeToNPagedLookasideList(&stru_1C00ACC00, v6);
    return 0LL;
  }
  *((_QWORD *)v11 + 2) = 0LL;
  *((_QWORD *)v11 + 3) = 0LL;
  *v11 = v9;
  *((_QWORD *)v11 + 1) = v6;
  v11[1] = Size;
  v13 = Size;
  ExInitializeNPagedLookasideList(v6, 0LL, 0LL, 0x200u, Size, 'msfE', 0x1Eu);
  ExAcquireFastMutex(&stru_1C00ACB18);
  v14 = qword_1C00ACB08;
  v15 = (__int64 *)(v12 + 4);
  if ( *(__int64 **)(qword_1C00ACB08 + 8) != &qword_1C00ACB08 )
  {
    __fastfail(3u);
  }
  v15[1] = (__int64)&qword_1C00ACB08;
  *v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  qword_1C00ACB08 = (__int64)v15;
  ExReleaseFastMutex(&stru_1C00ACB18);
LABEL_25:
  v17 = ExAllocateFromNPagedLookasideList(v6);
  v18 = v17;
  if ( v17 )
  {
    memset(v17, 0, v13);
    v18[1] = a1;
    *v18 = Size;
    *((_QWORD *)v18 + 9) = v6;
    v18[6] = a3;
    v19 = a1 - 26113;
    if ( v19 )
    {
      v20 = 2;
      v21 = v19 - 2;
      if ( !v21 )
      {
        *((_QWORD *)v18 + 2) = EfsDes3Enc;
        v26 = EfsDes3Dec;
        goto LABEL_41;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        *((_QWORD *)v18 + 2) = EfsDesXEnc;
        v26 = EfsDesXDec;
        goto LABEL_41;
      }
      v23 = v22 - 10;
      if ( !v23 || (v24 = v23 - 2) == 0 )
      {
        if ( a2 )
        {
          v26 = (__int64 (__fastcall *)(int, int, int, int, int))EfsAesDec_RSA32K;
          v27 = EfsAesEnc_RSA32K;
        }
        else
        {
          *((_QWORD *)v18 + 11) = 0LL;
          v26 = (__int64 (__fastcall *)(int, int, int, int, int))EfsAesDec;
          v27 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, __int64, int))EfsAesEnc;
          v20 = 1;
        }
        v18[20] = v20;
        *((_QWORD *)v18 + 2) = v27;
        goto LABEL_41;
      }
      v25 = v24 - 0x20000000;
      if ( !v25 || v25 == 0x20000000 )
      {
        v18[20] = (unsigned __int8)XboxCryptoSupported() != 0 ? 3 : 1;
        *((_QWORD *)v18 + 11) = 0LL;
        *((_QWORD *)v18 + 2) = EfsXtsAesEnc;
        v26 = (__int64 (__fastcall *)(int, int, int, int, int))EfsXtsAesDec;
LABEL_41:
        *((_QWORD *)v18 + 1) = v26;
        return v18;
      }
    }
    *((_QWORD *)v18 + 2) = EfsDesEnc;
    v26 = EfsDesDec;
    goto LABEL_41;
  }
  return v18;
}
