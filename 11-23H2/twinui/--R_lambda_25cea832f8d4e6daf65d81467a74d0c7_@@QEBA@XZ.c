/*
 * XREFs of ??R_lambda_25cea832f8d4e6daf65d81467a74d0c7_@@QEBA@XZ @ 0x1803312CC
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIPickerFileType@Pickers@Storage@5@PEAI@Z @ 0x180334C00 (-GetMany@-$SimpleVectorIterator@PEAUIPickerFileType@Pickers@Storage@Windows@@V-$Vector@PEAUIPick.c)
 *     ?GetMany@?$SimpleVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIPickerFileType@Pickers@Storage@5@PEAI@Z @ 0x180334E40 (-GetMany@-$SimpleVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@V-$Vector@PEAUIPickerFi.c)
 * Callees:
 *     ??$Destroy@UIPickerFileType@Pickers@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIPickerFileType@Pickers@Storage@Windows@@@Z @ 0x18032EA84 (--$Destroy@UIPickerFileType@Pickers@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAU.c)
 */

_DWORD **__fastcall _lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator()(_QWORD **a1)
{
  _DWORD **result; // rax
  __int64 v2; // rsi
  _DWORD *v4; // rdx

  result = (_DWORD **)*a1;
  v2 = 0LL;
  v4 = (_DWORD *)**a1;
  if ( *v4 )
  {
    do
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Storage::Pickers::IPickerFileType>((__int64 *)(*a1[1] + 8 * v2));
      result = (_DWORD **)*a1;
      *(_QWORD *)(*a1[1] + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      v4 = *result;
    }
    while ( (unsigned int)v2 < **result );
  }
  *v4 = 0;
  return result;
}
