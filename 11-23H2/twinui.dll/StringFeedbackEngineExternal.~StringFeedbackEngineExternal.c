/*
 * XREFs of ??1StringFeedbackEngineExternal@@UEAA@XZ
 * Callers:
 *     ??_GStringFeedbackEngineExternal@@UEAAPEAXI@Z
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall StringFeedbackEngineExternal::~StringFeedbackEngineExternal(StringFeedbackEngineExternal *this)
{
  __int64 v2; // rcx
  LPCRITICAL_SECTION *v3; // rsi
  LPCRITICAL_SECTION v4; // rbx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  std::list<std::pair<unsigned long const,EventRegistrationToken>>::clear((__int64)this + 24);
  operator delete(*((_QWORD *)this + 3));
  v3 = (LPCRITICAL_SECTION *)((char *)this + 16);
  if ( this != (StringFeedbackEngineExternal *)-16LL )
  {
    v4 = *v3;
    if ( *v3 )
    {
      DeleteCriticalSection(*v3);
      free(v4);
      *v3 = 0LL;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}
