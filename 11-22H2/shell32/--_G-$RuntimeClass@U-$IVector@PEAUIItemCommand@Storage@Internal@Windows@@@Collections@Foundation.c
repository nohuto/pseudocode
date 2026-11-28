/*
 * XREFs of ??_G?$RuntimeClass@U?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIItemCommand@Storage@Internal@Windows@@@234@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804D8EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICustomProperty@Data@Xaml@UI@Windows@@UINotifiableProperty@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1804D8294 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICustomProperty@Data@Xa.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Storage::IItemCommand *>>::`scalar deleting destructor'(
        void *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>(
    (__int64)a1,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
