/*
 * XREFs of ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x18042E9E4
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18042D330 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0742 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x18042F37C (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseCurrentDir(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        const unsigned __int16 *a2,
        int *a3)
{
  __int64 result; // rax
  unsigned int v7; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rax

  result = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( (int)result >= 0 )
  {
    v8 = this[9];
    if ( v8 )
      return CShellUrl::_ParseRelativePidl((CShellUrl *)this, a2, a3, v7, v8, 1, 1);
    else
      return 2147500037LL;
  }
  return result;
}
