/*
 * XREFs of _anonymous_namespace_::GetRelaunchPolicyFromActivationResult
 * Callers:
 *     _lambda_ca8ece6d0ba6e230db3589fff51d060c_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IAIRV2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IAIRV2@@@details@wil@@QEAA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall anonymous_namespace_::GetRelaunchPolicyFromActivationResult(int a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v4; // r8
  int *v5; // r9
  unsigned int v6; // ebx
  unsigned int *v8; // rax
  char *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9

  v2 = a2;
  v4 = (unsigned int)tls_index;
  v5 = (int *)*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v6 = 1;
  if ( dword_18098FC30 > v5[4] )
  {
    Init_thread_header(&dword_18098FC30);
    if ( dword_18098FC30 == -1 )
    {
      dword_18098B91C = -2147009295;
      dword_18098B920 = 0;
      byte_18098B924 = 1;
      dword_18098B928 = -2147009287;
      dword_18098B92C = 0;
      byte_18098B930 = 1;
      dword_18098B934 = -2147009280;
      dword_18098B938 = 2;
      byte_18098B93C = 1;
      dword_18098B940 = -2018374645;
      dword_18098B944 = 0;
      byte_18098B948 = 1;
      dword_18098B94C = -2144927148;
      dword_18098B950 = 0;
      byte_18098B954 = 1;
      dword_18098B958 = -2147024891;
      dword_18098B95C = 0;
      byte_18098B960 = 1;
      dword_18098B964 = -2147023728;
      dword_18098B968 = 0;
      byte_18098B96C = 1;
      dword_18098B970 = -2147009290;
      dword_18098B974 = 0;
      byte_18098B978 = 1;
      dword_18098B97C = -2147009284;
      dword_18098B980 = 0;
      byte_18098B984 = 1;
      dword_18098B988 = -2147009296;
      dword_18098B98C = 0;
      byte_18098B990 = 1;
      dword_18098B994 = -2147024894;
      dword_18098B998 = 0;
      byte_18098B99C = 1;
      dword_18098B9A0 = -2144927142;
      dword_18098B9A4 = 2;
      byte_18098B9A8 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_IAIRV2>::__private_IsEnabled(
                         `wil::Feature<__WilFeatureTraits_Feature_IAIRV2>::GetImpl'::`2'::impl,
                         a2,
                         v4,
                         v5) != 0;
      dword_18098B9AC = -2147219196;
      dword_18098B9B0 = 2;
      byte_18098B9B4 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_IAIRV2>::__private_IsEnabled(
                         `wil::Feature<__WilFeatureTraits_Feature_IAIRV2>::GetImpl'::`2'::impl,
                         v10,
                         v11,
                         v12) != 0;
      Init_thread_footer(&dword_18098FC30);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IAIRV2>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_IAIRV2>::GetImpl'::`2'::impl,
         a2,
         v4,
         v5) )
  {
    if ( v2 < 0xA )
    {
      v8 = (unsigned int *)&unk_18098B910;
      while ( *v8 != a1 || !*((_BYTE *)v8 + 8) )
      {
        v8 += 3;
        if ( v8 == (unsigned int *)&g_header_init_StagingEventsInitialize )
        {
          return v6;
        }
      }
      return v8[1];
    }
    else
    {
      return 3LL;
    }
  }
  else
  {
    v9 = (char *)&unk_18098B910;
    while ( *(_DWORD *)v9 != a1 || !v9[8] )
    {
      v9 += 12;
      if ( v9 == (char *)&g_header_init_StagingEventsInitialize )
      {
        return v6;
      }
    }
    return *((unsigned int *)v9 + 1);
  }
}
