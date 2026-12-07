/*
 * XREFs of UnloadWin32kCall
 * Callers:
 *     EditionBaseDriverUnloadUninitialize
 * Callees:
 *     ?SetWin32kSilo@@YAPEAU_EJOB@@AEAPEAX@Z
 */

void UnloadWin32kCall()
{
  _EJOB *v0; // rdi
  __int64 v1; // rsi
  __int64 v2; // rbx
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v0 = SetWin32kSilo(&v3);
  if ( off_1C035A190 )
  {
    v1 = 0LL;
    v2 = 0LL;
    do
    {
      if ( (&Win32kApiSetTable)[v2 + 1][5] )
      {
        MmUnloadSystemImage();
        (&Win32kApiSetTable)[v2 + 1][5] = 0LL;
      }
      ++v1;
      v2 = 3 * v1;
    }
    while ( (&Win32kApiSetTable)[3 * v1 + 1] );
  }
  if ( v0 )
  {
    PsDetachSiloFromCurrentThread(v0);
  }
}
