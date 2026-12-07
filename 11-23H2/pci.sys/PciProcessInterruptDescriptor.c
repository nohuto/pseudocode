/*
 * XREFs of PciProcessInterruptDescriptor
 * Callers:
 *     PciProcessStartResources
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     PciReadDeviceConfig
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciProcessInterruptDescriptor(__int64 a1, char *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char v5; // al
  __int64 v7; // rbp
  __int16 v8; // cx
  ULONGLONG v10; // rcx
  PVOID Pool2; // rax
  void *v13; // rcx
  SIZE_T v14; // r15
  PVOID v15; // rax
  PVOID v16; // r14
  unsigned int v17; // eax
  __int64 v18; // [rsp+40h] [rbp-68h] BYREF
  int v19; // [rsp+48h] [rbp-60h]

  v5 = 0;
  v7 = a4;
  v8 = *(_WORD *)(a3 + 2);
  v18 = 0LL;
  v19 = 0;
  if ( (v8 & 2) == 0 )
  {
    *(_DWORD *)a5 = 1;
    if ( *(_DWORD *)(a3 + 8) <= 0xFFu )
    {
      v5 = *(_BYTE *)(a3 + 8);
    }
    *(_BYTE *)(a1 + 908) = v5;
    return 0LL;
  }
  if ( *(_DWORD *)a2 < a4 + 1 )
  {
    return 3221225993LL;
  }
  if ( *(_DWORD *)&a2[88 * a4 + 8] != 3 )
  {
    return 3221225485LL;
  }
  if ( (v8 & 4) != 0 )
  {
    *(_BYTE *)(a5 + 5) = 1;
  }
  if ( *(_DWORD *)(a1 + 1040) == 2 )
  {
    *(_DWORD *)a5 = 2;
    v10 = *(unsigned __int8 *)(a3 + 6);
    *(_OWORD *)(a5 + 16) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a5 + 32) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a5 + 48) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a5 + 64) = *(_OWORD *)(a2 + 56);
    *(_OWORD *)(a5 + 80) = *(_OWORD *)(a2 + 72);
    *(_QWORD *)(a5 + 96) = *((_QWORD *)a2 + 11);
    *(_BYTE *)(a5 + 8) = RtlFindMostSignificantBit(v10);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 1040) != 3 )
  {
    return 3221225485LL;
  }
  if ( a4 >= *(_DWORD *)a2 )
  {
    return 3221225993LL;
  }
  *(_DWORD *)a5 = 3;
  if ( a4 )
  {
    goto LABEL_24;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v18, *(unsigned __int8 *)(a1 + 57), 0xCu);
  if ( (_BYTE)v18 == 17 && (BYTE4(v18) & 7) != 7 )
  {
    Pool2 = *(PVOID *)(a5 + 32);
    if ( !Pool2 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * *(unsigned int *)(a1 + 1044), 'BicP');
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      *(_QWORD *)(a5 + 32) = Pool2;
    }
    memset(Pool2, 0, 4LL * *(unsigned int *)(a1 + 1044));
    v13 = *(void **)(a5 + 40);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 'BicP');
      *(_QWORD *)(a5 + 40) = 0LL;
    }
    v14 = (unsigned int)(88 * *(_DWORD *)a2 + 8);
    v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'BicP');
    v16 = v15;
    if ( v15 )
    {
      memmove(v15, a2, (unsigned int)v14);
      v17 = HIDWORD(v18) & 0xFFFFFFF8;
      *(_QWORD *)(a5 + 40) = v16;
      *(_DWORD *)(a5 + 12) = v17;
      *(_BYTE *)(a5 + 8) = BYTE4(v18) & 7;
LABEL_24:
      *(_DWORD *)(a5 + 24) = v7 + 1;
      if ( (unsigned int)v7 < *(_DWORD *)(a1 + 1044) )
      {
        *(_DWORD *)(*(_QWORD *)(a5 + 32) + 4 * v7) = v7;
      }
      return 0LL;
    }
    return 3221225626LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      7u,
      0xAu,
      (LPGUID)&WPP_f3cab32a45953c916939aee721cdb4f3_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  return 3221225860LL;
}
