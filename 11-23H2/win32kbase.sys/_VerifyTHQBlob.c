/*
 * XREFs of ?_VerifyTHQBlob@@YAHGGPEAE0@Z
 * Callers:
 *     ?CoreSignatureVerify@@YAHGGPEAEPEAK@Z
 * Callees:
 *     ?_HashTHQAText@@YAHPEAEKPEAPEAEPEAK@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall _VerifyTHQBlob(__int16 a1, __int64 a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
  unsigned int v4; // r14d
  char v7; // dl
  NTSTATUS v8; // r9d
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // dl
  char v11; // r8
  USHORT v12; // r10
  PUCHAR pbHash; // [rsp+50h] [rbp-20h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+58h] [rbp-18h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+60h] [rbp-10h] BYREF
  const WCHAR *pPaddingInfo; // [rsp+68h] [rbp-8h] BYREF
  unsigned __int8 v18; // [rsp+90h] [rbp+20h] BYREF
  char v19; // [rsp+91h] [rbp+21h]
  __int16 v20; // [rsp+92h] [rbp+22h]
  ULONG cbHash; // [rsp+98h] [rbp+28h] BYREF

  phAlgorithm = 0LL;
  v4 = 0;
  phKey = 0LL;
  pbHash = 0LL;
  cbHash = 0;
  pPaddingInfo = 0LL;
  v20 = a1;
  v18 = a2;
  LOWORD(a2) = BYTE1(a2);
  v19 = a2;
  if ( !(unsigned int)_HashTHQAText(&v18, a2, &pbHash, &cbHash) )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x1Au,
        &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
    }
    goto LABEL_39;
  }
  v8 = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RSA", L"Microsoft Primitive Provider", 0);
  if ( v8 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v10 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v12 = 27;
    goto LABEL_19;
  }
  v8 = BCryptImportKeyPair(phAlgorithm, 0LL, L"RSAPUBLICBLOB", &phKey, a4, 0x11Bu, 0);
  if ( v8 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v10 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v12 = 28;
LABEL_19:
    WPP_RECORDER_AND_TRACE_SF_D(
      v9->Logger,
      v10,
      v11,
      gRimLog,
      3u,
      1u,
      v12,
      &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
      v8);
    goto LABEL_39;
  }
  pPaddingInfo = L"SHA256";
  v8 = BCryptVerifySignature(phKey, &pPaddingInfo, pbHash, cbHash, a3, 0x100u, 2u);
  if ( v8 >= 0 )
  {
    v4 = 1;
    goto LABEL_39;
  }
  v9 = WPP_GLOBAL_Control;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 29;
    goto LABEL_19;
  }
LABEL_39:
  if ( phAlgorithm )
  {
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
  }
  if ( pbHash )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)pbHash);
  }
  return v4;
}
