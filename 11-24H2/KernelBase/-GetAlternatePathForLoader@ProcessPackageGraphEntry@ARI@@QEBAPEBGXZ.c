/*
 * XREFs of ?GetAlternatePathForLoader@ProcessPackageGraphEntry@ARI@@QEBAPEBGXZ @ 0x1800C9424
 * Callers:
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800C90D0 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall ARI::ProcessPackageGraphEntry::GetAlternatePathForLoader(
        ARI::ProcessPackageGraphEntry *this)
{
  if ( *((_BYTE *)this + 72) )
    return (const unsigned __int16 *)(*((_QWORD *)this + 8) + 16LL);
  else
    return (const unsigned __int16 *)(*((_QWORD *)this + 7) + 8LL);
}
