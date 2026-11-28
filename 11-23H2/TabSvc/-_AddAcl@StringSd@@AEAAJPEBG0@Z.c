/*
 * XREFs of ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x1800134C0
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000A4D0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x1800132D0 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000E210 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall StringSd::_AddAcl(StringSd *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !a3 )
    return 2147549183LL;
  if ( a2 && ((int)StringBuffer::Append(this, a2) < 0 || (int)StringBuffer::Append(this, L":") < 0) )
    return 2147500037LL;
  if ( (int)StringBuffer::Append(this, a3) < 0 )
    return (unsigned int)-2147467259;
  return v3;
}
