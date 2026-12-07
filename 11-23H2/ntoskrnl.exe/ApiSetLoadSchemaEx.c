/*
 * XREFs of ApiSetLoadSchemaEx
 * Callers:
 *     ApiSetLoadSchemaWithExtensions
 *     ApiSetpLoadSchemaExtension
 * Callees:
 *     ApiSetpFindImageSection
 *     ApiSetpLoadSchemaImage
 *     ExAllocatePool2
 *     memmove
 *     ZwUnmapViewOfSection
 */

__int64 __fastcall ApiSetLoadSchemaEx(UNICODE_STRING *a1, _QWORD *a2, SIZE_T *a3)
{
  int v5; // ebx
  const char *ImageSection; // rax
  SIZE_T v7; // rsi
  char *v8; // r14
  PVOID Pool2; // rax
  PVOID v10; // rbp
  ULONG_PTR v12[5]; // [rsp+20h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+68h] [rbp+20h] BYREF

  v12[0] = 0LL;
  BaseAddress = 0LL;
  v5 = ApiSetpLoadSchemaImage((__int64)a1, a1, &BaseAddress, v12);
  if ( v5 >= 0 )
  {
    ImageSection = ApiSetpFindImageSection(BaseAddress);
    if ( ImageSection )
    {
      v7 = *((unsigned int *)ImageSection + 4);
      v8 = (char *)BaseAddress + *((unsigned int *)ImageSection + 5);
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'hcSA');
      v10 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, v8, v7);
        *a2 = v10;
        *a3 = v7;
      }
      else
      {
        v5 = -1073741801;
      }
    }
    else
    {
      v5 = -1073741701;
    }
  }
  if ( BaseAddress )
  {
    ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
  }
  return (unsigned int)v5;
}
