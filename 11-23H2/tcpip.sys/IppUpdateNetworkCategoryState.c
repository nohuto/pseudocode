/*
 * XREFs of IppUpdateNetworkCategoryState
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 * Callees:
 *     __security_check_cookie
 *     IppDeferNetworkStateUpdateProcessing
 *     IppNotifyInterfaceChange
 *     IppSetAoAcWolStateHelper
 *     McTemplateK0qqqqqqj_EtwWriteTransfer
 */

int __fastcall IppUpdateNetworkCategoryState(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        char a6,
        _BYTE *a7)
{
  _UNKNOWN **v7; // rax
  int v9; // r12d
  int v10; // r13d
  unsigned int v12; // r14d
  char v13; // r15
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // al
  char v17; // al
  bool v18; // zf
  __int64 *v19; // rsi
  _QWORD *v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // edx
  int v25; // esi
  char v26; // al
  char v27; // cl
  bool v28; // zf
  char v29; // al
  char v30; // al
  __int64 v32; // [rsp+28h] [rbp-51h]
  _QWORD v33[2]; // [rsp+58h] [rbp-21h] BYREF
  int v34; // [rsp+68h] [rbp-11h]
  int v35; // [rsp+6Ch] [rbp-Dh]
  __int128 v36; // [rsp+78h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+47h] BYREF

  v7 = &retaddr;
  v9 = a4;
  v10 = a3;
  v12 = 0;
  *a7 = 0;
  v36 = 0LL;
  if ( a2 == -1 && (_DWORD)a4 == -1 && (_DWORD)a3 == -1 && !a6 )
  {
    return (int)v7;
  }
  v33[1] = 0LL;
  v33[0] = 0LL;
  v34 = 0;
  v35 = 16;
  if ( a2 != -1 )
  {
    v12 = 1;
    v13 = NetioNcmFastCheckIsAoAcCapable(a1, 0LL, a3, a4);
    IppSetAoAcWolStateHelper(a1, a7, v14, v15);
    if ( a2 )
    {
      v25 = a2 - 1;
      if ( v25 )
      {
        if ( v25 != 1 )
        {
          goto LABEL_12;
        }
        *(_DWORD *)(a1 + 56) = 3;
        if ( v13 )
        {
          goto LABEL_12;
        }
        v26 = *(_BYTE *)(a1 + 428);
        if ( (v26 & 4) == 0 )
        {
          *(_BYTE *)(a1 + 428) = v26 | 4;
          *a7 |= 1u;
        }
        v17 = *(_BYTE *)(a1 + 428);
        v27 = v17 & 1;
        if ( (v17 & 8) == 0 )
        {
          v18 = v27 == 0;
LABEL_11:
          if ( v18 )
          {
            goto LABEL_12;
          }
          v29 = v17 & 0xFE;
LABEL_46:
          *(_BYTE *)(a1 + 428) = v29;
          *a7 |= 2u;
          goto LABEL_12;
        }
        v28 = v27 == 0;
      }
      else
      {
        *(_DWORD *)(a1 + 56) = 2;
        if ( v13 )
        {
          goto LABEL_12;
        }
        v30 = *(_BYTE *)(a1 + 428);
        if ( (v30 & 4) == 0 )
        {
          *(_BYTE *)(a1 + 428) = v30 | 4;
          *a7 |= 1u;
        }
        v17 = *(_BYTE *)(a1 + 428);
        v28 = (v17 & 1) == 0;
      }
      if ( !v28 )
      {
        goto LABEL_12;
      }
      v29 = v17 | 1;
      goto LABEL_46;
    }
    *(_DWORD *)(a1 + 56) = 1;
    if ( !v13 )
    {
      v16 = *(_BYTE *)(a1 + 428);
      if ( (v16 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 428) = v16 & 0xFB;
        *a7 |= 1u;
      }
      v17 = *(_BYTE *)(a1 + 428);
      v18 = (v17 & 1) == 0;
      goto LABEL_11;
    }
  }
LABEL_12:
  if ( v10 != -1 )
  {
    v35 = 168;
    ++v12;
    *(_DWORD *)(a1 + 952) = v10;
  }
  if ( v9 != -1 )
  {
    v35 = 188;
    ++v12;
    *(_DWORD *)(a1 + 956) = v9;
  }
  v19 = (__int64 *)(a1 + 936);
  if ( a6 )
  {
    v21 = *v19;
    v35 = 192;
    v22 = v21 - *a5;
    if ( !v22 )
    {
      v22 = *(_QWORD *)(a1 + 944) - a5[1];
    }
    if ( v22 )
    {
      v23 = *a5 - v36;
      if ( !v23 )
      {
        v23 = a5[1] - *((_QWORD *)&v36 + 1);
      }
      if ( v23 )
      {
        v24 = *(_DWORD *)(a1 + 56);
        v36 = *(_OWORD *)a5;
        IppDeferNetworkStateUpdateProcessing(&v36, v24, a1, 0, v32);
      }
      *(_OWORD *)v19 = *(_OWORD *)a5;
    }
    ++v12;
  }
  if ( (unk_1C022270B & 4) != 0 )
  {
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
  }
  v20 = v33;
  if ( v12 > 1 )
  {
    v20 = 0LL;
  }
  LODWORD(v7) = IppNotifyInterfaceChange(a1, 0, 0, (__int64)v20, 8);
  return (int)v7;
}
