/*
 * XREFs of LdrpReadMemory
 * Callers:
 *     LdrpGetModuleName
 *     LdrQueryInLoadOrderModuleList
 *     LdrQueryInLoadOrderModuleList32
 *     LdrQueryModuleInfoFromLdrEntry
 *     LdrQueryModuleInfoFromLdrEntry32
 *     LdrQueryNextListEntry
 *     LdrQueryNextListEntry32
 *     LdrQueryProcessModuleInformationEx2
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall LdrpReadMemory(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // [rsp+40h] [rbp+8h]

  result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)a1);
  if ( (int)result >= 0 )
  {
    return a4 != v6 ? 0x8000000D : 0;
  }
  return result;
}
