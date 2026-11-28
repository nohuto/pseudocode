/*
 * XREFs of EfspTraceLogAssert @ 0x1C02AB758
 * Callers:
 *     EfsInitFekProtection @ 0x1C0035A8C (EfsInitFekProtection.c)
 *     DplWrapProtect @ 0x1C0035D70 (DplWrapProtect.c)
 *     EfspDevCryptoSetup @ 0x1C006C9A4 (EfspDevCryptoSetup.c)
 *     EfsGenerateEncryptionContext @ 0x1C006CAB0 (EfsGenerateEncryptionContext.c)
 *     EfsResetStreamTransition @ 0x1C006D020 (EfsResetStreamTransition.c)
 *     DplWrapDeriveKey @ 0x1C006DA80 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C006DDB4 (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C006EEA0 (EfspConstructNewPfileHeader.c)
 *     EfspIsAesKeyValid @ 0x1C006F228 (EfspIsAesKeyValid.c)
 *     SetKeyTable @ 0x1C02A3614 (SetKeyTable.c)
 *     EfsCleanup @ 0x1C02A3A70 (EfsCleanup.c)
 *     EfsFileControl @ 0x1C02A3BE0 (EfsFileControl.c)
 *     EfsGetEfsStreamInfo @ 0x1C02A4660 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C02A4798 (EfsGetFileAndStreamTransition.c)
 *     EfsKeyControl @ 0x1C02A49E0 (EfsKeyControl.c)
 *     EfsOpenFile @ 0x1C02A4F40 (EfsOpenFile.c)
 *     EfsSetEfsStreamInfo @ 0x1C02A55B0 (EfsSetEfsStreamInfo.c)
 *     EfsSetStreamTransition @ 0x1C02A57B0 (EfsSetStreamTransition.c)
 *     EfspFileRequiresEncryption @ 0x1C02A5C40 (EfspFileRequiresEncryption.c)
 *     EfspValidateAndParseFsctl @ 0x1C02A6540 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreate @ 0x1C02A6CE4 (EfspPostCreate.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C02A758C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsDecryptFile @ 0x1C02A8624 (EfsDecryptFile.c)
 *     EfsEncryptFile @ 0x1C02A8A90 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C02A8DEC (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C02A926C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02A9754 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C02AA060 (EfsSetEncrypt.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C02AA1C4 (EfsSetStreamEncryptionStatus.c)
 *     EfspAquirePFileStream @ 0x1C02AA2A4 (EfspAquirePFileStream.c)
 *     EfspCheckBarePFileHeader @ 0x1C02AA2E4 (EfspCheckBarePFileHeader.c)
 *     EfspCopyAesKeyBlob @ 0x1C02AA3E0 (EfspCopyAesKeyBlob.c)
 *     EfspGetHeaderType @ 0x1C02AAA10 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C02AACA0 (EfspGetSetEfsInfo.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C02AB004 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspGetSetPFileInfo @ 0x1C02AB108 (EfspGetSetPFileInfo.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C02AB6B0 (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C02AB914 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C02AB974 (EfspValidatePFileHeaderMetadata.c)
 *     EfspValidateStreamTransitionMetadata @ 0x1C02AB9DC (EfspValidateStreamTransitionMetadata.c)
 *     SetEfsData @ 0x1C02ABB24 (SetEfsData.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgWriteAgg @ 0x1C00258D8 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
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
  _BYTE v16[32]; // [rsp+58h] [rbp-39h] BYREF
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
                   (PEVENT_DATA_DESCRIPTOR)v16);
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
      LOBYTE(v4) = tlgWriteAgg(
                     (__int64)&dword_1C00A71F0,
                     (unsigned __int8 *)dword_1C007FF91,
                     v8,
                     8u,
                     (PEVENT_DATA_DESCRIPTOR)v16);
    }
  }
  return (char)v4;
}
