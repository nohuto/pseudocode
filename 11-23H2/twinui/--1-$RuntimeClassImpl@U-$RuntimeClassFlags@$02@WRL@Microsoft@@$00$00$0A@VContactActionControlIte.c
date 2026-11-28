/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801F2030
 * Callers:
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801F25F0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Interna.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800481D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 19);
  if ( v2 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release((volatile signed __int32 *)(2 * v2));
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::~ContactActionControlItemBase(this);
}
