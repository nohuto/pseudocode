/*
 * XREFs of UQoSpParseDescriptor @ 0x1C016A7C0
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1C0169B74 (UQoSCreatePolicyInternal.c)
 *     UQoSUpdatePolicyInternal @ 0x1C016A57C (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 *     EQoSNormalizeCharacteristics @ 0x1C01665C0 (EQoSNormalizeCharacteristics.c)
 *     UQoSpCopyIPv4AddressAndPrefix @ 0x1C016A6EC (UQoSpCopyIPv4AddressAndPrefix.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C016A728 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     UQoSpValidateFilterConditions @ 0x1C016AB34 (UQoSpValidateFilterConditions.c)
 *     UQoSpValidateProfileAttributes @ 0x1C016B310 (UQoSpValidateProfileAttributes.c)
 */

__int64 __fastcall UQoSpParseDescriptor(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _DWORD *a6,
        char *a7,
        __int64 a8)
{
  unsigned __int64 v8; // rdi
  int v12; // ebx
  unsigned __int64 v13; // rdx
  unsigned int v14; // r8d
  __int16 v15; // ax
  int v16; // eax
  __int16 v17; // cx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // r10
  int v21; // ebx
  __int16 v22; // ax
  _DWORD *v23; // rdx
  __int64 v24; // r10
  int v25; // ebx
  __int64 v26; // rdx
  __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rax
  __int128 v36; // [rsp+28h] [rbp-59h] BYREF
  __int128 v37; // [rsp+38h] [rbp-49h]
  _QWORD v38[10]; // [rsp+48h] [rbp-39h] BYREF

  v8 = a2;
  memset(v38, 0, 0x48uLL);
  v36 = 0LL;
  v37 = 0LL;
  if ( (unsigned int)v8 < 0x50 || *(_DWORD *)a1 != 1 )
    return 3221225485LL;
  v12 = *(_DWORD *)(a1 + 28);
  v13 = *(_QWORD *)(a1 + 16);
  v14 = *(unsigned __int16 *)(a1 + 24);
  if ( (v12 & 7) == 0 )
    v12 = -1;
  if ( v13 )
  {
    if ( (v14 & 1) != 0 || !(_WORD)v14 || v13 < 0x50 || v13 >= v8 || (int)v8 - (int)v13 < v14 )
      return 3221225485LL;
    *(_QWORD *)(a3 + 8) = v13 + a1;
    if ( v13 + a1 )
      v15 = *(_WORD *)(a1 + 24);
    else
      v15 = 0;
    *(_WORD *)a3 = v15;
    *(_WORD *)(a3 + 2) = v15;
  }
  else
  {
    if ( (_WORD)v14 )
      return 3221225485LL;
    *(_OWORD *)a3 = 0LL;
  }
  if ( (int)UQoSpValidateFilterConditions(a1, (unsigned int)v8, v38) < 0
    || (int)UQoSpValidateProfileAttributes(a1, (unsigned int)v8, &v36) < 0 )
  {
    return 3221225485LL;
  }
  memset(a7, 0, 0x6CuLL);
  *((_DWORD *)a7 + 1) = v12;
  *((_DWORD *)a7 + 2) = *(_DWORD *)(a1 + 32);
  if ( v38[6] )
    v16 = *(_DWORD *)(v38[6] + 16LL);
  else
    v16 = 0;
  *((_DWORD *)a7 + 3) = v16;
  if ( v38[7] )
    v17 = *(_WORD *)(v38[7] + 16LL);
  else
    v17 = 0;
  v18 = v38[8];
  *((_WORD *)a7 + 8) = v17;
  if ( v18 )
    *(_OWORD *)(a7 + 20) = *(_OWORD *)(v18 + 16);
  *((_DWORD *)a7 + 14) |= 1u;
  *((_DWORD *)a7 + 21) |= 1u;
  v19 = v38[1];
  *((_DWORD *)a7 + 9) = 256;
  if ( v19 )
  {
    v21 = *(_DWORD *)(v19 + 16);
    *((_WORD *)a7 + 20) = *(_WORD *)(v19 + 20);
LABEL_36:
    if ( v21 )
    {
      v25 = v21 - 1;
      if ( v25 )
      {
        if ( v25 == 1 )
          *((_DWORD *)a7 + 9) = 17;
        else
          *((_DWORD *)a7 + 9) = 256;
      }
      else
      {
        *((_DWORD *)a7 + 9) = 6;
      }
    }
    goto LABEL_42;
  }
  v20 = v38[0];
  if ( v38[0] )
  {
    v21 = *(_DWORD *)(v38[0] + 16LL);
    v22 = *(_WORD *)(v38[0] + 20LL);
    if ( v21 )
    {
      v23 = a7 + 52;
      *((_WORD *)a7 + 26) = v22;
      *((_WORD *)a7 + 40) = v22;
      if ( v22 == 2 )
      {
        UQoSpCopyIPv4AddressAndPrefix((_DWORD *)(v20 + 24), v23);
        UQoSpCopyIPv4AddressAndPrefix((_DWORD *)(v24 + 48), (_DWORD *)a7 + 20);
      }
      else if ( v22 == 23 )
      {
        UQoSpCopyIPv6AddressAndPrefix(v20 + 24, (__int64)v23);
        UQoSpCopyIPv6AddressAndPrefix(v38[0] + 48LL, (__int64)(a7 + 80));
        v20 = v38[0];
      }
      *((_WORD *)a7 + 21) = *(_WORD *)(v20 + 44);
      *((_WORD *)a7 + 22) = *(_WORD *)(v20 + 46);
      *((_WORD *)a7 + 23) = *(_WORD *)(v20 + 68);
      *((_WORD *)a7 + 24) = *(_WORD *)(v20 + 70);
      goto LABEL_36;
    }
  }
LABEL_42:
  if ( v38[4] )
  {
    v26 = v38[4] + 16LL;
    *a6 = v38[5];
  }
  else
  {
    v26 = 0LL;
    *a6 = 0;
  }
  *a5 = v26;
  if ( v38[2] )
  {
    *(_QWORD *)(a4 + 8) = v38[2] + 16LL;
    v27 = v38[3];
    *(_WORD *)a4 = v38[3];
    *(_WORD *)(a4 + 2) = v27 + 2;
  }
  else
  {
    *(_OWORD *)a4 = 0LL;
  }
  v28 = *((_QWORD *)&v36 + 1);
  *(_WORD *)a8 = -256;
  *(_BYTE *)(a8 + 2) = -1;
  *(_DWORD *)(a8 + 8) = -1;
  *(_QWORD *)(a8 + 16) = -1LL;
  *(_QWORD *)(a8 + 24) = -1LL;
  *(_QWORD *)(a8 + 32) = -1LL;
  *(_QWORD *)(a8 + 40) = -1LL;
  if ( v28 )
    *(_BYTE *)(a8 + 1) = *(_BYTE *)(v28 + 16);
  if ( (_QWORD)v36 )
    *(_BYTE *)(a8 + 2) = *(_BYTE *)(v36 + 16);
  v29 = v37;
  if ( (_QWORD)v37 )
  {
    *(_DWORD *)(a8 + 8) = *(_DWORD *)(v37 + 16);
    *(_QWORD *)(a8 + 16) = *(_QWORD *)(v29 + 24);
    *(_BYTE *)a8 = 1;
  }
  if ( *((_QWORD *)&v37 + 1) )
  {
    v30 = *(_QWORD *)(*((_QWORD *)&v37 + 1) + 16LL);
    v31 = *(_QWORD *)(*((_QWORD *)&v37 + 1) + 32LL);
    v32 = *(_QWORD *)(*((_QWORD *)&v37 + 1) + 24LL);
    *(_QWORD *)(a8 + 24) = v30;
    *(_QWORD *)(a8 + 32) = v31;
    *(_QWORD *)(a8 + 40) = v32;
    if ( v30 == -1 )
    {
      *(_QWORD *)(a8 + 24) = v31;
      v30 = v31;
    }
    v33 = v31;
    if ( v31 == -1 )
      v33 = v30;
    *(_QWORD *)(a8 + 32) = v33;
    v34 = v32;
    if ( v32 == -1 )
      v34 = v30;
    *(_QWORD *)(a8 + 40) = v34;
  }
  EQoSNormalizeCharacteristics((__int64)a7, a8);
  return 0LL;
}
