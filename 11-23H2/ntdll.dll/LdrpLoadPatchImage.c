/*
 * XREFs of LdrpLoadPatchImage
 * Callers:
 *     LdrHotPatchNotify
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 *     LdrpFreeUnicodeString
 *     LdrpInitializeDllPath
 *     LdrpLoadDllInternal
 *     LdrpLogEtwHotPatchStatus
 *     LdrpLogInternal
 *     RtlReleasePath
 */

__int64 __fastcall LdrpLoadPatchImage(const void *a1)
{
  char *v2; // rbx
  __int64 v4; // [rsp+50h] [rbp-B0h] BYREF
  char *v5; // [rsp+58h] [rbp-A8h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp-A0h] BYREF
  int v7[4]; // [rsp+68h] [rbp-98h] BYREF
  PCWSTR Path[15]; // [rsp+80h] [rbp-80h] BYREF
  char v9; // [rsp+FCh] [rbp-4h]

  LdrpLogInternal(
    (__int64)"minkernel\\ntdll\\ldrapi.c",
    298LL,
    "LdrpLoadPatchImage",
    3,
    "Loading patch image with Base image at: 0x%p\n",
    a1);
  *(_OWORD *)v7 = 0LL;
  LdrpInitializeDllPath(0LL, 0LL, Path);
  LODWORD(v4) = 0;
  LdrpLoadDllInternal(
    (UNICODE_STRING *)v7,
    (__int64)Path,
    268435968,
    9,
    0LL,
    0LL,
    (__int64 *)&BaseAddress,
    (int *)&v4,
    (unsigned __int64)a1);
  v2 = 0LL;
  v5 = 0LL;
  if ( (int)v4 < 0 )
  {
    LdrpFindLoadedDllByHandle((unsigned __int64)a1, (__int64 *)&v5, 0LL);
    v2 = v5;
    LdrpLogEtwHotPatchStatus((unsigned __int16 *)(LdrpImageEntry + 88), (__int64)v5, (unsigned __int16 *)v7, v4, 1);
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrapi.c",
      353LL,
      "LdrpLoadPatchImage",
      0,
      "Failed to load patch image with base address 0x%p. Status: 0x%08lx\n",
      a1,
      v4);
  }
  LdrpFreeUnicodeString((UNICODE_STRING *)v7);
  if ( v9 )
  {
    RtlReleasePath(Path[0]);
  }
  if ( BaseAddress )
  {
    LdrpDereferenceModule((char *)BaseAddress);
  }
  if ( v2 )
  {
    LdrpDereferenceModule(v2);
  }
  LdrpLogInternal((__int64)"minkernel\\ntdll\\ldrapi.c", 368LL, "LdrpLoadPatchImage", 4, "Status: 0x%08lx\n", v4);
  return (unsigned int)v4;
}
