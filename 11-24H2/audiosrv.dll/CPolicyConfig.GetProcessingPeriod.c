/*
 * XREFs of ?GetProcessingPeriod@CPolicyConfig@@UEAAJPEBGHPEA_J1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetProcessingPeriod@EffectPack@@QEAAJHPEA_J0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPolicyConfig::GetProcessingPeriod(
        CPolicyConfig *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        BYTE *a4,
        __int64 *a5)
{
  int EndpointCharacteristicsDescriptor; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  v12 = 0LL;
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        a2,
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)&v11);
  v8 = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor >= 0 )
  {
    EndpointCharacteristicsDescriptor = EffectPack::GetProcessingPeriod(
                                          *((CEndpointCharacteristics ***)&v11 + 1),
                                          (struct tWAVEFORMATEX *)a3,
                                          a4,
                                          a5);
    v8 = EndpointCharacteristicsDescriptor;
    if ( EndpointCharacteristicsDescriptor >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 1186LL;
  }
  else
  {
    v9 = 1184LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
    (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
LABEL_7:
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v11);
  return v8;
}
