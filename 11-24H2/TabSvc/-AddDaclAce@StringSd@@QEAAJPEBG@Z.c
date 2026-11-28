/*
 * XREFs of ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180016B74
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x180024EB0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x180028220 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x180034430 (-Initialize@CPenSession@@UEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringSd::AddDaclAce(StringSd *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx

  if ( *((_BYTE *)this + 16) )
  {
    v3 = 0LL;
  }
  else
  {
    *((_BYTE *)this + 16) = 1;
    v3 = L"D";
  }
  return StringSd::_AddAcl(this, v3, a2);
}
