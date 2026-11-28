/*
 * XREFs of ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x1800132D0
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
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
