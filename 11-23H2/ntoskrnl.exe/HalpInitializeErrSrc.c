/*
 * XREFs of HalpInitializeErrSrc
 * Callers:
 *     <none>
 * Callees:
 *     HalpInitializeCmc
 *     HalpInitializeGenericErrorSource
 *     HalpInitializeMce
 *     HalpInitializeNMI
 */

__int64 __fastcall HalpInitializeErrSrc(__int64 a1, _DWORD *a2)
{
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d
  __int64 v5; // r8

  v2 = a2[2];
  if ( !v2 )
  {
    return HalpInitializeMce(a1, a2);
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return HalpInitializeCmc(a1, a2);
  }
  v4 = v3 - 2;
  if ( !v4 )
  {
    return HalpInitializeNMI(a1, (__int64)a2);
  }
  v5 = (unsigned int)(v4 - 2);
  if ( !(_DWORD)v5 || (_DWORD)v5 == 7 )
  {
    return HalpInitializeGenericErrorSource(a1, (__int64)a2, v5);
  }
  else
  {
    return 3221225659LL;
  }
}
