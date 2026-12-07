/*
 * XREFs of HalpCorrectErrSrc
 * Callers:
 *     <none>
 * Callees:
 *     HalpCorrectGenericErrSrc
 *     HalpCorrectMachineCheckErrSrc
 *     HalpCorrectNMIErrSrc
 */

__int64 __fastcall HalpCorrectErrSrc(_DWORD *a1, _DWORD *a2)
{
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d
  __int64 v5; // r8

  v2 = a1[2];
  if ( !v2 )
  {
    return HalpCorrectMachineCheckErrSrc(a1, a2);
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return HalpCorrectMachineCheckErrSrc(a1, a2);
  }
  v4 = v3 - 2;
  if ( !v4 )
  {
    return HalpCorrectNMIErrSrc((__int64)a1, a2);
  }
  v5 = (unsigned int)(v4 - 2);
  if ( !(_DWORD)v5 || (_DWORD)v5 == 7 )
  {
    return HalpCorrectGenericErrSrc((__int64)a1, a2, v5);
  }
  else
  {
    return 3221225659LL;
  }
}
