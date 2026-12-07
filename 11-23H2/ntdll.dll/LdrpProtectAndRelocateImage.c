/*
 * XREFs of LdrpProtectAndRelocateImage
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpLoadCustomNtdll
 *     LdrpRelocateImage
 * Callees:
 *     LdrpGenericExceptionFilter
 *     LdrpLogInternal
 *     LdrpSetProtection
 *     LdrRelocateImageWithBias
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall LdrpProtectAndRelocateImage(char *BaseOfImage)
{
  bool v2; // di
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  NTSTATUS v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  char *v10; // [rsp+48h] [rbp-20h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]

  v2 = 0;
  v10 = BaseOfImage;
  v3 = ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, MemoryWorkingSetExInformation, &v10, 0x10uLL, 0LL);
  if ( v3 < 0 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrfind.c",
      1980LL,
      "LdrpProtectAndRelocateImage",
      0,
      "Querying large page info failed with status 0x%08lx\n",
      v3);
  }
  else if ( (v11 & 1) != 0 )
  {
    v2 = (v11 & 0x800000) != 0;
  }
  if ( !v2 )
  {
    v6 = LdrpSetProtection(BaseOfImage, 0);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 1990LL;
LABEL_12:
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrfind.c",
        v8,
        "LdrpProtectAndRelocateImage",
        0,
        "Changing the protection of the executable at %p failed with status 0x%08lx\n",
        BaseOfImage,
        v6);
      goto LABEL_13;
    }
  }
  v7 = LdrRelocateImageWithBias(BaseOfImage, v4, v5);
  if ( v7 >= 0 && !v2 )
  {
    v6 = LdrpSetProtection(BaseOfImage, 1);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 2014LL;
      goto LABEL_12;
    }
  }
LABEL_13:
  LdrpLogInternal(
    (__int64)"minkernel\\ntdll\\ldrfind.c",
    2054LL,
    "LdrpProtectAndRelocateImage",
    4,
    "Status: 0x%08lx\n",
    v7);
  return (unsigned int)v7;
}
