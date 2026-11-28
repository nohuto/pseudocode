/*
 * XREFs of ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x1803BF190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x18016D46A (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1803BF5AC (-_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1803BF830 (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 */

int __fastcall CACLIShellFolder::Next(CACLIShellFolder *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  int result; // eax
  WCHAR psz[520]; // [rsp+20h] [rbp-438h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0;
  *a3 = 0LL;
  if ( (*((_BYTE *)this + 636) & 0x40) != 0 && !CACLIShellFolder::_NextNamespaceExtension(this, psz, (unsigned int)a3) )
    goto LABEL_11;
  if ( !*((_QWORD *)this + 8) )
  {
    CACLIShellFolder::_TryNextPath(this);
    if ( !*((_QWORD *)this + 8) )
      return 1;
  }
  result = CACLIShellFolder::_GetNextWrapper(this, psz);
  if ( !result )
  {
LABEL_11:
    result = SHStrDupW(psz, a3);
    if ( !result )
    {
      if ( a4 )
        *a4 = 1;
    }
  }
  return result;
}
