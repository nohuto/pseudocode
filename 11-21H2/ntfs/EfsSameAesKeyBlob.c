/*
 * XREFs of EfsSameAesKeyBlob @ 0x1C029C810
 * Callers:
 *     EfsSameContext @ 0x1C029C974 (EfsSameContext.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     GetKeyBlobBufferEx @ 0x1C0295C68 (GetKeyBlobBufferEx.c)
 */

char __fastcall EfsSameAesKeyBlob(__int64 a1, __int64 a2, int a3)
{
  char v6; // si
  _DWORD *KeyBlobBuffer; // r14
  PNPAGED_LOOKASIDE_LIST *v8; // rbp
  UCHAR *v9; // rbx
  ULONG cbOutput; // r15d
  ULONG v12[4]; // [rsp+40h] [rbp-38h] BYREF
  ULONG pcbResult; // [rsp+98h] [rbp+20h] BYREF

  pcbResult = 0;
  v12[0] = 0;
  v6 = 1;
  KeyBlobBuffer = GetKeyBlobBufferEx(a3, 0, 0);
  if ( !KeyBlobBuffer )
    return 0;
  v8 = (PNPAGED_LOOKASIDE_LIST *)GetKeyBlobBufferEx(a3, 0, 0);
  v9 = (UCHAR *)(v8 + 10);
  if ( !v8
    || (cbOutput = *KeyBlobBuffer - 87,
        BCryptExportKey(
          *(BCRYPT_KEY_HANDLE *)(a1 + 8),
          0LL,
          L"KeyDataBlob",
          (PUCHAR)KeyBlobBuffer + 80,
          cbOutput,
          &pcbResult,
          0) < 0)
    || BCryptExportKey(*(BCRYPT_KEY_HANDLE *)(a2 + 8), 0LL, L"KeyDataBlob", v9, cbOutput, v12, 0) < 0
    || pcbResult != v12[0]
    || memcmp(KeyBlobBuffer + 20, v9, pcbResult) )
  {
    v6 = 0;
  }
  memset(KeyBlobBuffer + 20, 0, pcbResult);
  ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer + 9), KeyBlobBuffer);
  if ( v8 )
  {
    memset(v9, 0, v12[0]);
    ExFreeToNPagedLookasideList(v8[9], v8);
  }
  return v6;
}
