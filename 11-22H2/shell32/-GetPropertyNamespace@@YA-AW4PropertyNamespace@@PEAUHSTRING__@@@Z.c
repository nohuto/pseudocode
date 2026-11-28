/*
 * XREFs of ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x1804DB008
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1804DA980 (-GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Wind.c)
 *     ?GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1804DAB50 (-GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xa.c)
 *     ?GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1804DB0C0 (-GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1804DB1C0 (-GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x1804DEA10 (-SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPropertyNamespace(HSTRING a1)
{
  unsigned int v1; // esi
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v3; // rbp
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx

  v1 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  v3 = StringRawBuffer;
  v4 = -1LL;
  do
    ++v4;
  while ( StringRawBuffer[v4] );
  v5 = 0LL;
  do
  {
    if ( v5 >= 6 )
      break;
    if ( (unsigned __int64)*(&off_18070C508 + v5 + 1) <= v4
      && CompareStringOrdinal(
           (&off_18070C508)[v5],
           *((_DWORD *)&off_18070C508 + 2 * v5 + 2),
           v3,
           *((_DWORD *)&off_18070C508 + 2 * v5 + 2),
           1) == 2 )
    {
      v1 = (unsigned int)(&off_18070C508)[v5 + 1];
    }
    v5 += 3LL;
  }
  while ( !v1 );
  return v1;
}
