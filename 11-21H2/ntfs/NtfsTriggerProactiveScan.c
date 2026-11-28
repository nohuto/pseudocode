/*
 * XREFs of NtfsTriggerProactiveScan @ 0x1C020DCCC
 * Callers:
 *     NtfsDecideCorruption @ 0x1C020A4AC (NtfsDecideCorruption.c)
 *     NtfsForceProactiveScan @ 0x1C020B280 (NtfsForceProactiveScan.c)
 *     NtfsProcessPseudoCorruption @ 0x1C020C98C (NtfsProcessPseudoCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsTriggerFullChkdsk @ 0x1C020DAA8 (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsTriggerProactiveScan(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // ebx
  struct _ERESOURCE *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  BOOL v11; // eax
  __int64 v12; // rax
  int v13; // ecx
  char v15; // [rsp+30h] [rbp-28h]

  v6 = 0;
  v15 = 0;
  v7 = (struct _ERESOURCE *)(a2 + 6864);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6864)) )
  {
    ExAcquireResourceExclusiveLite(v7, 1u);
    v15 = 1;
  }
  if ( !a3 )
  {
    v12 = *(_QWORD *)(a2 + 7184);
    goto LABEL_15;
  }
  v8 = *(unsigned __int16 *)(a2 + 7126);
  v9 = *((unsigned __int16 *)a3 + 3);
  v10 = v9 - v8;
  if ( (unsigned __int16)v8 >= (unsigned __int16)v9 )
    v10 = *(unsigned __int16 *)(a2 + 7126) - v9;
  if ( v10 <= 0x8000 )
  {
    if ( (unsigned __int16)v8 < (unsigned __int16)v9 )
    {
LABEL_13:
      v12 = *a3;
LABEL_15:
      *(_QWORD *)(a2 + 7120) = v12;
      goto LABEL_16;
    }
    v11 = 0;
  }
  else
  {
    v11 = (unsigned __int16)v8 > (unsigned __int16)v9;
  }
  if ( v11 || (_WORD)v8 == (_WORD)v9 && (*(_QWORD *)(a2 + 7120) & 0xFFFFFFFFFFFFuLL) < (*a3 & 0xFFFFFFFFFFFFuLL) )
    goto LABEL_13;
LABEL_16:
  if ( (*(_DWORD *)(a2 + 6968) & 0x5000) != 0 )
  {
    v6 = NtfsTriggerFullChkdsk(a1, a2);
  }
  else if ( (*(_DWORD *)(a2 + 6972) & 4) == 0 )
  {
    v13 = *(_DWORD *)(a2 + 4);
    if ( (v13 & 0x8000823) == 1 && *(_QWORD *)(a2 + 192) )
    {
      if ( (v13 & 0x2000000) != 0 )
      {
        v6 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x420644u);
      }
      else
      {
        NtfsSetVolumeInformationFlags(a1, a2, 0x200u, 0x200u, 0, 0LL);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (v13 & 0x20) != 0 ? -1073741431 : -1073741202, 0x42063Au);
      v6 = (*(_DWORD *)(a2 + 4) & 0x20) != 0 ? -1073741431 : -1073741202;
    }
  }
  if ( v15 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6864));
  return v6;
}
