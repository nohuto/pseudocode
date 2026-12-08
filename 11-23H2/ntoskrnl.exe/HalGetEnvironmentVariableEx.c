/*
 * XREFs of HalGetEnvironmentVariableEx
 * Callers:
 *     IopGetEnvironmentVariableHal
 *     IoSaveInitialBugCheckProgress
 *     NtQueryDriverEntryOrder
 *     PopSetMemoryOverwriteRequestAction
 *     WheapCheckForAndReportErrorsFromPreviousSession
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     HalEfiGetEnvironmentVariable
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     wcscpy_s
 */

__int64 __fastcall HalGetEnvironmentVariableEx(const wchar_t *a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 v8; // rax
  char v9; // bl
  __int64 v10; // rax
  rsize_t v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  void *v15; // rsp
  void *v16; // rsp
  unsigned int v17; // edx
  unsigned int EnvironmentVariable; // edi
  __int64 result; // rax
  wchar_t Dst[4]; // [rsp+30h] [rbp+0h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp+8h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp+18h] BYREF

  Affinity = 0LL;
  PreviousAffinity = 0LL;
  if ( !HalFirmwareTypeEfi )
  {
    return 3221225474LL;
  }
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a1[v8] );
  v9 = 1;
  v10 = (unsigned int)(v8 + 1);
  if ( (unsigned int)v10 >= 0x100 )
  {
    v10 = 256LL;
  }
  v11 = (unsigned int)v10;
  v12 = 2 * v10;
  v13 = v12 + 15;
  if ( v12 + 15 < v12 )
  {
    v13 = 0xFFFFFFFFFFFFFF0LL;
  }
  v14 = v13 & 0xFFFFFFFFFFFFFFF0uLL;
  v15 = alloca(v14);
  v16 = alloca(v14);
  wcscpy_s(Dst, v11, a1);
  *(_QWORD *)Dst = (unsigned int)*a4;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v9 = 0;
  }
  else
  {
    v17 = KiProcessorIndexToNumberMappingTable[KeGetPcr()->Prcb.Number];
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v17 >> 6);
    Affinity.Mask = 1LL << (v17 & 0x3F);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  }
  EnvironmentVariable = HalEfiGetEnvironmentVariable((__int64)Dst, a2, a5);
  if ( v9 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  result = EnvironmentVariable;
  *a4 = *(_DWORD *)Dst;
  return result;
}
