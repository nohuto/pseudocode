/*
 * XREFs of ??$?0PEAUIPickerFileType@Pickers@Storage@Windows@@@?$AutoValue@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@@XWinRT@@QEAA@AEBQEAUIPickerFileType@Pickers@Storage@Windows@@PEAJ@Z @ 0x18032E260
 * Callers:
 *     ?InsertAtInternal@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIPickerFileType@Pickers@Storage@5@_N@Z @ 0x1803375F0 (-InsertAtInternal@-$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredic.c)
 *     ?SetAt@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIPickerFileType@Pickers@Storage@5@@Z @ 0x180340D00 (-SetAt@-$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIPi.c)
 * Callees:
 *     ??$Construct@UIPickerFileType@Pickers@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIPickerFileType@Pickers@Storage@Windows@@PEAU2345@@Z @ 0x18032EA50 (--$Construct@UIPickerFileType@Pickers@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPE.c)
 */

_QWORD *__fastcall XWinRT::AutoValue<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>>::AutoValue<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>>(
        _QWORD *a1,
        _QWORD *a2,
        int *a3)
{
  int v5; // eax

  v5 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Storage::Pickers::IPickerFileType>(a1, *a2);
  *a3 = v5;
  if ( v5 < 0 )
    *a1 = 0LL;
  return a1;
}
