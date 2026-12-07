/*
 * XREFs of ?SetOwner@StringSd@@QEAAJPEBG@Z
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z
 */

__int64 __fastcall StringSd::SetOwner(StringSd *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (int)StringBuffer::Append(this, L"O:") < 0 )
  {
    return 2147500037LL;
  }
  if ( (int)StringBuffer::Append(this, L"SY") < 0 )
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
