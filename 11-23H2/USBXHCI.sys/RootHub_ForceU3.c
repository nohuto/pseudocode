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
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 v6; // rbx
  unsigned int *v7; // rsi
  bool v8; // zf
  NTSTATUS result; // eax
  int Ulong; // eax
  int v11; // ebx
  int v12; // ebx
  __int64 v13; // [rsp+28h] [rbp-20h]
  char v14[4]; // [rsp+28h] [rbp-20h]

  v3 = a2 - 1;
  v4 = a1[1];
  v5 = *(_QWORD *)(v4 + 88);
  v6 = a1[6] + 120LL * (unsigned int)(a2 - 1);
  v7 = (unsigned int *)(a1[5] + 16LL * (unsigned int)(a2 - 1));
  if ( *(_BYTE *)(v6 + 13) == 2 )
  {
    v8 = (*(_QWORD *)(v4 + 336) & 0x8000000LL) == 0;
  }
  else
  {
    v8 = (*(_QWORD *)(v4 + 336) & 0x80000LL) == 0;
  }
  if ( v8 || (result = RootHub_ForceU0AndWait(a1, a2), result >= 0) )
  {
    RootHub_AcquireReadModifyWriteLock((__int64)a1, v3);
    *(_BYTE *)(v6 + 18) = 0;
    Ulong = XilRegister_ReadUlong(v5, v7);
    v11 = Ulong;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v14 = Ulong;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xEBu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        *(_DWORD *)v14);
    }
    if ( ((v11 & 2) == 0 || (v11 & 0x1E0u) >= 0x60) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(a1[1] + 72LL),
        3u,
        0xBu,
        0xECu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
    }
    v12 = v11 & 0xE00C200 | 0x10060;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v13) = v12;
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xEDu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v13);
    }
    XilRegister_WriteUlong(v5, v7, v12);
    RootHub_ReleaseReadModifyWriteLock((__int64)a1, v3);
    result = XilRegister_ReadUlong(v5, v7);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v13) = result;
      return WPP_RECORDER_SF_D(
               *(PVOID *)(a1[1] + 72LL),
               4u,
               0xBu,
               0xEEu,
               (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
               v13);
    }
  }
  return result;
}
