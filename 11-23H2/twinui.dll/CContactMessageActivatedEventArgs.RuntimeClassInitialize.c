/*
 * XREFs of ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z
 *     ??$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z
 *     ??$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactMessageActivatedEventArgs::RuntimeClassInitialize(
        CContactMessageActivatedEventArgs *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        IUnknown *a4)
{
  __int64 *v6; // rbx
  HRESULT AgileReference; // ebx
  __int64 v8; // rcx
  BOOL IsStringEmpty; // eax
  unsigned __int32 v10; // ecx
  __int64 v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  const unsigned __int16 *v14; // [rsp+58h] [rbp+28h] BYREF
  const unsigned __int16 *v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF

  v15 = a3;
  v14 = a2;
  if ( !a4 )
  {
    goto LABEL_13;
  }
  v16 = 0LL;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v16,
                     &v13);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                     a4,
                     (IAgileReference **)v6);
  v8 = v16;
  v16 = 0LL;
  v12 = *((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = v8;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
  if ( AgileReference >= 0 )
  {
LABEL_13:
    AgileReference = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)this + 27, &v14);
    if ( AgileReference >= 0 )
    {
      if ( WindowsIsStringEmpty(*((HSTRING *)this + 27)) )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        AgileReference = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)this + 28, &v15);
        if ( AgileReference >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty(*((HSTRING *)this + 28));
          v10 = AgileReference;
          if ( IsStringEmpty )
          {
            return (unsigned __int32)-2147024809;
          }
          return v10;
        }
      }
    }
  }
  return (unsigned int)AgileReference;
}
