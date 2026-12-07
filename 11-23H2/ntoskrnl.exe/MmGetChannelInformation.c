/*
 * XREFs of MmGetChannelInformation
 * Callers:
 *     ExpQueryChannelInformation
 *     ExpQueryNumaAvailableMemory
 *     KiPopulateNodeInformation
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     MiAllocatePool
 *     MiGetChannelInformation
 */

__int64 __fastcall MmGetChannelInformation(unsigned __int16 a1, unsigned int a2, _QWORD *a3, size_t *a4)
{
  size_t v6; // rbx
  size_t v7; // rdx
  PVOID Pool; // rax
  size_t Size[2]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE Src[160]; // [rsp+30h] [rbp-C8h] BYREF

  Size[0] = 0LL;
  if ( a2 >= (unsigned __int16)KeNumberNodes )
  {
    return 3221225711LL;
  }
  MiGetChannelInformation(*(_QWORD *)(qword_140C67488 + 8LL * a1), a2, (__int64)Src, Size, Size[0]);
  v6 = Size[0];
  v7 = Size[0];
  *a4 = Size[0];
  Pool = MiAllocatePool(64LL, v7, 0x68506D4Du);
  *a3 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  memmove(Pool, Src, v6);
  return 0LL;
}
