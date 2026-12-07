/*
 * XREFs of DplWrapProtect
 * Callers:
 *     EfsInitFekProtection
 *     EfsKeyControl
 * Callees:
 *     __security_check_cookie
 *     DplWrapDeriveKey
 *     EfspTraceLogAssert
 *     memmove
 *     memset
 *     RtlULongToUShort
 *     RtlUShortAdd
 */

__int64 __fastcall DplWrapProtect(
        UCHAR *a1,
        ULONG a2,
        void *a3,
        ULONG a4,
        void *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  UCHAR *v9; // r13
  ULONG v10; // esi
  UCHAR *Pool2; // r8
  __int64 v12; // rcx
  signed int Property; // ebx
  int v14; // edx
  unsigned int v15; // r8d
  ULONG v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // r9d
  unsigned int v19; // r10d
  int v20; // eax
  int v21; // eax
  PUCHAR v22; // r12
  int v23; // r8d
  int v24; // r9d
  USHORT *v25; // rdi
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  USHORT *v29; // rdx
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  UCHAR *v32; // rbx
  ULONG v33; // r12d
  PVOID v34; // rax
  ULONG cbOutput; // r8d
  unsigned int v36; // eax
  __int64 v37; // rdi
  PVOID v38; // rax
  int v39; // r8d
  PVOID v40; // r8
  PVOID v41; // r8
  UCHAR *pbSecret; // [rsp+58h] [rbp-E0h]
  PUCHAR v44; // [rsp+60h] [rbp-D8h]
  ULONG cbInput; // [rsp+68h] [rbp-D0h] BYREF
  int v46; // [rsp+6Ch] [rbp-CCh]
  UCHAR pbOutput[4]; // [rsp+70h] [rbp-C8h] BYREF
  ULONG ulOperand; // [rsp+74h] [rbp-C4h]
  BCRYPT_HASH_HANDLE phHash; // [rsp+78h] [rbp-C0h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+80h] [rbp-B8h] BYREF
  unsigned int Size; // [rsp+88h] [rbp-B0h]
  ULONG Size_4; // [rsp+8Ch] [rbp-ACh]
  PVOID P; // [rsp+90h] [rbp-A8h]
  PVOID v54; // [rsp+98h] [rbp-A0h]
  ULONG pcbResult; // [rsp+A0h] [rbp-98h] BYREF
  unsigned int v56; // [rsp+A4h] [rbp-94h]
  PUCHAR pbInput; // [rsp+A8h] [rbp-90h]
  UCHAR *v58; // [rsp+B0h] [rbp-88h]
  UCHAR *v59; // [rsp+B8h] [rbp-80h]
  PUCHAR v60; // [rsp+C0h] [rbp-78h]
  unsigned int *v61; // [rsp+C8h] [rbp-70h]
  void *Src; // [rsp+D0h] [rbp-68h]
  void *v63; // [rsp+D8h] [rbp-60h]
  PUCHAR v64; // [rsp+E0h] [rbp-58h]
  UCHAR pbIV[16]; // [rsp+E8h] [rbp-50h] BYREF

  ulOperand = a4;
  Src = a3;
  Size_4 = a2;
  v60 = a1;
  v63 = a5;
  Size = a6;
  v61 = a8;
  *(_OWORD *)pbIV = 0LL;
  pbSecret = 0LL;
  v9 = 0LL;
  v58 = 0LL;
  phKey = 0LL;
  P = 0LL;
  cbInput = 0;
  phHash = 0LL;
  v54 = 0LL;
  v44 = 0LL;
  v10 = 0;
  v46 = 0;
  *(_DWORD *)pbOutput = 0;
  pcbResult = 0;
  if ( !a1 || !a2 )
  {
    v39 = 497;
    goto LABEL_79;
  }
  if ( !a3 || !a4 )
  {
    v39 = 504;
    goto LABEL_79;
  }
  if ( !a5 || !a6 || !a7 || !a8 )
  {
    v39 = 513;
LABEL_79:
    Property = -1073741811;
    EfspTraceLogAssert((__int64)a8, 9, v39, -1073741811);
    goto LABEL_36;
  }
  Pool2 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'KsfE');
  pbSecret = Pool2;
  if ( !Pool2 )
  {
    Property = -1073741670;
    goto LABEL_39;
  }
  v9 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'KsfE');
  v58 = v9;
  if ( !v9 )
  {
    goto LABEL_40;
  }
  Property = BCryptGetProperty(hObject, L"HashDigestLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property < 0 )
  {
LABEL_36:
    v22 = v44;
LABEL_37:
    Pool2 = pbSecret;
    goto LABEL_81;
  }
  v14 = a4 & 0xF;
  v15 = a4 + (v14 != 0 ? 16 - v14 : 0);
  if ( v15 < a4 )
  {
    v15 = -1;
    cbInput = -1;
    Property = -1073741675;
    v16 = -1;
  }
  else
  {
    cbInput = a4 + (v14 != 0 ? 16 - v14 : 0);
    Property = 0;
    v16 = cbInput;
  }
  if ( Property < 0 )
  {
    v23 = 576;
LABEL_44:
    v24 = Property;
LABEL_46:
    EfspTraceLogAssert(v12, 9, v23, v24);
    goto LABEL_36;
  }
  if ( ulOperand > v16 )
  {
    v16 = ulOperand;
  }
  v17 = v16 + 32;
  v18 = -1;
  if ( v17 >= 0x20 )
  {
    v18 = v17;
  }
  Property = v17 < 0x20 ? 0xC0000095 : 0;
  if ( v17 < 0x20 )
  {
    v23 = 607;
    goto LABEL_44;
  }
  v12 = v18 + *(_DWORD *)pbOutput;
  v19 = -1;
  if ( (unsigned int)v12 >= v18 )
  {
    v19 = v18 + *(_DWORD *)pbOutput;
  }
  v56 = v19;
  Property = (unsigned int)v12 < v18 ? 0xC0000095 : 0;
  if ( (unsigned int)v12 < v18 )
  {
    v23 = 614;
    goto LABEL_44;
  }
  v10 = -1;
  if ( Size < 0xFFFFFFFC )
  {
    v10 = Size + 4;
  }
  v46 = v10;
  Property = Size >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( Size >= 0xFFFFFFFC )
  {
    v23 = 635;
    goto LABEL_44;
  }
  v20 = v10 + 16;
  if ( v10 + 16 < v10 )
  {
    v10 = -1;
    v46 = -1;
    Property = -1073741675;
  }
  else
  {
    v10 += 16;
    v46 = v20;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v23 = 642;
    goto LABEL_44;
  }
  v21 = v10 + v15;
  if ( v10 + v15 < v10 )
  {
    v10 = -1;
    v46 = -1;
    Property = -1073741675;
  }
  else
  {
    v10 += v15;
    v46 = v21;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v23 = 649;
    goto LABEL_44;
  }
  if ( v19 > *v61 )
  {
    if ( *v61 )
    {
      Property = -1073741789;
    }
    *v61 = v19;
    goto LABEL_36;
  }
  v44 = (PUCHAR)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'KsfE');
  if ( !v44 )
  {
LABEL_40:
    Property = -1073741670;
    goto LABEL_36;
  }
  *(_DWORD *)a7 = 1048592;
  *(_WORD *)(a7 + 4) = 16;
  v25 = (USHORT *)(a7 + 6);
  v26 = RtlUShortAdd(0x10u, 0x10u, (USHORT *)(a7 + 6));
  Property = v26;
  if ( v26 < 0 )
  {
    v24 = v26;
    v23 = 703;
    goto LABEL_46;
  }
  v27 = RtlULongToUShort(ulOperand, (USHORT *)(a7 + 8));
  Property = v27;
  if ( v27 < 0 )
  {
    v24 = v27;
    v23 = 710;
    goto LABEL_46;
  }
  v28 = RtlULongToUShort(cbInput, (USHORT *)(a7 + 10));
  Property = v28;
  if ( v28 < 0 )
  {
    v24 = v28;
    v23 = 717;
    goto LABEL_46;
  }
  v30 = RtlUShortAdd(*v25, *v29, (USHORT *)(a7 + 12));
  Property = v30;
  if ( v30 < 0 )
  {
    v24 = v30;
    v23 = 724;
    goto LABEL_46;
  }
  v31 = RtlULongToUShort(*(ULONG *)pbOutput, (USHORT *)(a7 + 14));
  Property = v31;
  if ( v31 < 0 )
  {
    v24 = v31;
    v23 = 731;
    goto LABEL_46;
  }
  v59 = (UCHAR *)(a7 + *(unsigned __int16 *)(a7 + 2));
  v32 = v59;
  pbInput = (PUCHAR)(a7 + *v25);
  v64 = (PUCHAR)(a7 + *(unsigned __int16 *)(a7 + 12));
  v33 = ulOperand;
  memmove(pbInput, Src, ulOperand);
  Property = BCryptGenRandom(0LL, v32, 0x10u, 2u);
  if ( Property < 0 )
  {
    goto LABEL_36;
  }
  Property = DplWrapDeriveKey(v60, Size_4, "DplWrap-Enc-AES-CBC", 0x14u, (__int64)pbSecret);
  if ( Property < 0 )
  {
    goto LABEL_36;
  }
  v34 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)cbKeyObject, 'KsfE');
  P = v34;
  if ( !v34 )
  {
    goto LABEL_40;
  }
  Property = BCryptGenerateSymmetricKey(hAlgorithm, &phKey, (PUCHAR)v34, cbKeyObject, pbSecret, 0x20u, 0);
  Pool2 = pbSecret;
  memset(pbSecret, 0, 0x20uLL);
  if ( Property >= 0 )
  {
    cbOutput = cbInput;
    if ( cbInput > v33 )
    {
      memset(&pbInput[v33], 0, cbInput - v33);
      cbOutput = cbInput;
    }
    *(_OWORD *)pbIV = *(_OWORD *)v59;
    Property = BCryptEncrypt(phKey, pbInput, cbOutput, 0LL, pbIV, 0x10u, pbInput, cbOutput, &cbInput, 0);
    v22 = v44;
    if ( Property >= 0 )
    {
      v36 = Size;
      *(_DWORD *)v44 = Size;
      v37 = v36;
      memmove(v44 + 4, v63, v36);
      *(_OWORD *)&v44[v37 + 4] = *(_OWORD *)v59;
      memmove(&v44[v37 + 20], pbInput, cbInput);
      Property = DplWrapDeriveKey(v60, Size_4, "DplWrap-Auth-HMAC-SHA256", 0x19u, (__int64)v9);
      if ( Property >= 0 )
      {
        v38 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)cbHashObject, 'KsfE');
        v54 = v38;
        if ( v38 )
        {
          Property = BCryptCreateHash(hObject, &phHash, (PUCHAR)v38, cbHashObject, v9, 0x20u, 0);
          if ( Property >= 0 )
          {
            Property = BCryptHashData(phHash, v44, v10, 0);
            if ( Property >= 0 )
            {
              Property = BCryptFinishHash(phHash, v64, *(ULONG *)pbOutput, 0);
              memset(v9, 0, 0x20uLL);
              if ( Property >= 0 )
              {
                *v61 = v56;
              }
            }
          }
        }
        else
        {
          Property = -1073741670;
        }
      }
    }
    goto LABEL_37;
  }
LABEL_39:
  v22 = v44;
LABEL_81:
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x20uLL);
    ExFreePoolWithTag(Pool2, 'KsfE');
  }
  if ( v9 )
  {
    memset(v9, 0, 0x20uLL);
    ExFreePoolWithTag(v9, 'KsfE');
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  v40 = P;
  if ( P )
  {
    memset(P, 0, (unsigned int)cbKeyObject);
    ExFreePoolWithTag(v40, 'KsfE');
  }
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
    phHash = 0LL;
  }
  v41 = v54;
  if ( v54 )
  {
    memset(v54, 0, (unsigned int)cbHashObject);
    ExFreePoolWithTag(v41, 'KsfE');
  }
  if ( v22 )
  {
    memset(v22, 0, v10);
    ExFreePoolWithTag(v22, 'KsfE');
  }
  return (unsigned int)Property;
}
