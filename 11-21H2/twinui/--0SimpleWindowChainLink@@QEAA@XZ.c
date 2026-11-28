/*
 * XREFs of ??0SimpleWindowChainLink@@QEAA@XZ @ 0x1802B4170
 * Callers:
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x1802B2B0C (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1802B3AEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIObjectWithWindow@ViewManagerInterop@.c)
 */

SimpleWindowChainLink *__fastcall SimpleWindowChainLink::SimpleWindowChainLink(SimpleWindowChainLink *this)
{
  SimpleWindowChainLink *result; // rax

  *((_QWORD *)this + 4) = &SimpleWindowChainLink::`vbtable';
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = &ObjectWithClassName::`vftable';
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>((__int64)this);
  *(_QWORD *)this = &SimpleWindowChainLink::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::Chaining::IChainLink>'};
  *((_QWORD *)this + 13) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>>,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 4) + 8LL) + 32) = &SimpleWindowChainLink::`vftable'{for `ObjectWithClassName'};
  result = this;
  *((_QWORD *)this + 19) = 0LL;
  return result;
}
