/*
 * XREFs of BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___ @ 0x180121204
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x180127E5C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x1801262F4 (_lambda_0c21c4d63fed7423a3052121ba639055_--operator().c)
 */

void __fastcall BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___(
        __int64 a1,
        __int64 a2)
{
  __int64 *k; // rbx
  __int64 v4; // rsi
  __int64 i; // rdi
  __int64 **v6; // rax
  __int64 *j; // rax
  __int64 *v8; // rcx

  k = **(__int64 ***)(a1 + 24);
  while ( !*((_BYTE *)k + 25) )
  {
    v4 = k[6];
    for ( i = k[5]; i != v4; i += 192LL )
      lambda_0c21c4d63fed7423a3052121ba639055_::operator()(a2, i);
    v6 = (__int64 **)k[2];
    if ( *((_BYTE *)v6 + 25) )
    {
      for ( j = (__int64 *)k[1]; !*((_BYTE *)j + 25) && k == (__int64 *)j[2]; j = (__int64 *)j[1] )
        k = j;
      k = j;
    }
    else
    {
      v8 = *v6;
      for ( k = (__int64 *)k[2]; !*((_BYTE *)v8 + 25); v8 = (__int64 *)*v8 )
        k = v8;
    }
  }
}
