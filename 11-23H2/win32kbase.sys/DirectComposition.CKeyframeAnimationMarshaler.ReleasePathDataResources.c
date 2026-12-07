/*
 * XREFs of ?ReleasePathDataResources@CKeyframeAnimationMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?ReleaseAllReferences@CKeyframeAnimationMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     ?PrivateRelease@CResourceMarshaler@DirectComposition@@AEAA_KXZ
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     Feature_DcompK_MarshalerReleaseFix__private_IsEnabledDeviceUsage
 *     Win32FreePool
 */

void __fastcall DirectComposition::CKeyframeAnimationMarshaler::ReleasePathDataResources(
        DirectComposition::CKeyframeAnimationMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2)
{
  unsigned int i; // edi
  int IsEnabledDeviceUsage; // eax
  __int64 v6; // rdx

  if ( *((_QWORD *)this + 19) )
  {
    for ( i = 0; i < *((_DWORD *)this + 61); ++i )
    {
      IsEnabledDeviceUsage = Feature_DcompK_MarshalerReleaseFix__private_IsEnabledDeviceUsage();
      v6 = *((_QWORD *)this + 19);
      if ( IsEnabledDeviceUsage )
      {
        DirectComposition::CApplicationChannel::ReleaseResource(
          a2,
          *(struct DirectComposition::CResourceMarshaler **)(v6 + 16LL * i));
      }
      else
      {
        DirectComposition::CResourceMarshaler::PrivateRelease(*(DirectComposition::CResourceMarshaler **)(v6 + 16LL * i));
      }
    }
    Win32FreePool(*((char **)this + 19));
    *((_QWORD *)this + 19) = 0LL;
    *((_DWORD *)this + 61) = 0;
    *((_DWORD *)this + 62) = 0;
  }
}
