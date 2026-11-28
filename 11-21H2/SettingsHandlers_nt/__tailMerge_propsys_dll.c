/*
 * XREFs of __tailMerge_propsys_dll @ 0x180011479
 * Callers:
 *     __imp_load_PropVariantToString @ 0x18001146D (__imp_load_PropVariantToString.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x1800114F8 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PropVariantToGUID @ 0x18001150A (__imp_load_PropVariantToGUID.c)
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x18001151C (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantToBooleanWithDefault @ 0x18001152E (__imp_load_PropVariantToBooleanWithDefault.c)
 *     __imp_load_PSPropertyBag_WriteStr @ 0x180011540 (__imp_load_PSPropertyBag_WriteStr.c)
 *     __imp_load_PropVariantChangeType @ 0x180011552 (__imp_load_PropVariantChangeType.c)
 *     __imp_load_VariantToBuffer @ 0x180011564 (__imp_load_VariantToBuffer.c)
 *     __imp_load_PropVariantToUInt32 @ 0x180011576 (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x180011588 (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x18001159A (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PropVariantToInt32 @ 0x1800115AC (__imp_load_PropVariantToInt32.c)
 *     __imp_load_PropVariantCompareEx @ 0x1800115BE (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x1800115D0 (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x1800115E2 (__imp_load_InitPropVariantFromStringAsVector.c)
 *     __imp_load_PropVariantGetElementCount @ 0x1800115F4 (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSGetPropertyDescription @ 0x180011606 (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x180011618 (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PSGetCanonicalValue @ 0x18001162A (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PSFormatForDisplay @ 0x18001163C (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x18001164E (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x180011660 (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x180011672 (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x180011684 (__imp_load_PropVariantToStringVectorAlloc.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18021E070 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_propsys_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_propsys_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
