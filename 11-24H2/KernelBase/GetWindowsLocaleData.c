/*
 * XREFs of GetWindowsLocaleData @ 0x180040058
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     GetLocHashNode @ 0x18003FE90 (GetLocHashNode.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowsLocaleData(int a1)
{
  int v1; // r9d
  int i; // r8d
  int v3; // eax
  int v4; // edx
  int v5; // eax

  v1 = 0;
  for ( i = (unsigned __int16)word_1803AFC8C - 1; v1 <= i; i = v5 )
  {
    v3 = (i + v1) / 2;
    v4 = a1 - *(_DWORD *)(qword_1803AFCA0 + 8LL * v3);
    if ( a1 == *(_DWORD *)(qword_1803AFCA0 + 8LL * v3) )
      return qword_1803AFC98 + *(unsigned __int16 *)(qword_1803AFCA0 + 8LL * v3 + 4) * (unsigned __int16)word_1803AFC90;
    if ( v4 >= 0 )
      v1 = v3 + 1;
    v5 = v3 - 1;
    if ( v4 >= 0 )
      v5 = i;
  }
  return 0LL;
}
