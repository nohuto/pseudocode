/*
 * XREFs of ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18014B830
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18014BA80 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     _lambda_673b48c1e5c6b42600db35d78430c932_::operator() @ 0x18014BC68 (_lambda_673b48c1e5c6b42600db35d78430c932_--operator().c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime(
        Microsoft::Diagnostics::AotSlot *this)
{
  __int64 v2; // rax
  unsigned __int64 TraceUtcRuntimeFiletime; // rdi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  unsigned __int64 *v7; // [rsp+20h] [rbp-10h] BYREF
  char v8; // [rsp+28h] [rbp-8h]
  unsigned __int64 v9; // [rsp+40h] [rbp+10h] BYREF

  v9 = 0LL;
  v7 = &v9;
  v8 = 1;
  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v2 )
  {
    if ( *((_BYTE *)this + 904) )
    {
      v8 = 0;
      lambda_673b48c1e5c6b42600db35d78430c932_::operator()(&v7);
      return 3000000000LL;
    }
    else
    {
      TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
      v4 = 10000000LL * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1528);
      if ( TraceUtcRuntimeFiletime < v4 )
      {
        v5 = v4 - TraceUtcRuntimeFiletime;
        v9 = v5;
      }
      else
      {
        v5 = v9;
      }
      v8 = 0;
      lambda_673b48c1e5c6b42600db35d78430c932_::operator()(&v7);
      return v5;
    }
  }
  else
  {
    v8 = 0;
    lambda_673b48c1e5c6b42600db35d78430c932_::operator()(&v7);
    return 0LL;
  }
}
