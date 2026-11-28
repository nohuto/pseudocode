/*
 * XREFs of InstallELAMCertificateInfo @ 0x1800B1CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall InstallELAMCertificateInfo(HANDLE ELAMFile)
{
  int v1; // eax
  BOOL v2; // ebx
  HANDLE SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  SystemInformation = ELAMFile;
  v1 = NtSetSystemInformation(SystemElamCertificateInformation, &SystemInformation, 8u);
  v2 = 0;
  if ( v1 >= 0 )
    return 1;
  sub_18002BF60(v1);
  return v2;
}
