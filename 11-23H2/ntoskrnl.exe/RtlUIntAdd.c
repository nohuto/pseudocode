/*
 * XREFs of RtlUIntAdd
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiVerifyBootPartition
 *     CmpCheckKey
 *     EtwpSetProviderTraitsCommon
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     I_MincryptAddChainInfo
 *     MinCryptVerifyCertificateWithPolicy2
 *     SeValidSecurityDescriptor
 *     sub_140693C40
 *     sub_140706DB8
 *     sub_140707BD4
 *     VrpUpdateKeyInformation
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUIntAdd(UINT uAugend, UINT uAddend, UINT *puResult)
{
  UINT v3; // eax
  UINT v4; // edx
  NTSTATUS result; // eax

  v3 = uAugend + uAddend;
  v4 = -1;
  if ( v3 >= uAugend )
  {
    v4 = v3;
  }
  result = v3 < uAugend ? 0xC0000095 : 0;
  *puResult = v4;
  return result;
}
