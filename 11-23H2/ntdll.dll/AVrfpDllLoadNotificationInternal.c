/*
 * XREFs of AVrfpDllLoadNotificationInternal
 * Callers:
 *     AVrfDllLoadNotification
 *     AVrfpSnapAlreadyLoadedDlls
 * Callees:
 *     _wcsicmp
 *     AVrfpDetectVerifiedExports
 *     AVrfpSnapDllImports
 *     DbgPrint
 */

int __fastcall AVrfpDllLoadNotificationInternal(__int64 a1)
{
  __int64 *v3; // rdi
  _QWORD *v4; // rbp
  int v5; // r14d
  __int64 v6; // rbx

  if ( !AVrfpEnabled )
  {
    return 0;
  }
  v3 = (__int64 *)AVrfpVerifierProvidersList;
  while ( v3 != &AVrfpVerifierProvidersList )
  {
    v4 = (_QWORD *)v3[5];
    v5 = 0;
    v3 = (__int64 *)*v3;
    if ( *v4 )
    {
      v6 = (__int64)v4;
      do
      {
        if ( (*(_BYTE *)(v6 + 8) & 1) == 0 && !wcsicmp(*(const wchar_t **)(a1 + 96), *(const wchar_t **)v6) )
        {
          if ( (AVrfpDebug & 4) != 0 )
          {
            DbgPrint(
              "AVRF: pid 0x%X: found dll descriptor for `%ws' with verified exports \n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              *(_QWORD *)(a1 + 96));
          }
          if ( AVrfpDetectVerifiedExports(v6, a1) )
          {
            *(_DWORD *)(v6 + 8) |= 1u;
          }
        }
        v6 = (__int64)&v4[4 * (unsigned int)++v5];
      }
      while ( *(_QWORD *)v6 );
    }
  }
  return AVrfpSnapDllImports(a1);
}
