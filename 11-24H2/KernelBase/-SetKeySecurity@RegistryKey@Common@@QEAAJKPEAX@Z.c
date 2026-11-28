/*
 * XREFs of ?SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z @ 0x1801140BC
 * Callers:
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012070C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x1801564D0 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     RegSetKeySecurity @ 0x1800880D0 (RegSetKeySecurity.c)
 */

LSTATUS __fastcall Common::RegistryKey::SetKeySecurity(HKEY *this, SECURITY_INFORMATION a2, void *a3)
{
  LSTATUS result; // eax

  result = RegSetKeySecurity(*this, a2, a3);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
