/*
 * XREFs of memcmp
 * Callers:
 *     ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 *     _CmGetDeviceMappedPropertyFromComposite
 *     AlpcpEnterStateChangeEventMessageLog
 *     AsanWrapperMemcmp
 *     AuthzBasepCompareOctetStringOperands
 *     AuthzBasepEqualUnicodeStringCaseSensitive
 *     AuthzBasepFindSecurityAttributeValue
 *     BiAreBootEntriesEqual
 *     BiExportEfiBootManager
 *     CmpFindMatchingDescriptorCell
 *     CmpGetBiosDate
 *     CompareEventEntry
 *     ConstraintEval
 *     EtwpCompareGuid
 *     EtwpGenerateFileName
 *     EtwpStartLogger
 *     EtwpUpdateDisallowedGuids
 *     ExpKdPullRemoteFileForUser
 *     ExpWnfFindScopeInstance
 *     ExpWnfInvalidateDataStores
 *     FsRtlIsDbcsInExpression
 *     FsRtlNotifyFilterReportChange
 *     HalMatchAcpiOemTableId
 *     HalpAcpiDetectMachineSpecificActions
 *     HalpAcpiGetRsdt
 *     HalpAcpiIsCachedTableCompromised
 *     I_MinCryptCheckEKU
 *     I_MinCryptCheckEKURequirements
 *     I_MinCryptHashSearchCompare
 *     IopIsKnownGoodLegacyFsFilter
 *     IoRaiseInformationalHardError
 *     IovpExamineIrpStackForwarding
 *     KeUpdateSoftParkRankList
 *     KiDisplayBlueScreen
 *     MiComputeBadImageHeaderType
 *     MiFindSpecialPurposeMemoryType
 *     MiIdealClusterPage
 *     MinAsn1ParseSingleExtensionValue
 *     MincrypK_ParseCertificateChainWithPolicy2
 *     MinCryptCheckCertsAndKeys
 *     MinCryptIsCertPresent
 *     MinCryptVerifyCertificateWithPolicy2
 *     NtSetSystemInformation
 *     ObLogSecurityDescriptor
 *     PfSnAltProfileTreeCompareByProcess
 *     PfSnEndProcessTrace
 *     PfSnPrefetchCacheEntryGet
 *     PfSnPrefetchCacheEntryUpdate
 *     PiDcCompareUpdateProperties
 *     PiDevCfgResolveVariableExpression
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PipCheckSystemFirmwareUpdated
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlObjectActionCallback
 *     PiSwDoesCreateChangesRequireReEnum
 *     PnpProcessTargetDeviceEvent
 *     PopApplyPolicy
 *     PopEtAggregateFind
 *     PropertyEval
 *     RtlAreNamesEqual
 *     RtlEqualSid
 *     RtlFindAceBySid
 *     RtlFindUnicodeSubstring
 *     RtlpCheckDynamicTimeZoneInformation
 *     RtlpComparePropertyEntry
 *     RtlpInternEntryMatch
 *     RtlpIsNameInExpressionPrivate
 *     RtlpNormalizeAcl
 *     RtlpOwnerAcesPresent
 *     RtlpUpdateDynamicTimeZones
 *     RtlReplaceSidInSd
 *     RtlSidDominates
 *     RtlSidHashLookup
 *     SdbpCheckMatchingRegistryValue
 *     SeAccessCheckWithHint
 *     SeExamineSacl
 *     SepExamineSaclEx
 *     SepMandatoryIntegrityCheck
 *     SepPotentialGlobalTableAttribute
 *     SepSecureBootManifestCompareElements
 *     SepSecureBootValidateBcdDataAgainstBcdRule
 *     SepSidInSidAndAttributes
 *     SepSidInTokenSidHash
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     sub_140693C40
 *     TraitsCompare
 *     ViCtxEqualExtendedState
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
  {
    goto LABEL_6;
  }
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
    {
      return -v4 - (v4 - 1);
    }
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
LABEL_6:
    if ( !Size )
    {
      return 0;
    }
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      {
        break;
      }
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
      {
        return 0;
      }
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
      {
        break;
      }
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
      {
        goto LABEL_24;
      }
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
      {
        goto LABEL_23;
      }
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
    {
      goto LABEL_6;
    }
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
      {
        break;
      }
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
