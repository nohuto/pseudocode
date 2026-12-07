/*
 * XREFs of HvlPrepareLivedumpDescriptor
 * Callers:
 *     IopLiveDumpAllocateExtraBuffers
 * Callees:
 *     HvlSetupLiveDumpBuffer
 *     VslSetupLiveDumpBufferInSk
 */

__int64 __fastcall HvlPrepareLivedumpDescriptor(
        char **a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5,
        unsigned __int64 *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  unsigned int v10; // r8d

  v10 = BufferChunkSizeInPages;
  if ( VslVsmEnabled )
  {
    return VslSetupLiveDumpBufferInSk(a1, a2, a3, BufferChunkSizeInPages, a5, a6, a7, a8, a9);
  }
  *a7 = 0LL;
  *a8 = 0LL;
  return HvlSetupLiveDumpBuffer((__int64 *)a1, a2, v10, a5, a6, a9);
}
