/*
 * XREFs of RtlStringCbCatW @ 0x1C0009D4C
 * Callers:
 *     USBDInternal_BuildServicePath @ 0x1C0009C68 (USBDInternal_BuildServicePath.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x1C0009DC0 (RtlStringCopyWorkerW.c)
 */

NTSTATUS __stdcall RtlStringCbCatW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v3; // rdx
  size_t *v5; // r8
  NTSTRSAFE_PWSTR v6; // rax
  NTSTATUS result; // eax
  size_t v8; // rcx
  size_t v9; // [rsp+20h] [rbp-18h]

  v3 = cbDest >> 1;
  if ( v3 - 1 > 0x7FFFFFFE )
    return -1073741811;
  v5 = (size_t *)v3;
  v6 = pszDest;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    v5 = (size_t *)((char *)v5 - 1);
  }
  while ( v5 );
  result = v5 == 0LL ? 0xC000000D : 0;
  if ( v5 )
    v8 = v3 - (_QWORD)v5;
  else
    v8 = 0LL;
  if ( v5 )
    return RtlStringCopyWorkerW(&pszDest[v8], v3 - v8, v5, pszDest, v9);
  return result;
}
