/*
 * XREFs of ?SetWin32kSilo@@YAPEAU_EJOB@@AEAPEAX@Z
 * Callers:
 *     InitializeWin32kCall
 *     UnloadWin32kCall
 * Callees:
 *     <none>
 */

PESILO __fastcall SetWin32kSilo(void **a1)
{
  PESILO v2; // rbx
  _EJOB *HostSilo; // rax
  __int128 JobInformation; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+40h] [rbp-18h]

  v2 = 0LL;
  if ( PsIsCurrentThreadInServerSilo() )
  {
    JobInformation = 0LL;
    v6 = 0LL;
    if ( ZwQueryInformationJobObject(0LL, JobObjectReserved16Information, &JobInformation, 0x20u, 0LL) >= 0 )
    {
      if ( BYTE12(JobInformation) )
      {
        HostSilo = PsGetHostSilo();
        v2 = PsAttachSiloToCurrentThread(HostSilo);
        *a1 = (void *)*((_QWORD *)&v6 + 1);
      }
    }
  }
  return v2;
}
