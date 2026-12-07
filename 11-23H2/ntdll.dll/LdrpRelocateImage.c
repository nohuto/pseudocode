/*
 * XREFs of LdrpRelocateImage
 * Callers:
 *     LdrpCompleteMapModule
 * Callees:
 *     LdrpIsILOnlyImage
 *     LdrpLogDllRelocationEtwEvent
 *     LdrpLogInternal
 *     LdrpProtectAndRelocateImage
 *     RtlpImageDirectoryEntryToDataEx
 */

__int64 __fastcall LdrpRelocateImage(PVOID BaseOfImage, void *a2, __int64 a3, const void **a4)
{
  unsigned int v8; // ebx
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  __int64 v12[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF

  LdrpLogInternal((__int64)"minkernel\\ntdll\\ldrmap.c", 356LL, "LdrpRelocateImage", 3, "DLL name: %wZ\n", a4);
  v8 = 0;
  if ( (*(_BYTE *)(a3 + 22) & 1) != 0 )
  {
    goto LABEL_11;
  }
  v9 = RtlpImageDirectoryEntryToDataEx((unsigned __int64)BaseOfImage, 1, 5u, &v13, v12);
  v10 = v12[0];
  if ( v9 < 0 )
  {
    v10 = 0LL;
  }
  if ( v10 && v13 )
  {
LABEL_11:
    if ( !LdrpIsILOnlyImage((unsigned __int64)BaseOfImage) )
    {
      LdrpLogDllRelocationEtwEvent(a4, *(_RTL_USER_PROCESS_PARAMETERS **)(a3 + 48), BaseOfImage, a2);
      v8 = LdrpProtectAndRelocateImage((char *)BaseOfImage);
    }
  }
  LdrpLogInternal((__int64)"minkernel\\ntdll\\ldrmap.c", 396LL, "LdrpRelocateImage", 4, "Status: 0x%08lx\n", v8);
  return v8;
}
