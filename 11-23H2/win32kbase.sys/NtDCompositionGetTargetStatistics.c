/*
 * XREFs of NtDCompositionGetTargetStatistics
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?QueryTargetStats@CConnection@DirectComposition@@QEAA_N_KAEBUtagCOMPOSITION_TARGET_ID@@PEAUtagCOMPOSITION_TARGET_STATS@@@Z
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     memset
 */

__int64 __fastcall NtDCompositionGetTargetStatistics(unsigned __int64 *a1, ULONG64 a2, unsigned __int64 a3)
{
  int v4; // ebx
  unsigned __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  DirectComposition::CConnection *DefaultConnection; // rdi
  __int128 v11; // [rsp+28h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-A0h]
  int v13; // [rsp+40h] [rbp-98h]
  __int128 v14; // [rsp+48h] [rbp-90h]
  __int64 v15; // [rsp+58h] [rbp-80h]
  int v16; // [rsp+60h] [rbp-78h]
  _OWORD v17[6]; // [rsp+70h] [rbp-68h] BYREF

  v4 = 0;
  v5 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  if ( a1 && a2 )
  {
    if ( a1 + 1 < a1 || (unsigned __int64)(a1 + 1) > MmUserProbeAddress )
    {
      a1 = (unsigned __int64 *)MmUserProbeAddress;
    }
    v5 = *a1;
    if ( a2 + 28 < a2 || a2 + 28 > MmUserProbeAddress )
    {
      a2 = MmUserProbeAddress;
    }
    v14 = *(_OWORD *)a2;
    v15 = *(_QWORD *)(a2 + 16);
    v16 = *(_DWORD *)(a2 + 24);
    v11 = v14;
    v12 = v15;
    v13 = v16;
  }
  else
  {
    v4 = -1073741811;
  }
  if ( v4 >= 0 )
  {
    KeEnterCriticalRegion();
    DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v7, v6, v8);
    if ( DefaultConnection )
    {
      memset(v17, 0, 0x48uLL);
      if ( DirectComposition::CConnection::QueryTargetStats(
             DefaultConnection,
             v5,
             (const struct tagCOMPOSITION_TARGET_ID *)&v11,
             (struct tagCOMPOSITION_TARGET_STATS *)v17) )
      {
        if ( a3 + 72 < a3 || a3 + 72 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        *(_OWORD *)a3 = v17[0];
        *(_OWORD *)(a3 + 16) = v17[1];
        *(_OWORD *)(a3 + 32) = v17[2];
        *(_OWORD *)(a3 + 48) = v17[3];
        *(_QWORD *)(a3 + 64) = *(_QWORD *)&v17[4];
      }
      else
      {
        v4 = -1073741275;
      }
      DirectComposition::CConnection::Release(DefaultConnection);
    }
    else
    {
      v4 = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v4;
}
