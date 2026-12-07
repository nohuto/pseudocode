/*
 * XREFs of PspInitializeFullProcessImageName
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     MiReferenceControlAreaFileWithTag
 *     MiSectionControlArea
 *     ObQueryNameStringMode
 *     PspSetProcessShortName
 */

__int64 __fastcall PspInitializeFullProcessImageName(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // r14
  int v5; // eax
  signed int v6; // edi
  char *v7; // rax
  PVOID v8; // rbx
  PVOID Pool2; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v14[12]; // [rsp+38h] [rbp-C8h] BYREF
  void *Src[34]; // [rsp+50h] [rbp-B0h] BYREF

  memset(Src, 0, sizeof(Src));
  if ( (*(_DWORD *)(a2 + 2172) & 1) != 0 )
  {
    goto LABEL_16;
  }
  if ( a1 )
  {
    v4 = *(_QWORD *)(a1 + 176);
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 1304);
    if ( !v11 )
    {
      goto LABEL_16;
    }
    v12 = MiSectionControlArea(v11);
    v4 = MiReferenceControlAreaFileWithTag(v12, 0x746C6644u);
  }
  *(_OWORD *)v14 = *(_OWORD *)(v4 + 88);
  PspSetProcessShortName(a2, v14);
  LODWORD(NumberOfBytes) = 272;
  v5 = ObQueryNameStringMode((char *)v4, (__int64)Src, 0x110u, &NumberOfBytes, 0);
  v6 = v5;
  if ( v5 == -2147483643 || v5 == -1073741789 || v5 == -1073741820 )
  {
    if ( (unsigned int)NumberOfBytes > 0x110 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'nIsP');
      v8 = Pool2;
      if ( Pool2 )
      {
        v6 = ObQueryNameStringMode((char *)v4, (__int64)Pool2, NumberOfBytes, &NumberOfBytes, 0);
        if ( v6 >= 0 )
        {
          goto LABEL_11;
        }
        ExFreePoolWithTag(v8, 0);
      }
    }
LABEL_16:
    LODWORD(NumberOfBytes) = 16;
    v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'nIsP');
    v6 = v8 == 0LL ? 0xC0000017 : 0;
    goto LABEL_11;
  }
  if ( v5 < 0 )
  {
    goto LABEL_16;
  }
  if ( (unsigned int)(NumberOfBytes - 17) > 0xFF )
  {
    goto LABEL_16;
  }
  v7 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'nIsP');
  v8 = v7;
  if ( !v7 )
  {
    goto LABEL_16;
  }
  *(_OWORD *)v7 = *(_OWORD *)Src;
  *((_QWORD *)v7 + 1) = v7 + 16;
  memmove(v7 + 16, Src[1], WORD1(Src[0]));
LABEL_11:
  *(_QWORD *)(a2 + 1472) = v8;
  return (unsigned int)v6;
}
