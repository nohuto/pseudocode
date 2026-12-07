/*
 * XREFs of EfspTraceLogAssert
 * Callers:
 *     DplWrapDeriveKey
 *     DplWrapProtect
 *     DplWrapUnprotect
 *     EfsCleanup
 *     EfsDecryptFile
 *     EfsEncryptFile
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsFileControl
 *     EfsGenerateEncryptionContext
 *     EfsGetEfsStreamInfo
 *     EfsGetFileAndStreamTransition
 *     EfsInitFekProtection
 *     EfsKeyControl
 *     EfsModifyEfsState
 *     EfsOpenFile
 *     EfspAquirePFileStream
 *     EfspCheckBarePFileHeader
 *     EfspConstructNewPfileHeader
 *     EfspCopyAesKeyBlob
 *     EfspDevCryptoSetup
 *     EfspFileRequiresEncryption
 *     EfspGetHeaderType
 *     EfspGetSetEfsInfo
 *     EfspGetSetEfsStreamTransitionMetadata
 *     EfspGetSetPFileInfo
 *     EfspIsAesKeyValid
 *     EfspLocateStreamTransitionMetadata
 *     EfspPostCreate
 *     EfspPostCreatePrepareAndSendFsctl
 *     EfspValidateAndParseFsctl
 *     EfspValidatePFileHeaderLicense
 *     EfspValidatePFileHeaderMetadata
 *     EfspValidateStreamTransitionMetadata
 *     EfsReadEfsData
 *     EfsResetStreamTransition
 *     EfsSetEfsStreamInfo
 *     EfsSetEncrypt
 *     EfsSetStreamEncryptionStatus
 *     EfsSetStreamTransition
 *     SetEfsData
 *     SetKeyTable
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall EfspTraceLogAssert(__int64 a1, int a2, int a3, int a4)
{
  _UNKNOWN **v4; // rax
  __int64 v8; // r8
  int v10; // [rsp+38h] [rbp-59h] BYREF
  int v11; // [rsp+3Ch] [rbp-55h] BYREF
  int v12; // [rsp+40h] [rbp-51h] BYREF
  int v13; // [rsp+44h] [rbp-4Dh] BYREF
  __int64 v14; // [rsp+48h] [rbp-49h] BYREF
  __int64 v15; // [rsp+50h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+58h] [rbp-39h] BYREF
  __int64 *v17; // [rsp+78h] [rbp-19h]
  int v18; // [rsp+80h] [rbp-11h]
  int v19; // [rsp+84h] [rbp-Dh]
  int *v20; // [rsp+88h] [rbp-9h]
  int v21; // [rsp+90h] [rbp-1h]
  int v22; // [rsp+94h] [rbp+3h]
  int *v23; // [rsp+98h] [rbp+7h]
  int v24; // [rsp+A0h] [rbp+Fh]
  int v25; // [rsp+A4h] [rbp+13h]
  int *v26; // [rsp+A8h] [rbp+17h]
  int v27; // [rsp+B0h] [rbp+1Fh]
  int v28; // [rsp+B4h] [rbp+23h]
  int *v29; // [rsp+B8h] [rbp+27h]
  int v30; // [rsp+C0h] [rbp+2Fh]
  int v31; // [rsp+C4h] [rbp+33h]
  __int64 *v32; // [rsp+C8h] [rbp+37h]
  int v33; // [rsp+D0h] [rbp+3Fh]
  int v34; // [rsp+D4h] [rbp+43h]
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  v4 = &retaddr;
  if ( (unsigned int)dword_1C00A7228 > 5 )
  {
    v19 = 0;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v17 = (__int64 *)&v10;
    v20 = &v11;
    v23 = &v12;
    v26 = &v13;
    v11 = a2;
    v12 = a3;
    v10 = 1;
    v18 = 4;
    v21 = 4;
    v24 = 4;
    v13 = a4;
    v27 = 4;
    LOBYTE(v4) = tlgWriteTransfer_EtwWriteTransfer(
                   (__int64)&dword_1C00A7228,
                   (unsigned __int8 *)dword_1C0080032,
                   0LL,
                   0LL,
                   6u,
                   &v16);
  }
  if ( (unsigned int)dword_1C00A71F0 > 5 )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)&dword_1C00A71F0, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v34 = 0;
      v17 = &v14;
      v20 = &v13;
      v23 = &v12;
      v26 = &v11;
      v29 = &v10;
      v32 = &v15;
      v14 = 1LL;
      v18 = 8;
      v13 = 1;
      v21 = 4;
      v12 = a2;
      v24 = 4;
      v11 = a3;
      v27 = 4;
      v10 = a4;
      v30 = 4;
      v15 = 0x1000000LL;
      v33 = 8;
      LOBYTE(v4) = tlgWriteAgg((__int64)&dword_1C00A71F0, (unsigned __int8 *)dword_1C007FF91, v8, 8u, &v16);
    }
  }
  return (char)v4;
}
