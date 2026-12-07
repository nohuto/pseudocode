/*
 * XREFs of ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z
 */

__int64 __fastcall CRecycleBinBase::WillRecycle(WCHAR **this, WCHAR *lpString2)
{
  if ( *((_DWORD *)this + 14) )
  {
    return CRecycleBinBase::_WillRecycle(this, lpString2);
  }
  else
  {
    return 2147500037LL;
  }
}
