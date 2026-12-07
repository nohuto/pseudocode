/*
 * XREFs of ?Initialize@CHolographicClient@@AEAAJXZ
 * Callers:
 *     ?Create@CHolographicClient@@SAJPEAVCHolographicInteropTaskQueue@@PEAPEAV2@PEAPEAV1@@Z
 * Callees:
 *     ?EnsureHolographicCompositor@CHolographicClient@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CHolographicClient::Initialize(LARGE_INTEGER *this)
{
  __int64 v2; // rcx
  int AnalogExclusiveTokenEvent; // ebx
  DWORD v4; // ebx
  signed __int32 v5; // eax
  __int64 v6; // rcx

  AnalogExclusiveTokenEvent = NtTokenManagerGetAnalogExclusiveTokenEvent((__int64)&this[32]);
  if ( AnalogExclusiveTokenEvent >= 0 )
  {
    v5 = CHolographicClient::EnsureHolographicCompositor((CHolographicClient *)this);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x66u, 0LL);
    }
    else
    {
      QueryPerformanceFrequency(this + 35);
    }
  }
  else
  {
    v4 = AnalogExclusiveTokenEvent | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(v2, 0LL, 0, v4, 0x64u, 0LL);
  }
  return v4;
}
