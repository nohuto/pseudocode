/*
 * XREFs of ??1StringFeedbackEngineExternal@@UEAA@XZ @ 0x18024ABD0
 * Callers:
 *     ??_GStringFeedbackEngineExternal@@UEAAPEAXI@Z @ 0x18024AD40 (--_GStringFeedbackEngineExternal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAAXXZ @ 0x18024B908 (-clear@-$list@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$allocator@U-$pair@$$CBKUEventRegist.c)
 */

void __fastcall StringFeedbackEngineExternal::~StringFeedbackEngineExternal(StringFeedbackEngineExternal *this)
{
  void *v2; // rcx
  LPCRITICAL_SECTION *v3; // rsi
  LPCRITICAL_SECTION v4; // rbx

  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  std::list<std::pair<unsigned long const,EventRegistrationToken>>::clear((char *)this + 24);
  operator delete(*((void **)this + 3));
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
