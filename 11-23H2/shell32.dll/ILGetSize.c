/*
 * XREFs of ILGetSize
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall ILGetSize(LPCITEMIDLIST pidl)
{
  LPCITEMIDLIST v1; // rdx
  UINT result; // eax

  v1 = pidl;
  result = 0;
  if ( pidl )
  {
    result = 2;
    do
    {
      if ( !v1->mkid.cb )
      {
        break;
      }
      result += v1->mkid.cb;
      v1 = (LPCITEMIDLIST)((char *)v1 + v1->mkid.cb);
    }
    while ( v1 );
  }
  return result;
}
