/*
 * XREFs of ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180011178
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B920 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001AE88 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000E830 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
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
