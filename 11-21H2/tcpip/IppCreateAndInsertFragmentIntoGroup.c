/*
 * XREFs of IppCreateAndInsertFragmentIntoGroup @ 0x1C0192F88
 * Callers:
 *     IppAddFragmentToGroup @ 0x1C0192D34 (IppAddFragmentToGroup.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppIncreaseReassemblySize @ 0x1C018E988 (IppIncreaseReassemblySize.c)
 *     IppReassemblyInsertFragment @ 0x1C018EE44 (IppReassemblyInsertFragment.c)
 *     IppFindLocationInFragmentGroup @ 0x1C01933AC (IppFindLocationInFragmentGroup.c)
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
  _DWORD *v10; // rbx
  __int64 v12; // r13
  SIZE_T v13; // r15
  __int64 v14; // rbp
  int v15; // r8d
  int v16; // edx
  unsigned int v17; // r12d
  __int64 result; // rax
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // r8
  _QWORD *v24; // rsi
  const wchar_t *v25; // r9
  __int64 v26; // r15
  __int64 v27; // rcx
  __int64 v28; // r10
  struct _MDL *v29; // rcx
  SIZE_T v30; // rbx
  __int64 v31; // rax
  __int16 v32; // r10
  __int64 *v33; // rdx
  int v34; // r10d
  char v35; // r11
  char v36; // [rsp+20h] [rbp-78h]
  int v37; // [rsp+20h] [rbp-78h]
  KIRQL v38; // [rsp+28h] [rbp-70h]
  int v39; // [rsp+28h] [rbp-70h]
  __int64 v40; // [rsp+38h] [rbp-60h]
  __int64 v41; // [rsp+40h] [rbp-58h] BYREF
  __int64 v42; // [rsp+48h] [rbp-50h] BYREF
  __int64 v43; // [rsp+50h] [rbp-48h]
  __int64 *v45; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v46; // [rsp+B0h] [rbp+18h]

  v46 = a3;
  v9 = *(_QWORD *)(a2 + 48);
  v10 = a9;
  v12 = *(_QWORD *)(a3 + 8);
  v13 = 0LL;
  v14 = a7;
  v15 = a5;
  v16 = a7;
  v40 = (__int64)a9;
  v41 = 0LL;
  v17 = *(unsigned __int8 *)(v9 + 8);
  v38 = NewIrql;
  v36 = a6;
  v45 = 0LL;
  HIDWORD(v43) = 0;
  *a9 = 16;
  result = IppFindLocationInFragmentGroup(a1, v16, v15, a4, v36, v38, (__int64)&v45, v40);
  v19 = result;
  if ( (int)result >= 0 )
  {
    if ( *(_DWORD *)(v14 + 168) == 1 )
    {
      v20 = 64LL;
    }
    else
    {
      v13 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v12 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v20 = v13 + *(unsigned int *)(v12 + 24) + 16LL;
    }
    v43 = 0LL;
    v42 = 1LL;
    v21 = ExAllocatePool3(64LL, v20, 1701990473LL, &v42, 1);
    v23 = 0LL;
    v24 = (_QWORD *)v21;
    if ( !v21 )
    {
      if ( byte_1C0219083 < 0 )
      {
        v25 = L"fragment (IPNG)";
LABEL_14:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v23, v25);
        goto LABEL_15;
      }
      goto LABEL_15;
    }
    if ( *(_DWORD *)(v14 + 168) == 1 )
    {
      v26 = v46;
      v19 = NetioRetreatNetBufferList(v46, v17, 0LL, v22);
      if ( v19 < 0 )
      {
        *v10 = 13;
        goto LABEL_16;
      }
      LOBYTE(v39) = 1;
      LOBYTE(v37) = 1;
      v24[2] = NetioAllocateAndReferenceVacantNetBufferList(v26, 0LL, 0LL, 0LL, v37, v39);
      NetioAdvanceNetBufferList(v26, v17);
      v27 = v24[2];
      if ( !v27 )
      {
        if ( byte_1C0219083 < 0 )
        {
          v25 = L"fragment NBL for grouping (IPNG)";
          goto LABEL_14;
        }
LABEL_15:
        v19 = -1073741670;
        *v10 = 3;
LABEL_16:
        KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 48), NewIrql);
        if ( v24 )
          ExFreePoolWithTag(v24, 0);
        return (unsigned int)v19;
      }
      NetioAdvanceNetBufferList(v27, v17);
    }
    else
    {
      v28 = *(unsigned int *)(v12 + 24);
      v29 = (struct _MDL *)(v21 + 16);
      *(_QWORD *)(v21 + 16) = 0LL;
      *(_WORD *)(v21 + 26) = 0;
      v30 = v13 + v21 + 16;
      *(_DWORD *)(v21 + 56) = v28;
      v31 = ((_WORD)v13 + (_WORD)v21 + 16) & 0xFFF;
      v29->ByteOffset = v31;
      v29->StartVa = (PVOID)(v30 & 0xFFFFFFFFFFFFF000uLL);
      v29->Size = 8 * (((unsigned __int64)(v31 + v28 + 4095) >> 12) + 6);
      MmBuildMdlForNonPagedPool(v29);
      RtlCopyMdlToBuffer(*(_QWORD *)(v12 + 8), *(unsigned int *)(v12 + 16), v30, *(unsigned int *)(v12 + 24), &v41);
    }
    v32 = a5;
    v33 = v45;
    *v24 = 0LL;
    *((_WORD *)v24 + 5) = v32;
    *((_WORD *)v24 + 4) = a4;
    IppReassemblyInsertFragment(v14, v33, (__int64)v24);
    *(_DWORD *)(v14 + 124) += a4;
    if ( a6 != v35 )
      *(_DWORD *)(v14 + 120) = a4 + v34;
    IppIncreaseReassemblySize(a1 + 22320, v14, *(_DWORD *)(v12 + 24) + 256, *(_DWORD *)(v12 + 24));
    return (unsigned int)v19;
  }
  return result;
}
