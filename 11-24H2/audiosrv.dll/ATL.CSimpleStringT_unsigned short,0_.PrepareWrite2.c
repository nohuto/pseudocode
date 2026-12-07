/*
 * XREFs of ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 * Callers:
 *     ??$?RVCAudioSessionInstanceId@@@?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@QEBA_KAEBVCAudioSessionInstanceId@@@Z
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ??0COnDeviceWorkItem@@QEAA@PEBGW4ONDEVICE_WORK_ITEM_TYPE@@@Z
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z
 *     ?CalculateStaticId@CAppAudioSessionId@@AEAAJXZ
 *     ?EscapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?FindAudioSession@CAudioSessionManager@@IEAAJAEAVCAudioSessionInstanceId@@PEAPEAVCAudioSession@@@Z
 *     ?FinishConstruction@CAudioSession@@UEAAJPEAVCAudioSessionManager@@PEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKU_GUID@@@Z
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 *     ?GetCurrentSession@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEBU_GUID@@KKHPEAPEAXPEAPEAG@Z
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?ToMigratedString@CAudioEndpointId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callees:
 *     ?Fork@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 */

int *__fastcall ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(const void **a1, signed int a2)
{
  int *result; // rax
  signed int v3; // r8d
  int v4; // r9d
  int v5; // eax
  signed int v6; // r9d

  result = (int *)*a1;
  v3 = a2;
  if ( *((_DWORD *)*a1 - 4) > a2 )
  {
    v3 = *((_DWORD *)*a1 - 4);
  }
  if ( *(result - 2) > 1 )
  {
    return (int *)ATL::CSimpleStringT<unsigned short,0>::Fork(a1, v3);
  }
  v4 = *(result - 3);
  if ( v4 < v3 )
  {
    if ( v4 > 0x40000000 )
    {
      v5 = 0x100000;
    }
    else
    {
      v5 = v4 / 2;
    }
    v6 = v5 + v4;
    if ( v6 < v3 )
    {
      v6 = v3;
    }
    return (int *)ATL::CSimpleStringT<unsigned short,0>::Reallocate((__int64 *)a1, v6);
  }
  return result;
}
