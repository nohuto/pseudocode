/*
 * XREFs of PathGetLongPathName @ 0x18024BC80
 * Callers:
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180025D9C (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 */

__int64 __fastcall PathGetLongPathName(const WCHAR *a1, WCHAR *a2, DWORD a3)
{
  unsigned int v4; // ebx
  DWORD LongPathNameW; // eax

  v4 = 0;
  LongPathNameW = GetLongPathNameW(a1, a2, a3);
  if ( LongPathNameW )
  {
    if ( LongPathNameW > a3 )
      return (unsigned int)-2147024774;
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v4;
}
