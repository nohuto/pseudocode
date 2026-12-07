/*
 * XREFs of InitializeWow64OnBoot
 * Callers:
 *     SmpInit
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     CreateRegistryLinksForMachine
 */

__int64 InitializeWow64OnBoot()
{
  int RegistryLinksForMachine; // ecx
  unsigned __int64 v1; // rcx
  unsigned __int64 v2; // rcx
  void *v3; // rsp
  void *v4; // rsp
  ULONG v5; // edx
  __int64 v6; // rdi
  ULONG *v7; // r8
  ULONG SystemInformation[2]; // [rsp+30h] [rbp+0h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp+8h] BYREF

  InputBuffer = 0LL;
  RegistryLinksForMachine = NtQuerySystemInformationEx(
                              SystemSupportedProcessorArchitectures2,
                              &InputBuffer,
                              8u,
                              0LL,
                              0,
                              SystemInformation);
  if ( RegistryLinksForMachine == -1073741789 )
  {
    v1 = SystemInformation[0] + 15LL;
    if ( v1 <= SystemInformation[0] )
    {
      v1 = 0xFFFFFFFFFFFFFF0LL;
    }
    v2 = v1 & 0xFFFFFFFFFFFFFFF0uLL;
    v3 = alloca(v2);
    v4 = alloca(v2);
    RegistryLinksForMachine = NtQuerySystemInformationEx(
                                SystemSupportedProcessorArchitectures2,
                                &InputBuffer,
                                8u,
                                SystemInformation,
                                SystemInformation[0],
                                SystemInformation);
    if ( RegistryLinksForMachine >= 0 )
    {
      v5 = SystemInformation[0];
      LODWORD(v6) = 0;
      if ( LOWORD(SystemInformation[0]) )
      {
        v7 = SystemInformation;
        do
        {
          if ( (v5 & 0x20000) != 0 && (v5 & 0x40000) == 0 && (v5 & 0x100000) != 0 )
          {
            RegistryLinksForMachine = CreateRegistryLinksForMachine(*(_WORD *)v7);
            if ( RegistryLinksForMachine < 0 )
            {
              break;
            }
          }
          v6 = (unsigned int)(v6 + 1);
          v7 = &SystemInformation[v6];
          v5 = *v7;
        }
        while ( (unsigned __int16)*v7 );
      }
    }
  }
  return (unsigned int)RegistryLinksForMachine;
}
