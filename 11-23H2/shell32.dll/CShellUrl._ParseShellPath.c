/*
 * XREFs of ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z
 *     DPA_GetPtr
 */

__int64 __fastcall CShellUrl::_ParseShellPath(HDPA *this, WCHAR *a2, int *a3)
{
  int CanContinue; // ebx
  int *v7; // rax
  int v8; // ebp
  int v9; // edi
  ITEMIDLIST *Ptr; // rax
  __int64 v11; // r9

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    v7 = (int *)this[10];
    CanContinue = -2147467259;
    if ( v7 )
    {
      v8 = *v7;
    }
    else
    {
      v8 = 0;
    }
    v9 = 0;
    do
    {
      if ( v9 >= v8 )
      {
        break;
      }
      Ptr = (ITEMIDLIST *)DPA_GetPtr(this[10], v9);
      if ( Ptr )
      {
        CanContinue = CShellUrl::_ParseRelativePidl((CShellUrl *)this, a2, a3, v11, Ptr, 0, 1);
      }
      ++v9;
    }
    while ( CanContinue < 0 );
  }
  return (unsigned int)CanContinue;
}
