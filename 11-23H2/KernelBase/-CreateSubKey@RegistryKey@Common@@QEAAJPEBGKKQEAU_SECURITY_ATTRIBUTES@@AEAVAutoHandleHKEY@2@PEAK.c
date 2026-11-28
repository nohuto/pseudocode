/*
 * XREFs of ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800ABF04
 * Callers:
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x18000DBA8 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 *     AddExtensionProgId @ 0x1800AA710 (AddExtensionProgId.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18015E1B8 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 */

__int64 __fastcall Common::RegistryKey::CreateSubKey(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        struct _SECURITY_ATTRIBUTES *const a5,
        struct Common::AutoHandleHKEY *a6)
{
  __int64 result; // rax

  if ( (unsigned __int64)(*(_QWORD *)a6 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(*(HKEY *)a6);
  *(_QWORD *)a6 = 0LL;
  result = RegCreateKeyExInternalW(*(_QWORD *)this, a2, 0, 0LL, 0, a3, 0LL, a6, 0LL, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
