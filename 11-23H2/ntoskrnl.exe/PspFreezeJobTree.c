/*
 * XREFs of PspFreezeJobTree
 * Callers:
 *     NtSetInformationJobObject
 *     PspFreezeJobTree
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     memset
 *     PspComputeReportWakeFilter
 *     PspDispatchWakeNotification
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspFreezeJobTree
 */

__int64 __fastcall PspFreezeJobTree(__int64 a1, __int64 a2)
{
  int v4; // r14d
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int v11; // esi
  __int64 v13; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-51h] BYREF
  __int64 v15[2]; // [rsp+48h] [rbp-41h] BYREF
  __int128 v16; // [rsp+58h] [rbp-31h] BYREF
  _OWORD v17[4]; // [rsp+70h] [rbp-19h] BYREF

  v15[1] = 0LL;
  v14[0] = 0LL;
  v16 = 0LL;
  memset(v17, 0, sizeof(v17));
  v15[0] = a2;
  v4 = 0;
  LODWORD(v13) = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 56), 1u);
  v5 = *(_DWORD *)a2;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 1536) & 0x200;
    if ( *(_BYTE *)(a2 + 4) )
    {
      if ( v6 )
      {
        goto LABEL_19;
      }
    }
    else if ( !v6 || ((*(_BYTE *)(a1 + 1540) ^ (unsigned __int8)v5) & 8) == 0 )
    {
      goto LABEL_19;
    }
  }
  if ( (v5 & 4) == 0 )
  {
    goto LABEL_10;
  }
  v7 = *(_DWORD *)(a1 + 1536) & 0x80000;
  if ( *(_BYTE *)(a2 + 5) )
  {
    if ( !v7 )
    {
      goto LABEL_10;
    }
LABEL_19:
    LODWORD(v13) = -1073741811;
    ExReleaseResourceLite((PERESOURCE)(a1 + 56));
    return (unsigned int)v13;
  }
  if ( !v7 )
  {
    goto LABEL_19;
  }
LABEL_10:
  if ( (v5 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 1536) & 0x800) != 0 )
    {
      PspComputeReportWakeFilter((_DWORD *)a1, v14, (__int64 *)(a2 + 8), 1);
      if ( v14[0] )
      {
        v8 = *(_OWORD *)(a1 + 1112);
        v17[0] = *(_OWORD *)(a1 + 1096);
        v9 = *(_OWORD *)(a1 + 1128);
        v17[1] = v8;
        v10 = *(_OWORD *)(a1 + 1144);
        v17[2] = v9;
        v17[3] = v10;
      }
    }
    *(_QWORD *)(a1 + 1168) = *(_QWORD *)(a2 + 8);
  }
  v11 = 5;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    if ( *(_BYTE *)(a2 + 4) )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a1 + 1536), 9u);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 1536), 9u);
    }
    if ( (*(_DWORD *)a2 & 8) == 0 )
    {
      if ( *(_BYTE *)(a2 + 4) )
      {
        _interlockedbittestandset((volatile signed __int32 *)(a1 + 1540), 3u);
      }
      else
      {
        _interlockedbittestandreset((volatile signed __int32 *)(a1 + 1540), 3u);
      }
    }
    v4 = 5;
  }
  if ( (*(_DWORD *)a2 & 4) != 0 )
  {
    if ( *(_BYTE *)(a2 + 5) )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a1 + 1536), 0x13u);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 1536), 0x13u);
    }
  }
  else
  {
    v11 = v4;
    if ( !v4 )
    {
      goto LABEL_32;
    }
  }
  PspEnumJobsAndProcessesInJobHierarchy(
    (_QWORD *)a1,
    (__int64 (__fastcall *)(__int64, __int64))PspSetJobFreezeCountCallback,
    0LL,
    (__int64 (__fastcall *)(_QWORD *, __int64))PspSetProcessFreezeStateCallback,
    (__int64)v15,
    v11);
LABEL_32:
  ExReleaseResourceLite((PERESOURCE)(a1 + 56));
  if ( v11 )
  {
    PspEnumJobsAndProcessesInJobHierarchy(
      (_QWORD *)a1,
      0LL,
      (unsigned int (__fastcall *)(__int64, __int64))PspExecuteJobFreezeThawCallback,
      0LL,
      (__int64)&v13,
      0);
    if ( (int)v13 < 0 )
    {
      *(_DWORD *)a2 &= ~4u;
      LODWORD(v16) = 4;
      BYTE5(v16) = 0;
      PspFreezeJobTree(a1, &v16);
      LODWORD(v13) = 262;
    }
  }
  PspDispatchWakeNotification((PVOID)a1, v14, (__int64)v17);
  return (unsigned int)v13;
}
