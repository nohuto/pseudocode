/*
 * XREFs of RtlQueryProcessModuleInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     LdrQueryProcessModuleInformationEx
 *     LdrQueryProcessModuleInformationEx2
 *     memset$thunk$772440563353939046
 *     RtlpCommitQueryDebugInfo
 *     RtlpDeCommitQueryDebugInfo
 *     RtlpQueryDebugInfoRemainingSize
 */

__int64 __fastcall RtlQueryProcessModuleInformation(void *a1, unsigned int a2, PRTL_DEBUG_INFORMATION a3)
{
  unsigned __int64 v5; // rdi
  unsigned int v6; // r12d
  unsigned int ProcessModuleInformationEx2; // eax
  unsigned int v8; // r10d
  size_t v9; // r15
  _RTL_DEBUG_INFORMATION *v10; // rcx
  int v11; // r10d
  char *DebugInfo; // rax
  char *v14; // rbx
  int ProcessModuleInformation; // eax
  int v16; // [rsp+60h] [rbp+8h] BYREF
  size_t Size; // [rsp+68h] [rbp+10h] BYREF

  v5 = (a1 == 0LL ? 2 : 0) | (unsigned __int64)((a2 >> 6) & 1);
  v6 = a2 & 0x100;
  if ( (a2 & 0x100) != 0 )
  {
    ProcessModuleInformationEx2 = LdrQueryProcessModuleInformationEx2(a1, v5, 0LL, 0, (int *)&Size);
  }
  else
  {
    ProcessModuleInformationEx2 = LdrQueryProcessModuleInformationEx(a1, v5, 0LL, 0, (unsigned int *)&Size);
  }
  v8 = ProcessModuleInformationEx2;
  if ( ProcessModuleInformationEx2 == -1073741820 )
  {
    v9 = (unsigned int)Size;
    if ( RtlpQueryDebugInfoRemainingSize((__int64)a3) < v9 )
    {
      return (unsigned int)(v11 + 31);
    }
    DebugInfo = RtlpCommitQueryDebugInfo(v10, Size);
    v14 = DebugInfo;
    if ( DebugInfo )
    {
      memset_thunk_772440563353939046(DebugInfo, 0, v9);
      if ( v6 )
      {
        ProcessModuleInformation = LdrQueryProcessModuleInformationEx2(a1, v5, v14, Size, &v16);
      }
      else
      {
        ProcessModuleInformation = LdrQueryProcessModuleInformationEx(
                                     a1,
                                     v5,
                                     (PRTL_PROCESS_MODULES)v14,
                                     Size,
                                     (unsigned int *)&v16);
      }
      if ( ProcessModuleInformation >= 0 )
      {
        a3->Modules = (PRTL_PROCESS_MODULES)v14;
        return 0LL;
      }
      RtlpDeCommitQueryDebugInfo(a3, (__int64)v14, Size);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v8;
}
