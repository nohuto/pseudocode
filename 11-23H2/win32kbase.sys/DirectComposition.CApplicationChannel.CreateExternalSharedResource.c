/*
 * XREFs of ?CreateExternalSharedResource@CApplicationChannel@DirectComposition@@QEAAJII@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?OpenInternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIPEAUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 *     ?RegisterExternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@IIW4RegistrationReason@12@@Z
 *     CreateSharedResourceObject
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CreateExternalSharedResource(
        DirectComposition::CApplicationChannel *this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 result; // rax
  struct DirectComposition::CResourceMarshaler *v7; // [rsp+30h] [rbp-28h] BYREF
  PVOID Object; // [rsp+78h] [rbp+20h] BYREF

  Object = 0LL;
  v7 = 0LL;
  if ( a3 != 196 && DirectComposition::CResourceMarshaler::IsDerivedResourceType(a3, 196) )
  {
    return 3221225485LL;
  }
  result = CreateSharedResourceObject(a3, (struct DirectComposition::ResourceObject **)&Object);
  if ( (int)result >= 0 )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)Object + 15, 1, 0);
    result = DirectComposition::CApplicationChannel::OpenInternalSharedWriteResource(
               this,
               (DirectComposition *)a3,
               Object,
               &v7);
    if ( (int)result >= 0 )
    {
      return DirectComposition::CApplicationChannel::RegisterExternalResource((int *)this, v7, a2, a3, 1);
    }
  }
  return result;
}
