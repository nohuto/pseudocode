/*
 * XREFs of ?ToPersistedString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@H@Z
 * Callers:
 *     ?GetId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetPersistedIdentifier@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?LoadSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 *     ?PersistSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 *     ?TryOpenSessionPropertyStore@CPerStreamVolumeAudioSession@@AEAAJPEAPEAUIPropertyStore@@@Z
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
 *     ?EscapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?ToMigratedString@CAudioEndpointId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAppAudioSessionId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAudioEndpointId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAudioSessionInstanceId::ToPersistedString(char **a1, const void **a2, int a3)
{
  int v6; // eax
  int v7; // ebx
  const void *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  char *v10; // [rsp+58h] [rbp+20h] BYREF

  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v10, (__int64)&ATL::g_strmgr);
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(v9, (__int64)&ATL::g_strmgr);
  if ( a3 )
  {
    v6 = CAudioEndpointId::ToMigratedString(a1, (__int64 *)&v10);
  }
  else
  {
    v6 = CAudioEndpointId::ToString(a1, (const void **)&v10);
  }
  if ( v6 < 0 || (v7 = CAppAudioSessionId::ToString((__int64)(a1 + 1), v9), v7 < 0) )
  {
    JUMPOUT(0x18008EE91LL);
  }
  CAudioIdentifier::EscapeIdentifierString((const void **)&v10);
  CAudioIdentifier::EscapeIdentifierString(v9);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
    a2,
    L"%s|%s",
    v10,
    v9[0]);
  ATL::CStringData::Release((ATL::CStringData *)((char *)v9[0] - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v10 - 24));
  return (unsigned int)v7;
}
