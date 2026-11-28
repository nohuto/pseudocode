/*
 * XREFs of ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180013418
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000E210 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall StringSd::SetGroup(StringSd *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (int)StringBuffer::Append(this, L"G:") < 0 )
    return 2147500037LL;
  if ( (int)StringBuffer::Append(this, L"SY") < 0 )
    return (unsigned int)-2147467259;
  return v3;
}
