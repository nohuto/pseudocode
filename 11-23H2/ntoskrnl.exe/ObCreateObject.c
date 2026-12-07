/*
 * XREFs of ObCreateObject
 * Callers:
 *     CmpCreateRegistryRoot
 *     ExCreateDpcEvent
 *     IopInitializeBuiltinDriver
 *     KiAllocatePrcbThread
 *     MiSectionInitialization
 *     PopPowerRequestCreateCommon
 *     PspAllocatePartition
 *     PspAllocateProcess
 *     SepCreateTokenEx
 * Callees:
 *     ObCreateObjectEx
 */

__int64 __fastcall ObCreateObject(
        char a1,
        _DWORD *a2,
        __int64 a3,
        unsigned __int8 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _QWORD *a9)
{
  __int64 v10; // [rsp+20h] [rbp-38h]

  return ObCreateObjectEx(a1, a2, a3, a4, v10, a6, a7, a8, a9, 0LL);
}
