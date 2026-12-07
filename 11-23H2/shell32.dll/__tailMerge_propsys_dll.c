/*
 * XREFs of __tailMerge_propsys_dll
 * Callers:
 *     __imp_load_GetDefaultKindsForExtension
 *     __imp_load_InitPropVariantFromBuffer
 *     __imp_load_InitPropVariantFromCLSID
 *     __imp_load_InitPropVariantFromDateVector
 *     __imp_load_InitPropVariantFromFileTimeVector
 *     __imp_load_InitPropVariantFromPropVariantVectorElem
 *     __imp_load_InitPropVariantFromStreamAsBlob
 *     __imp_load_InitPropVariantFromStringAsVector
 *     __imp_load_InitPropVariantFromStringVector
 *     __imp_load_InitPropVariantFromUInt32Vector
 *     __imp_load_InitPropVariantVectorFromPropVariant
 *     __imp_load_InitVariantFromBuffer
 *     __imp_load_InitVariantFromFileTime
 *     __imp_load_InitVariantFromInt32Array
 *     __imp_load_LookupHandlerInStateRepository
 *     __imp_load_PropVariantChangeType
 *     __imp_load_PropVariantCompareEx
 *     __imp_load_PropVariantConcatenateAsVector
 *     __imp_load_PropVariantGetElementCount
 *     __imp_load_PropVariantGetStringElem
 *     __imp_load_PropVariantGetUInt32Elem
 *     __imp_load_PropVariantToBoolean
 *     __imp_load_PropVariantToBooleanWithDefault
 *     __imp_load_PropVariantToBSTR
 *     __imp_load_PropVariantToBuffer
 *     __imp_load_PropVariantToFileTime
 *     __imp_load_PropVariantToFileTimeVector
 *     __imp_load_PropVariantToGUID
 *     __imp_load_PropVariantToInt32
 *     __imp_load_PropVariantToInt32WithDefault
 *     __imp_load_PropVariantToInt64
 *     __imp_load_PropVariantToStreamObjectAsBlob
 *     __imp_load_PropVariantToString
 *     __imp_load_PropVariantToStringAlloc
 *     __imp_load_PropVariantToStringWithDefault
 *     __imp_load_PropVariantToStrRet
 *     __imp_load_PropVariantToSystemTime
 *     __imp_load_PropVariantToUInt32
 *     __imp_load_PropVariantToUInt32Vector
 *     __imp_load_PropVariantToUInt32WithDefault
 *     __imp_load_PropVariantToUInt64
 *     __imp_load_PropVariantToUInt64WithDefault
 *     __imp_load_PropVariantToVariant
 *     __imp_load_PropVariantToWinRTPropertyValue
 *     __imp_load_PSApplyPropertiesToPropertyStore
 *     __imp_load_PSApplyPropertyChangeToStore
 *     __imp_load_PSCoerceToCanonicalValue
 *     __imp_load_PSCreateMemoryPropertyStore
 *     __imp_load_PSCreateMemoryPropertyStoreFromSerializedData
 *     __imp_load_PSCreateMultiplexPropertyStore
 *     __imp_load_PSCreatePropertyChangeArray
 *     __imp_load_PSCreatePropertyDescriptionList
 *     __imp_load_PSCreatePropertyKeyStore
 *     __imp_load_PSCreatePropertyStoreFromPropertySetStorage
 *     __imp_load_PSCreateSimplePropertyChange
 *     __imp_load_PSEnumeratePropertyDescriptions
 *     __imp_load_PSFormatForDisplay
 *     __imp_load_PSFormatForDisplayAlloc
 *     __imp_load_PSFormatPropertyValue
 *     __imp_load_PSGetCanonicalValue
 *     __imp_load_PSGetNameFromPropertyKey
 *     __imp_load_PSGetPropertyDescription
 *     __imp_load_PSGetPropertyDescriptionByName
 *     __imp_load_PSGetPropertyDescriptionListFromString
 *     __imp_load_PSGetPropertyFromPropertyStorage
 *     __imp_load_PSGetPropertyKeyFromName
 *     __imp_load_PSGetPropertySystem
 *     __imp_load_PSPropertyBag_Delete
 *     __imp_load_PSPropertyBag_ReadBOOL
 *     __imp_load_PSPropertyBag_ReadBSTR
 *     __imp_load_PSPropertyBag_ReadDWORD
 *     __imp_load_PSPropertyBag_ReadGUID
 *     __imp_load_PSPropertyBag_ReadInt
 *     __imp_load_PSPropertyBag_ReadLONG
 *     __imp_load_PSPropertyBag_ReadPropertyKey
 *     __imp_load_PSPropertyBag_ReadStr
 *     __imp_load_PSPropertyBag_ReadStrAlloc
 *     __imp_load_PSPropertyBag_ReadStream
 *     __imp_load_PSPropertyBag_ReadType
 *     __imp_load_PSPropertyBag_ReadUnknown
 *     __imp_load_PSPropertyBag_WriteBOOL
 *     __imp_load_PSPropertyBag_WriteBSTR
 *     __imp_load_PSPropertyBag_WriteDWORD
 *     __imp_load_PSPropertyBag_WriteGUID
 *     __imp_load_PSPropertyBag_WriteInt
 *     __imp_load_PSPropertyBag_WriteLONG
 *     __imp_load_PSPropertyBag_WritePropertyKey
 *     __imp_load_PSPropertyBag_WriteStr
 *     __imp_load_PSPropertyBag_WriteStream
 *     __imp_load_PSPropertyBag_WriteUnknown
 *     __imp_load_PSPropertyKeyFromString
 *     __imp_load_PSStringFromPropertyKey
 *     __imp_load_SHIsLegacyAnsiProperty
 *     __imp_load_SHPropStgCreate
 *     __imp_load_SHPropStgReadMultiple
 *     __imp_load_SHPropStgWriteMultiple
 *     __imp_load_VariantCompare
 *     __imp_load_VariantToBoolean
 *     __imp_load_VariantToBooleanWithDefault
 *     __imp_load_VariantToBuffer
 *     __imp_load_VariantToGUID
 *     __imp_load_VariantToInt32
 *     __imp_load_VariantToInt32Array
 *     __imp_load_VariantToInt32WithDefault
 *     __imp_load_VariantToPropVariant
 *     __imp_load_VariantToString
 *     __imp_load_VariantToStringAlloc
 *     __imp_load_VariantToStringWithDefault
 *     __imp_load_VariantToUInt32
 *     __imp_load_VariantToUInt32WithDefault
 *     __imp_load_VariantToUInt64
 *     __imp_load_WinRTPropertyValueToPropVariant
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_propsys_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_propsys_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
