/*
 * XREFs of IppUpdateNetworkCategoryState @ 0x1C009AFA0
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C009AABC (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C009B79C (IppNotifyInterfaceChange.c)
 *     IppSetAoAcWolStateHelper @ 0x1C009BDB4 (IppSetAoAcWolStateHelper.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C009C7EC (IppDeferNetworkStateUpdateProcessing.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qqqqqqj_EtwWriteTransfer @ 0x1C017241C (McTemplateK0qqqqqqj_EtwWriteTransfer.c)
 */

__int64 __fastcall IppUpdateNetworkCategoryState(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        _QWORD *a5,
        _BYTE *a6,
        char a7)
{
  __int64 result; // rax
  unsigned int v11; // r14d
  char v12; // al
  bool v13; // zf
  __int64 *v14; // rsi
  _QWORD *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  char v20; // cl
  bool v21; // zf
  char v22; // al
  _QWORD v23[2]; // [rsp+50h] [rbp-21h] BYREF
  int v24; // [rsp+60h] [rbp-11h]
  int v25; // [rsp+64h] [rbp-Dh]
  __int128 v26; // [rsp+70h] [rbp-1h] BYREF

  result = a2;
  v11 = 0;
  v26 = 0LL;
  if ( a2 == -1 && a4 == -1 && a3 == -1 && !a7 )
    return result;
  v23[1] = 0LL;
  v23[0] = 0LL;
  v24 = 0;
  v25 = 16;
  if ( a2 != -1 )
  {
    v11 = 1;
    if ( a2 == 2 )
    {
      v12 = *(_BYTE *)(a1 + 428);
      if ( (v12 & 4) == 0 )
      {
        *(_BYTE *)(a1 + 428) = v12 | 4;
        *a6 |= 1u;
        v12 = *(_BYTE *)(a1 + 428);
      }
      *(_DWORD *)(a1 + 56) = 3;
      v20 = v12 & 1;
      if ( (v12 & 8) == 0 )
      {
        v13 = v20 == 0;
LABEL_12:
        if ( v13 )
          goto LABEL_13;
        v22 = v12 & 0xFE;
LABEL_44:
        *(_BYTE *)(a1 + 428) = v22;
        *a6 |= 2u;
        goto LABEL_13;
      }
      v21 = v20 == 0;
    }
    else
    {
      if ( a2 != 1 )
      {
        if ( a2 )
        {
LABEL_13:
          IppSetAoAcWolStateHelper(a1, a6);
          goto LABEL_14;
        }
        v12 = *(_BYTE *)(a1 + 428);
        if ( (v12 & 4) != 0 )
        {
          *(_BYTE *)(a1 + 428) = v12 & 0xFB;
          *a6 |= 1u;
          v12 = *(_BYTE *)(a1 + 428);
        }
        *(_DWORD *)(a1 + 56) = 1;
        v13 = (v12 & 1) == 0;
        goto LABEL_12;
      }
      v12 = *(_BYTE *)(a1 + 428);
      if ( (v12 & 4) == 0 )
      {
        *(_BYTE *)(a1 + 428) = v12 | 4;
        *a6 |= 1u;
        v12 = *(_BYTE *)(a1 + 428);
      }
      *(_DWORD *)(a1 + 56) = 2;
      v21 = (v12 & 1) == 0;
    }
    if ( !v21 )
      goto LABEL_13;
    v22 = v12 | 1;
    goto LABEL_44;
  }
LABEL_14:
  if ( a3 != -1 )
  {
    v25 = 168;
    ++v11;
    *(_DWORD *)(a1 + 944) = a3;
  }
  if ( a4 != -1 )
  {
    v25 = 188;
    ++v11;
    *(_DWORD *)(a1 + 948) = a4;
  }
  v14 = (__int64 *)(a1 + 928);
  if ( a7 )
  {
    v16 = *v14;
    v25 = 192;
    v17 = v16 - *a5;
    if ( !v17 )
      v17 = *(_QWORD *)(a1 + 936) - a5[1];
    if ( v17 )
    {
      v18 = *a5 - v26;
      if ( !v18 )
        v18 = a5[1] - *((_QWORD *)&v26 + 1);
      if ( v18 )
      {
        v19 = *(unsigned int *)(a1 + 56);
        v26 = *(_OWORD *)a5;
        IppDeferNetworkStateUpdateProcessing(&v26, v19, a1, 0LL);
      }
      *(_OWORD *)v14 = *(_OWORD *)a5;
    }
    ++v11;
  }
  if ( (byte_1C021908B & 4) != 0 )
    McTemplateK0qqqqqqj_EtwWriteTransfer(
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_QWORD *)a1,
      a3,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_DWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 944),
      *(_DWORD *)(a1 + 948),
      a1 + 928);
  v15 = v23;
  if ( v11 > 1 )
    LODWORD(v15) = 0;
  return IppNotifyInterfaceChange(a1, 0, 0, (_DWORD)v15, 8);
}
