/*
 * XREFs of _SetMagnificationInputTransform
 * Callers:
 *     ?MagpUpdateInputTransfrom@@YAJPEAU_MAGN_INPUT_TRANSFORM@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     FreeDesktop
 *     MagpRevokeInputTransfrom
 * Callees:
 *     ?ComputeMagnificationFactor@@YAXPEAU_MAGNIFICATION_INPUT_TRANSFORM@@@Z
 *     ?VerifyMagInputDimensions@@YAHPEAU_MAGN_INPUT_TRANSFORM@@@Z
 *     _PostMessage
 *     AcquireMagInputLock
 *     UserSetLastError
 */

__int64 __fastcall SetMagnificationInputTransform(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rsi
  int v4; // edx
  int v5; // edx
  __int64 v6; // rax
  unsigned int v8; // edx
  __int64 v9; // rax
  bool v10; // zf
  __int64 v11; // rax
  __int128 v12; // xmm0
  __m128i v13; // xmm1
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v17; // ecx
  __m128i v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __m128i v23; // [rsp+20h] [rbp-30h] BYREF
  __int128 v24; // [rsp+30h] [rbp-20h]
  __int128 v25; // [rsp+40h] [rbp-10h]

  v1 = *(_DWORD *)(a1 + 32);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v3 = *(_QWORD *)(gptiCurrent + 464LL);
  if ( !v1 )
  {
    if ( !*(_QWORD *)(v3 + 224) )
    {
      if ( !(unsigned int)VerifyMagInputDimensions((const struct tagRECT *)a1) )
      {
        return 0LL;
      }
      v18 = *(__m128i *)a1;
      *(_QWORD *)&v25 = gptiCurrent;
      v19 = *(_OWORD *)(a1 + 16);
      v23 = v18;
      v24 = v19;
      ComputeMagnificationFactor(&v23);
      AcquireMagInputLock();
      v20 = Win32AllocPoolZInit(48LL, 1735226197LL);
      *(_QWORD *)(v3 + 224) = v20;
      if ( !v20 )
      {
        UserSetLastError(14);
        _InterlockedExchange64(&gpMagInputLock, 0LL);
        return 0LL;
      }
      v8 = 804;
      v21 = v24;
      *(__m128i *)v20 = v23;
      v22 = v25;
      *(_OWORD *)(v20 + 16) = v21;
      *(_OWORD *)(v20 + 32) = v22;
      goto LABEL_24;
    }
    goto LABEL_21;
  }
  v4 = v1 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v6 = *(_QWORD *)(v3 + 224);
        if ( !v6 )
        {
          return 0LL;
        }
        if ( gptiCurrent == *(_QWORD *)(v6 + 32) || gptiCurrent == gptiRit )
        {
          AcquireMagInputLock();
          Win32FreePool(*(void **)(v3 + 224));
          v8 = 805;
          *(_QWORD *)(v3 + 224) = 0LL;
LABEL_24:
          _InterlockedExchange64(&gpMagInputLock, 0LL);
          PostMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, v8, 0LL, 0LL);
          return 1LL;
        }
        goto LABEL_21;
      }
LABEL_16:
      v17 = 87;
LABEL_22:
      UserSetLastError(v17);
      return 0LL;
    }
  }
  v9 = *(_QWORD *)(v3 + 224);
  if ( !v9 )
  {
    goto LABEL_16;
  }
  if ( gptiCurrent != *(_QWORD *)(v9 + 32) )
  {
LABEL_21:
    v17 = 5;
    goto LABEL_22;
  }
  if ( !(unsigned int)VerifyMagInputDimensions((const struct tagRECT *)a1) )
  {
    return 0LL;
  }
  v10 = *(_DWORD *)(a1 + 32) == 1;
  v11 = *(_QWORD *)(v3 + 224);
  v12 = *(_OWORD *)(v11 + 32);
  v24 = *(_OWORD *)(v11 + 16);
  v13 = *(__m128i *)a1;
  v25 = v12;
  v23 = v13;
  if ( v10 )
  {
    v24 = *(_OWORD *)(a1 + 16);
  }
  ComputeMagnificationFactor(&v23);
  AcquireMagInputLock();
  v14 = *(_QWORD *)(v3 + 224);
  v15 = v24;
  *(__m128i *)v14 = v23;
  v16 = v25;
  *(_OWORD *)(v14 + 16) = v15;
  *(_OWORD *)(v14 + 32) = v16;
  _InterlockedExchange64(&gpMagInputLock, 0LL);
  return 1LL;
}
