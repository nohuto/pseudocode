/*
 * XREFs of CleanupOEMBitmaps
 * Callers:
 *     CreateBitmapStrip
 * Callees:
 *     <none>
 */

__int64 CleanupOEMBitmaps()
{
  _DWORD *v0; // rbx
  __int64 v1; // rdi
  __int64 result; // rax

  v0 = &gOemBitmapSet;
  v1 = 18LL;
  do
  {
    v0[2] = 0;
    v0[3] = 0;
    if ( *(_QWORD *)v0 )
    {
      GreSetBitmapOwner(*(_QWORD *)v0, 2147483650LL);
      result = GreDeleteObject(*(_QWORD *)v0);
      *(_QWORD *)v0 = 0LL;
    }
    v0 += 190;
    --v1;
  }
  while ( v1 );
  return result;
}
