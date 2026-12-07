/*
 * XREFs of ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 * Callers:
 *     ?ndisBindReadFilterDriverFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 *     ?ndisBindReadProtocolDriverFromV2Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?ndisBindReadProtocolDriverFromV3Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?ndisIsNetSetupV1Interface@@YA_NAEBU_UNICODE_STRING@@@Z
 *     ?ndisIsNetSetupV2Interface@@YA_NAEBU_UNICODE_STRING@@@Z
 *     ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 *     ?ndisReadLwfById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?ndisReadProtocolById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?Open@ExecutionContextKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?Open@NetSetupKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?OpenPropertyKey@NetSetupPropertyBag@@AEAAJAEBU_NETSETUPPROPKEY@@AEAVKRegKey@@@Z
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     ?ReadV2InterfaceBindings@BindStack@Ndis@@AEAA_NPEBU_GUID@@@Z
 *     _lambda_3ed15a572a362cb111cc1d3010d8268d_::operator()
 *     ndisBindBuilderLoadSettings
 *     ndisBindReadFilterDriverFromV3Registry
 *     ndisIfOpenInterfaceRegistryKey
 *     ndisIsBindPathEnabled
 *     ndisLoadNamedFilterAltitudes
 *     ndisReadNicBindProperties
 *     ndisWdfOpenConfigurationKey
 *     netsetupEnumerateObjectIds__lambda_3ed15a572a362cb111cc1d3010d8268d___
 *     netsetupEnumerateObjectIds__lambda_4b6b787b7067933e1bc6a008e906fab6___
 *     netsetupEnumerateObjectIds__lambda_5d80e7093cc36aceb5a46cb23d7a8b09___
 *     netsetupEnumerateObjectIds__lambda_7c777a259d431027593b89f579a3c058___
 *     netsetupEnumerateObjectIds__lambda_db34444a9d2aed31789eacdbaf52f617___
 * Callees:
 *     <none>
 */

__int64 __fastcall KRegKey::Open(KRegKey *this, ACCESS_MASK a2, const wchar_t *a3, void *a4)
{
  __int64 v5; // r10
  const wchar_t *v6; // rax
  __int64 result; // rax
  unsigned __int32 v8; // edi
  HANDLE v9; // rsi
  __int128 v10; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+30h] BYREF

  v10 = 0LL;
  if ( !a3 )
  {
LABEL_7:
    KeyHandle = 0LL;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v10;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.RootDirectory = a4;
    v8 = ZwOpenKey(&KeyHandle, a2, &ObjectAttributes);
    v9 = KeyHandle;
    if ( this->m_ptr )
    {
      ZwClose(this->m_ptr);
    }
    this->m_ptr = v9;
    return v8;
  }
  v5 = 0x7FFFLL;
  v6 = a3;
  do
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
    --v5;
  }
  while ( v5 );
  result = v5 == 0 ? 0xC000000D : 0;
  if ( v5 )
  {
    *((_QWORD *)&v10 + 1) = a3;
    LOWORD(v10) = 2 * (0x7FFF - v5);
    WORD1(v10) = v10 + 2;
    goto LABEL_7;
  }
  return result;
}
