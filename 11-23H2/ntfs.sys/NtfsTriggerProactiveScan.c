/*
 * XREFs of NtfsTriggerProactiveScan
 * Callers:
 *     NtfsDecideCorruption
 *     NtfsForceProactiveScan
 *     NtfsProcessPseudoCorruption
 * Callees:
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTriggerFullChkdsk
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall NtfsTriggerProactiveScan(int a1, __int64 a2, __int64 *a3)
{
  _LIST_ENTRY *v5; // r12
  unsigned int v6; // esi
  _ERESOURCE *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  _BOOL8 v11; // rax
  __int64 v12; // rax
  int v13; // ecx
  char v15; // [rsp+30h] [rbp-38h]

  v5 = *(_LIST_ENTRY **)&a1;
  v6 = 0;
  v15 = 0;
  v7 = (_ERESOURCE *)(a2 + 6880);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6880)) )
  {
    ExAcquireResourceExclusiveLite(v7, 1u);
    v15 = 1;
  }
  if ( !a3 )
  {
    v12 = *(_QWORD *)(a2 + 7200);
    goto LABEL_14;
  }
  v8 = *(unsigned __int16 *)(a2 + 7142);
  v9 = *((unsigned __int16 *)a3 + 3);
  v10 = v9 - v8;
  if ( (unsigned __int16)v8 >= (unsigned __int16)v9 )
  {
    v10 = *(unsigned __int16 *)(a2 + 7142) - v9;
  }
  if ( v10 <= 0x8000 )
  {
    LODWORD(v11) = (unsigned __int16)v8 < (unsigned __int16)v9;
  }
  else
  {
    v11 = (unsigned __int16)v8 > (unsigned __int16)v9;
  }
  if ( v11 || (_WORD)v8 == (_WORD)v9 && (*(_QWORD *)(a2 + 7136) & 0xFFFFFFFFFFFFuLL) < (*a3 & 0xFFFFFFFFFFFFuLL) )
  {
    v12 = *a3;
LABEL_14:
    *(_QWORD *)(a2 + 7136) = v12;
  }
  if ( (*(_DWORD *)(a2 + 6984) & 0x5000) != 0 )
  {
    v6 = NtfsTriggerFullChkdsk((int)v5, a2);
  }
  else if ( (*(_DWORD *)(a2 + 6988) & 4) == 0 )
  {
    v13 = *(_DWORD *)(a2 + 4);
    if ( (v13 & 0x8000823) == 1 && *(_QWORD *)(a2 + 192) )
    {
      if ( (v13 & 0x2000000) != 0 )
      {
        v6 = -1073741662;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x420644u);
        }
      }
      else
      {
        NtfsSetVolumeInformationFlags(v5, a2, 0x200u, 0x200u, 0, 0LL);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (v13 & 0x20) != 0 ? -1073741431 : -1073741202, 0x42063Au);
      }
      v6 = (*(_DWORD *)(a2 + 4) & 0x20) != 0 ? -1073741431 : -1073741202;
    }
  }
  if ( v15 )
  {
    ExReleaseResourceLite(v7);
  }
  return v6;
}
