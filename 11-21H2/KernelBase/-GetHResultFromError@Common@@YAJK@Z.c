/*
 * XREFs of ?GetHResultFromError@Common@@YAJK@Z @ 0x1800BEC28
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x1800B02CC (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::GetHResultFromError(Common *this)
{
  if ( (int)this > 0 )
    LODWORD(this) = (unsigned __int16)this | 0x80070000;
  return (unsigned int)this;
}
