/*
 * XREFs of ?GetCompositorClockInfo@CConnection@DirectComposition@@QEAAJPEAPEAVCCompClockInfo@2@@Z
 * Callers:
 *     NtDCompositionWaitForCompositorClock
 * Callees:
 *     ?Create@CCompClockInfo@DirectComposition@@SAJAEBUtagCOMPOSITION_TARGET_ID@@PEAPEAV12@@Z
 *     ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 *     ?GetPrimaryTargetId@CConnection@DirectComposition@@AEAA_NPEAUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?Release@CCompClockInfo@DirectComposition@@QEAAJXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CConnection::GetCompositorClockInfo(
        DirectComposition::CConnection *this,
        struct DirectComposition::CCompClockInfo **a2,
        __int64 a3)
{
  int v5; // edi
  struct DirectComposition::CProcessData *v6; // rbx
  __int64 v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+38h] [rbp-10h]

  v5 = 0;
  v6 = DirectComposition::CProcessData::Current((__int64)this, (__int64)a2, a3);
  *a2 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v9 = 0LL;
  if ( !v6 || !DirectComposition::CConnection::GetPrimaryTargetId(this, (struct tagCOMPOSITION_TARGET_ID *)&v9) )
  {
    return (unsigned int)-1073741823;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v6 + 5, 0);
  *((_BYTE *)v6 + 48) = 1;
  v7 = *((_QWORD *)v6 + 7);
  if ( !v7 )
  {
LABEL_9:
    v5 = DirectComposition::CCompClockInfo::Create(
           (const struct tagCOMPOSITION_TARGET_ID *)&v9,
           (struct DirectComposition::CCompClockInfo **)v6 + 7);
    if ( v5 < 0 )
    {
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  if ( (_QWORD)v9 != *(_QWORD *)(v7 + 4) )
  {
    DirectComposition::CCompClockInfo::Release((DirectComposition::CCompClockInfo *)v7);
    *((_QWORD *)v6 + 7) = 0LL;
    goto LABEL_9;
  }
  *(_DWORD *)(v7 + 12) = v10;
  if ( !*((_QWORD *)v6 + 7) )
  {
    goto LABEL_9;
  }
LABEL_6:
  _InterlockedIncrement(*((volatile signed __int32 **)v6 + 7));
  *a2 = (struct DirectComposition::CCompClockInfo *)*((_QWORD *)v6 + 7);
LABEL_7:
  DirectComposition::CPushLockCriticalSection::Release((struct DirectComposition::CProcessData *)((char *)v6 + 40));
  return (unsigned int)v5;
}
