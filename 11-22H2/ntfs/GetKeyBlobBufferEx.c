/*
 * XREFs of GetKeyBlobBufferEx @ 0x1C02A3310
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C006CA70 (EfsGenerateEncryptionContext.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C02A772C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsEncryptFile @ 0x1C02A8C30 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C02A8F8C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSameAesKeyBlob @ 0x1C02A9EFC (EfsSameAesKeyBlob.c)
 *     EfspCopyAesKeyBlob @ 0x1C02AA580 (EfspCopyAesKeyBlob.c)
 *     SetEfsData @ 0x1C02ABCC4 (SetEfsData.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     GetKeyBlobLength @ 0x1C02A3620 (GetKeyBlobLength.c)
 */

_DWORD *__fastcall GetKeyBlobBufferEx(int a1, char a2, int a3)
{
  struct _NPAGED_LOOKASIDE_LIST *v6; // rsi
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
  int v19; // edi
  int v20; // esi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  int v25; // edi
  void *v26; // rax
  void *v27; // rcx

  v6 = 0LL;
  KeyBlobLength = GetKeyBlobLength();
  Size = KeyBlobLength;
  if ( !KeyBlobLength )
    return 0LL;
  if ( a2 )
    goto LABEL_6;
  if ( a1 != 26128 )
  {
    v9 = 268461582;
    if ( a1 == 26126 )
      goto LABEL_7;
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
      v6 = (struct _NPAGED_LOOKASIDE_LIST *)*(i - 1);
      break;
    }
  }
  ExReleaseFastMutex(&stru_1C00ACB18);
  if ( v6 )
  {
    v13 = Size;
    goto LABEL_25;
  }
  v6 = (struct _NPAGED_LOOKASIDE_LIST *)ExAllocateFromNPagedLookasideList(&stru_1C00ACC00);
  v11 = ExAllocateFromPagedLookasideList(&stru_1C00ACB80);
  v12 = v11;
  if ( !v6 )
  {
    if ( v11 )
      ExFreeToPagedLookasideList(&stru_1C00ACB80, v11);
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
  ExInitializeNPagedLookasideList(v6, 0LL, 0LL, 0x200u, Size, 0x6D736645u, 0x1Eu);
  ExAcquireFastMutex(&stru_1C00ACB18);
  v14 = qword_1C00ACB08;
  v15 = (__int64 *)(v12 + 4);
  if ( *(__int64 **)(qword_1C00ACB08 + 8) != &qword_1C00ACB08 )
    __fastfail(3u);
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
          v26 = EfsAesDec_RSA32K;
          v27 = EfsAesEnc_RSA32K;
        }
        else
        {
          *((_QWORD *)v18 + 11) = 0LL;
          v26 = EfsAesDec;
          v27 = EfsAesEnc;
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
        v26 = EfsXtsAesDec;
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
