/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801EC430
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIidCount@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801C4CA8 (-GetIidCount@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIContactPreferenceM.c)
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801EBAD8 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$IIterator@PE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1>>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned int IidCount; // eax
  unsigned int v8; // esi
  LPVOID v9; // rax
  LPVOID v10; // rdi
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  IidCount = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,IWeakReferenceSource>::GetIidCount();
  v8 = IidCount;
  if ( IidCount )
  {
    v9 = CoTaskMemAlloc(16LL * IidCount);
    v10 = v9;
    if ( v9 )
    {
      v12 = 0;
      Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Foundation::Collections::IIterator<IInspectable *>,IWeakReferenceSource,FtmBaseEnableIfAgile<1>>::FillArrayWithIid(
        a1,
        &v12,
        (__int64)v9);
      *a2 = v8;
      *a3 = v10;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v3;
}
