/*
 * XREFs of ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 * Callers:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ?Copy@CAppAudioSessionId@@QEAAJAEBV1@@Z
 *     ?Copy@CAudioEndpointId@@QEAAJAEBV1@@Z
 *     ?Copy@CAudioSessionInstanceId@@QEAAJAEBV1@@Z
 *     ?FinishConstruction@CAudioSession@@UEAAJPEAVCAudioSessionManager@@PEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKU_GUID@@@Z
 *     ?FormatV@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGPEAD@Z
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEAUIAudioProcess@@PEBU_GUID@@H@Z
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 *     ?OnPropertyValueChanged@CMonitorManager@@EEAAJPEBGU_tagpropertykey@@@Z
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 *     ?SetDisplayName@CAudioSession@@UEAAJPEBGPEBU_GUID@@_N@Z
 *     ?SetIconPath@CAudioSession@@UEAAJPEBGPEBU_GUID@@@Z
 *     ?ToString@CAppAudioSessionId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAudioEndpointId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     sub_1800814D3
 *     sub_180081695
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

void __fastcall ATL::CSimpleStringT<unsigned short,0>::SetString(const void **a1, char *a2, __int64 a3)
{
  __int64 v3; // rbx
  char *v4; // r14
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r15
  char *v8; // rcx
  __int64 v9; // rsi

  v3 = (int)a3;
  v4 = a2;
  if ( (_DWORD)a3 )
  {
    if ( !a2 )
    {
      goto LABEL_12;
    }
    v6 = (a2 - (_BYTE *)*a1) >> 1;
    v7 = *((unsigned int *)*a1 - 4);
    if ( (int)((*((_DWORD *)*a1 - 3) - a3) | (1 - *((_DWORD *)*a1 - 2))) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, a3);
    }
    v8 = (char *)*a1;
    v9 = 2 * v3;
    if ( v6 <= v7 )
    {
      a2 = &v8[2 * v6];
      if ( !v9 )
      {
        goto LABEL_9;
      }
      if ( v8 && a2 )
      {
        memmove_0(v8, a2, 2 * v3);
        goto LABEL_9;
      }
    }
    else
    {
      if ( !v9 )
      {
LABEL_9:
        if ( (int)v3 >= 0 && (int)v3 <= *((_DWORD *)*a1 - 3) )
        {
          *((_DWORD *)*a1 - 4) = v3;
          *(_WORD *)((char *)*a1 + v9) = 0;
          return;
        }
LABEL_12:
        ATL::AtlThrowImpl(-2147024809);
      }
      if ( v8 )
      {
        memcpy_0(v8, v4, 2 * v3);
        goto LABEL_9;
      }
    }
    *(_DWORD *)_o__errno(v8, a2, a3) = 22;
    invalid_parameter_noinfo();
    goto LABEL_9;
  }
  ATL::CSimpleStringT<unsigned short,0>::Empty((_LIST_ENTRY *)a1);
}
