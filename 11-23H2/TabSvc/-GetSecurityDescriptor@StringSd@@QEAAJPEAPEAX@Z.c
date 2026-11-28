/*
 * XREFs of ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x1800133B8
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringSd::GetSecurityDescriptor(LPCWSTR *this, void **a2)
{
  unsigned int v2; // ebx
  signed int LastError; // eax

  v2 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(*this, 1u, a2, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v2;
}
