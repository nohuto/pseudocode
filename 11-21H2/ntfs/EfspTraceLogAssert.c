/*
 * XREFs of EfspTraceLogAssert @ 0x1C029E1E4
 * Callers:
 *     EfsInitFekProtection @ 0x1C003564C (EfsInitFekProtection.c)
 *     DplWrapProtect @ 0x1C0035930 (DplWrapProtect.c)
 *     EfspDevCryptoSetup @ 0x1C0069674 (EfspDevCryptoSetup.c)
 *     EfsGenerateEncryptionContext @ 0x1C0069780 (EfsGenerateEncryptionContext.c)
 *     EfsResetStreamTransition @ 0x1C0069DD0 (EfsResetStreamTransition.c)
 *     DplWrapDeriveKey @ 0x1C006A8A0 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C006ABD4 (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C006BE20 (EfspConstructNewPfileHeader.c)
 *     EfspIsAesKeyValid @ 0x1C006C1A0 (EfspIsAesKeyValid.c)
 *     SetKeyTable @ 0x1C02960D8 (SetKeyTable.c)
 *     EfsCleanup @ 0x1C0296520 (EfsCleanup.c)
 *     EfsFileControl @ 0x1C0296690 (EfsFileControl.c)
 *     EfsGetEfsStreamInfo @ 0x1C02970E0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0297218 (EfsGetFileAndStreamTransition.c)
 *     EfsKeyControl @ 0x1C0297420 (EfsKeyControl.c)
 *     EfsOpenFile @ 0x1C0297980 (EfsOpenFile.c)
 *     EfsSetEfsStreamInfo @ 0x1C0297F70 (EfsSetEfsStreamInfo.c)
 *     EfsSetStreamTransition @ 0x1C0298170 (EfsSetStreamTransition.c)
 *     EfspFileRequiresEncryption @ 0x1C02985F8 (EfspFileRequiresEncryption.c)
 *     EfspValidateAndParseFsctl @ 0x1C0298DF4 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreate @ 0x1C0299544 (EfspPostCreate.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0299DE8 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsDecryptFile @ 0x1C029AE64 (EfsDecryptFile.c)
 *     EfsEncryptFile @ 0x1C029B2D0 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C029B624 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C029BB8C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C029C074 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C029CB00 (EfsSetEncrypt.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C029CC64 (EfsSetStreamEncryptionStatus.c)
 *     EfspAquirePFileStream @ 0x1C029CD44 (EfspAquirePFileStream.c)
 *     EfspCheckBarePFileHeader @ 0x1C029CD84 (EfspCheckBarePFileHeader.c)
 *     EfspCopyAesKeyBlob @ 0x1C029CE80 (EfspCopyAesKeyBlob.c)
 *     EfspGetHeaderType @ 0x1C029D4A0 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C029D730 (EfspGetSetEfsInfo.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C029DA94 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspGetSetPFileInfo @ 0x1C029DB98 (EfspGetSetPFileInfo.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C029E13C (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C029E2C8 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C029E328 (EfspValidatePFileHeaderMetadata.c)
 *     EfspValidateStreamTransitionMetadata @ 0x1C029E390 (EfspValidateStreamTransitionMetadata.c)
 *     SetEfsData @ 0x1C029E4D8 (SetEfsData.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

void EfspTraceLogAssert()
{
  int v0; // r9d
  int v1; // r10d
  int v2; // r11d
  int v3; // [rsp+30h] [rbp-29h] BYREF
  int v4; // [rsp+34h] [rbp-25h] BYREF
  int v5; // [rsp+38h] [rbp-21h] BYREF
  int v6; // [rsp+3Ch] [rbp-1Dh] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v8; // [rsp+60h] [rbp+7h]
  __int64 v9; // [rsp+68h] [rbp+Fh]
  int *v10; // [rsp+70h] [rbp+17h]
  __int64 v11; // [rsp+78h] [rbp+1Fh]
  int *v12; // [rsp+80h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+2Fh]
  int *v14; // [rsp+90h] [rbp+37h]
  __int64 v15; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1C00A3200 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00A3200, 0x400000000000LL) )
    {
      v6 = v0;
      v8 = &v3;
      v3 = 1;
      v10 = &v4;
      v9 = 4LL;
      v12 = &v5;
      v4 = v2;
      v14 = &v6;
      v11 = 4LL;
      v5 = v1;
      v13 = 4LL;
      v15 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A3200,
        (unsigned __int8 *)dword_1C007D243,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
}
