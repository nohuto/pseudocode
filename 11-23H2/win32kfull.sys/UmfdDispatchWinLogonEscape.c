/*
 * XREFs of UmfdDispatchWinLogonEscape
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     ??0ExclusiveWinlognRequestLock@@QEAA@XZ
 *     ??1ExclusiveWinlognRequestLock@@QEAA@XZ
 *     ?InitializeUmfdAndRegisterHost@UmfdHostLifeTimeManager@@SAHPEAX@Z
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 */

void __fastcall UmfdDispatchWinLogonEscape(unsigned __int64 a1)
{
  __int64 v1; // rcx
  HANDLE Handle[2]; // [rsp+28h] [rbp-20h]
  unsigned __int64 *v3; // [rsp+58h] [rbp+10h] BYREF

  if ( (a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( a1 + 16 > MmUserProbeAddress || a1 + 16 < a1 )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *(_OWORD *)Handle = *(_OWORD *)a1;
  ExclusiveWinlognRequestLock::ExclusiveWinlognRequestLock((ExclusiveWinlognRequestLock *)&v3);
  v1 = LODWORD(Handle[0]);
  if ( LODWORD(Handle[0]) )
  {
    if ( LODWORD(Handle[0]) == 1 )
    {
      LODWORD(v1) = LODWORD(Handle[1]) != 0;
      UmfdHostLifeTimeManager::TerminateUmfdHost(v1);
    }
  }
  else
  {
    UmfdHostLifeTimeManager::InitializeUmfdAndRegisterHost(Handle[1]);
  }
  ExclusiveWinlognRequestLock::~ExclusiveWinlognRequestLock(&v3);
}
