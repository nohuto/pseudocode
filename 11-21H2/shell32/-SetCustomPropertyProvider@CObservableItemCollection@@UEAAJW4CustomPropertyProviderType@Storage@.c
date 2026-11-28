/*
 * XREFs of ?SetCustomPropertyProvider@CObservableItemCollection@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x180456F00
 * Callers:
 *     <none>
 * Callees:
 *     ??$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z @ 0x18044D5EC (--$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z.c)
 *     ??4?$ComPtr@UICustomPropertyProvider@Data@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@@Z @ 0x1804509D4 (--4-$ComPtr@UICustomPropertyProvider@Data@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUICust.c)
 */

__int64 __fastcall CObservableItemCollection::SetCustomPropertyProvider(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 *v4; // rcx

  v3 = 0;
  if ( !a2 )
  {
    v4 = (__int64 *)(a1 + 192);
    goto LABEL_6;
  }
  if ( a2 == 1 )
  {
    v4 = (__int64 *)(a1 + 200);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomPropertyProvider>::operator=(v4, a3);
    return v3;
  }
  return (unsigned int)CheckAndReportError<unsigned short const,5>(a1, (__int64)L"type");
}
