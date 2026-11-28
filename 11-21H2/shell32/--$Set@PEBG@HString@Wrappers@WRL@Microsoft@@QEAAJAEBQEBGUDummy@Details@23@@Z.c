/*
 * XREFs of ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18020F498
 * Callers:
 *     ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ @ 0x1802112E8 (--R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x18026DDCC (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z @ 0x180272EBC (-Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z @ 0x18044EF7C (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPr.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAY00$$CBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAY00$$CBG@Z @ 0x18044F038 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAY00$$CBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@$$QEAPEBG@Z @ 0x18044F0F0 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPrope.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x180456ABC (-RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvi.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180459058 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
        Microsoft::WRL::Wrappers::HString *a1,
        const unsigned __int16 **a2)
{
  const unsigned __int16 *v2; // rdx
  unsigned int v3; // r8d
  unsigned __int64 v4; // rax

  v2 = *a2;
  v3 = 0;
  if ( v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    if ( v4 > 0xFFFFFFFF )
      return 2147942934LL;
    v3 = v4;
  }
  else
  {
    v2 = &pszStart;
  }
  return Microsoft::WRL::Wrappers::HString::Set(a1, v2, v3);
}
