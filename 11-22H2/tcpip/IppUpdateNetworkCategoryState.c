/*
 * XREFs of IppUpdateNetworkCategoryState @ 0x1C0092EE8
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C00927D4 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C009343C (IppNotifyInterfaceChange.c)
 *     IppSetAoAcWolStateHelper @ 0x1C0093958 (IppSetAoAcWolStateHelper.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0094488 (IppDeferNetworkStateUpdateProcessing.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0qqqqqqj_EtwWriteTransfer @ 0x1C017FDAC (McTemplateK0qqqqqqj_EtwWriteTransfer.c)
 */

_UNKNOWN **__fastcall IppUpdateNetworkCategoryState(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        char a6,
        _BYTE *a7)
{
  _UNKNOWN **result; // rax
  int v9; // r12d
  int v10; // r13d
  unsigned int v12; // r14d
  char v13; // r15
  char v14; // al
  char v15; // al
  bool v16; // zf
  __int64 *v17; // rsi
  _QWORD *v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // esi
  char v24; // al
  char v25; // cl
  bool v26; // zf
  char v27; // al
  char v28; // al
  _QWORD v29[2]; // [rsp+58h] [rbp-21h] BYREF
  int v30; // [rsp+68h] [rbp-11h]
  int v31; // [rsp+6Ch] [rbp-Dh]
  __int128 v32; // [rsp+78h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+47h] BYREF

  result = &retaddr;
  v9 = a4;
  v10 = a3;
  v12 = 0;
  *a7 = 0;
  v32 = 0LL;
  if ( a2 == -1 && (_DWORD)a4 == -1 && (_DWORD)a3 == -1 && !a6 )
    return result;
  v29[1] = 0LL;
  v29[0] = 0LL;
  v30 = 0;
  v31 = 16;
  if ( a2 != -1 )
  {
    v12 = 1;
    v13 = NetioNcmFastCheckIsAoAcCapable(a1, 0LL, a3, a4);
    IppSetAoAcWolStateHelper(a1, a7);
    if ( a2 )
    {
      v23 = a2 - 1;
      if ( v23 )
      {
        if ( v23 != 1 )
          goto LABEL_12;
        *(_DWORD *)(a1 + 56) = 3;
        if ( v13 )
          goto LABEL_12;
        v24 = *(_BYTE *)(a1 + 428);
        if ( (v24 & 4) == 0 )
        {
          *(_BYTE *)(a1 + 428) = v24 | 4;
          *a7 |= 1u;
        }
        v15 = *(_BYTE *)(a1 + 428);
        v25 = v15 & 1;
        if ( (v15 & 8) == 0 )
        {
          v16 = v25 == 0;
LABEL_11:
          if ( v16 )
            goto LABEL_12;
          v27 = v15 & 0xFE;
LABEL_46:
          *(_BYTE *)(a1 + 428) = v27;
          *a7 |= 2u;
          goto LABEL_12;
        }
        v26 = v25 == 0;
      }
      else
      {
        *(_DWORD *)(a1 + 56) = 2;
        if ( v13 )
          goto LABEL_12;
        v28 = *(_BYTE *)(a1 + 428);
        if ( (v28 & 4) == 0 )
        {
          *(_BYTE *)(a1 + 428) = v28 | 4;
          *a7 |= 1u;
        }
        v15 = *(_BYTE *)(a1 + 428);
        v26 = (v15 & 1) == 0;
      }
      if ( !v26 )
        goto LABEL_12;
      v27 = v15 | 1;
      goto LABEL_46;
    }
    *(_DWORD *)(a1 + 56) = 1;
    if ( !v13 )
    {
      v14 = *(_BYTE *)(a1 + 428);
      if ( (v14 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 428) = v14 & 0xFB;
        *a7 |= 1u;
      }
      v15 = *(_BYTE *)(a1 + 428);
      v16 = (v15 & 1) == 0;
      goto LABEL_11;
    }
  }
LABEL_12:
  if ( v10 != -1 )
  {
    v31 = 168;
    ++v12;
    *(_DWORD *)(a1 + 952) = v10;
  }
  if ( v9 != -1 )
  {
    v31 = 188;
    ++v12;
    *(_DWORD *)(a1 + 956) = v9;
  }
  v17 = (__int64 *)(a1 + 936);
  if ( a6 )
  {
    v19 = *v17;
    v31 = 192;
    v20 = v19 - *a5;
    if ( !v20 )
      v20 = *(_QWORD *)(a1 + 944) - a5[1];
    if ( v20 )
    {
      v21 = *a5 - v32;
      if ( !v21 )
        v21 = a5[1] - *((_QWORD *)&v32 + 1);
      if ( v21 )
      {
        v22 = *(unsigned int *)(a1 + 56);
        v32 = *(_OWORD *)a5;
        IppDeferNetworkStateUpdateProcessing(&v32, v22, a1, 0LL);
      }
      *(_OWORD *)v17 = *(_OWORD *)a5;
    }
    ++v12;
  }
  if ( (byte_1C022174B & 4) != 0 )
    McTemplateK0qqqqqqj_EtwWriteTransfer(
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_QWORD *)a1,
      a3,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_DWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 952),
      *(_DWORD *)(a1 + 956),
      a1 + 936);
  v18 = v29;
  if ( v12 > 1 )
    LODWORD(v18) = 0;
  return (_UNKNOWN **)IppNotifyInterfaceChange(a1, 0, 0, (_DWORD)v18, 8);
}
