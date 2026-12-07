/*
 * XREFs of RootHub_ForceU3
 * Callers:
 *     RootHub_HandleResumedPorts
 * Callees:
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ForceU0AndWait
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

NTSTATUS __fastcall RootHub_ForceU3(_QWORD *a1, int a2)
{
  unsigned int v3; // ebp
  _QWORD *v4; // r14
  __int64 v5; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r12
  unsigned int *v10; // r15
  NTSTATUS result; // eax
  int Ulong; // eax
  int v13; // ebx
  _QWORD *v14; // rbp
  _QWORD *v15; // r14
  int v16; // ebx
  __int64 v17; // [rsp+28h] [rbp-30h]
  char v18[4]; // [rsp+28h] [rbp-30h]

  v3 = a2 - 1;
  v4 = a1 + 1;
  v5 = a1[1];
  v7 = v4;
  v8 = a1[6] + 120LL * (unsigned int)(a2 - 1);
  v9 = *(_QWORD *)(v5 + 88);
  v10 = (unsigned int *)(a1[5] + 16LL * (unsigned int)(a2 - 1));
  if ( *(_BYTE *)(v8 + 13) == 2 )
  {
    if ( (*(_QWORD *)(v5 + 736) & 0x8000000LL) != 0 )
    {
      result = RootHub_ForceU0AndWait(a1, a2);
      if ( result < 0 )
      {
        return result;
      }
      v7 = a1 + 1;
    }
  }
  else if ( (*(_QWORD *)(v5 + 736) & 0x80000LL) != 0 )
  {
    result = RootHub_ForceU0AndWait(a1, a2);
    if ( result < 0 )
    {
      return result;
    }
  }
  RootHub_AcquireReadModifyWriteLock((__int64)a1, v3);
  *(_BYTE *)(v8 + 18) = 0;
  Ulong = XilRegister_ReadUlong(v9, v10);
  v13 = Ulong;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v18 = Ulong;
    WPP_RECORDER_SF_D(
      *(PVOID *)(*v4 + 72LL),
      4u,
      0xBu,
      0xEEu,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      *(_DWORD *)v18);
  }
  v14 = v7;
  if ( (v13 & 2) == 0 )
  {
    goto LABEL_12;
  }
  v15 = v7;
  if ( (v13 & 0x1E0u) >= 0x60 )
  {
    v14 = a1 + 1;
LABEL_12:
    v15 = v7;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*v7 + 72LL),
        3u,
        0xBu,
        0xEFu,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
      v15 = v14;
    }
  }
  v16 = v13 & 0xE00C200 | 0x10060;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = v16;
    WPP_RECORDER_SF_D(
      *(PVOID *)(*v15 + 72LL),
      4u,
      0xBu,
      0xF0u,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      v17);
  }
  XilRegister_WriteUlong(v9, v10, v16);
  RootHub_ReleaseReadModifyWriteLock((__int64)a1, a2 - 1);
  result = XilRegister_ReadUlong(v9, v10);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = result;
    return WPP_RECORDER_SF_D(
             *(PVOID *)(*v15 + 72LL),
             4u,
             0xBu,
             0xF1u,
             (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
             v17);
  }
  return result;
}
