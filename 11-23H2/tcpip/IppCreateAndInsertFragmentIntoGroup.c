/*
 * XREFs of IppCreateAndInsertFragmentIntoGroup @ 0x1C01A0E24
 * Callers:
 *     IppAddFragmentToGroup @ 0x1C01A0BD0 (IppAddFragmentToGroup.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppIncreaseReassemblySize @ 0x1C019CA58 (IppIncreaseReassemblySize.c)
 *     IppReassemblyInsertFragment @ 0x1C019CF08 (IppReassemblyInsertFragment.c)
 *     IppFindLocationInFragmentGroup @ 0x1C01A124C (IppFindLocationInFragmentGroup.c)
 */

__int64 __fastcall IppCreateAndInsertFragmentIntoGroup(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        __int64 a7,
        KIRQL NewIrql,
        _DWORD *a9)
{
  __int64 v9; // rax
  __int64 v10; // rsi
  _DWORD *v12; // rbx
  SIZE_T v13; // r12
  __int64 v14; // rbp
  int v15; // r8d
  int v16; // edx
  unsigned int v17; // r13d
  __int64 result; // rax
  int v19; // edi
  int *v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r8
  _QWORD *v25; // rsi
  const wchar_t *v26; // r9
  __int64 v27; // r12
  __int64 v28; // rcx
  __int64 v29; // r10
  struct _MDL *v30; // rcx
  SIZE_T v31; // rbx
  __int64 v32; // rax
  __int16 v33; // r10
  __int64 *v34; // rdx
  int v35; // r10d
  char v36; // r11
  char v37; // [rsp+20h] [rbp-78h]
  int v38; // [rsp+20h] [rbp-78h]
  KIRQL v39; // [rsp+28h] [rbp-70h]
  int v40; // [rsp+28h] [rbp-70h]
  __int64 v41; // [rsp+38h] [rbp-60h]
  __int64 v42; // [rsp+40h] [rbp-58h]
  __int64 v43; // [rsp+48h] [rbp-50h] BYREF
  __int64 v44; // [rsp+50h] [rbp-48h] BYREF
  __int64 v45; // [rsp+58h] [rbp-40h]
  __int64 *v47; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v48; // [rsp+B0h] [rbp+18h]

  v48 = a3;
  v9 = *(_QWORD *)(a2 + 48);
  v10 = *(_QWORD *)(a3 + 8);
  v12 = a9;
  v13 = 0LL;
  v14 = a7;
  v15 = a5;
  v16 = a7;
  v41 = (__int64)a9;
  v43 = 0LL;
  v17 = *(unsigned __int8 *)(v9 + 8);
  v39 = NewIrql;
  v37 = a6;
  v47 = 0LL;
  v42 = v10;
  HIDWORD(v45) = 0;
  *a9 = 16;
  result = IppFindLocationInFragmentGroup(a1, v16, v15, a4, v37, v39, (__int64)&v47, v41);
  v19 = result;
  if ( (int)result >= 0 )
  {
    v20 = (int *)(v10 + 24);
    if ( *(_DWORD *)(v14 + 168) == 1 )
    {
      v21 = 64LL;
    }
    else
    {
      v13 = (MmSizeOfMdl((PVOID)0xFFF, (unsigned int)*v20) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v21 = v13 + (unsigned int)*v20 + 16LL;
    }
    v44 = 1LL;
    v45 = 0LL;
    v22 = ExAllocatePool3(64LL, v21, 1701990473LL, &v44, 1);
    v24 = 0LL;
    v25 = (_QWORD *)v22;
    if ( !v22 )
    {
      if ( byte_1C0222703 < 0 )
      {
        v26 = L"fragment (IPNG)";
LABEL_14:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v24, v26);
        goto LABEL_15;
      }
      goto LABEL_15;
    }
    if ( *(_DWORD *)(v14 + 168) == 1 )
    {
      v27 = v48;
      v19 = NetioRetreatNetBufferList(v48, v17, 0LL, v23);
      if ( v19 < 0 )
      {
        *v12 = 13;
        goto LABEL_16;
      }
      LOBYTE(v40) = 1;
      LOBYTE(v38) = 1;
      v25[2] = NetioAllocateAndReferenceVacantNetBufferList(v27, 0LL, 0LL, 0LL, v38, v40);
      NetioAdvanceNetBufferList(v27, v17);
      v28 = v25[2];
      if ( !v28 )
      {
        if ( byte_1C0222703 < 0 )
        {
          v26 = L"fragment NBL for grouping (IPNG)";
          goto LABEL_14;
        }
LABEL_15:
        v19 = -1073741670;
        *v12 = 3;
LABEL_16:
        KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 48), NewIrql);
        if ( v25 )
          ExFreePoolWithTag(v25, 0);
        return (unsigned int)v19;
      }
      NetioAdvanceNetBufferList(v28, v17);
    }
    else
    {
      v29 = (unsigned int)*v20;
      v30 = (struct _MDL *)(v22 + 16);
      *(_QWORD *)(v22 + 16) = 0LL;
      *(_WORD *)(v22 + 26) = 0;
      v31 = v13 + v22 + 16;
      *(_DWORD *)(v22 + 56) = v29;
      v32 = ((_WORD)v13 + (_WORD)v22 + 16) & 0xFFF;
      v30->ByteOffset = v32;
      v30->StartVa = (PVOID)(v31 & 0xFFFFFFFFFFFFF000uLL);
      v30->Size = 8 * (((unsigned __int64)(v32 + v29 + 4095) >> 12) + 6);
      MmBuildMdlForNonPagedPool(v30);
      RtlCopyMdlToBuffer(*(_QWORD *)(v42 + 8), *(unsigned int *)(v42 + 16), v31, (unsigned int)*v20, &v43);
    }
    v33 = a5;
    v34 = v47;
    *v25 = 0LL;
    *((_WORD *)v25 + 5) = v33;
    *((_WORD *)v25 + 4) = a4;
    IppReassemblyInsertFragment(v14, v34, (__int64)v25);
    *(_DWORD *)(v14 + 124) += a4;
    if ( a6 != v36 )
      *(_DWORD *)(v14 + 120) = a4 + v35;
    IppIncreaseReassemblySize(a1 + 22320, v14, *v20 + 256, *v20);
    return (unsigned int)v19;
  }
  return result;
}
