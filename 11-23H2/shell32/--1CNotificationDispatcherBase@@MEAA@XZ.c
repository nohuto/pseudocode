/*
 * XREFs of ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x1806521D4
 * Callers:
 *     ??_ECNotificationDispatcher@@UEAAPEAXI@Z @ 0x1806522A0 (--_ECNotificationDispatcher@@UEAAPEAXI@Z.c)
 *     ??_ECNotificationDispatcherBase@@MEAAPEAXI@Z @ 0x1806522F0 (--_ECNotificationDispatcherBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180652258 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall CNotificationDispatcherBase::~CNotificationDispatcherBase(CNotificationDispatcherBase *this)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 i; // rsi

  *(_QWORD *)this = &CNotificationDispatcherBase::`vftable'{for `IObjectWithBackReferences'};
  v2 = (unsigned __int64 *)((char *)this + 56);
  *((_QWORD *)this + 1) = &CNotificationDispatcherBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotificationDispatcher>'};
  if ( *((_QWORD *)this + 6) )
  {
    for ( i = 0LL; i < *v2; ++i )
      Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(*((_QWORD *)this + 6) + 8 * i);
    CoTaskMemFree(*((LPVOID *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  *v2 = 0LL;
  *((_QWORD *)this + 9) = 0LL;
}
