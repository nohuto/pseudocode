/*
 * XREFs of ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 * Callers:
 *     ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 *     ?OnDefaultDeviceChanged@CMonitorManager@@EEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@PEBG@Z
 *     ?OnPropertyValueChanged@CMonitorManager@@EEAAJPEBGU_tagpropertykey@@@Z
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 *     ?QueueDeviceStateChanged@CMonitorManager@@AEAAJKPEBG@Z
 *     ?SetDisplayName@CAudioSession@@UEAAJPEBGPEBU_GUID@@_N@Z
 *     ?SetIconPath@CAudioSession@@UEAAJPEBGPEBU_GUID@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

void __fastcall ATL::CSimpleStringT<unsigned short,0>::SetString(__int64 *a1, char *a2, __int64 a3)
{
  char *v3; // rdi
  __int64 v5; // rbx
  char *v6; // rcx
  __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbp

  v3 = a2;
  if ( !a2 )
  {
    goto LABEL_5;
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( *(_WORD *)&a2[2 * v5] );
  if ( !(_DWORD)v5 )
  {
LABEL_5:
    ATL::CSimpleStringT<unsigned short,0>::Empty(a1);
    return;
  }
  v8 = *(unsigned int *)(*a1 - 16);
  v9 = (__int64)&a2[-*a1] >> 1;
  if ( (int)((*(_DWORD *)(*a1 - 12) - v5) | (1 - *(_DWORD *)(*a1 - 8))) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)a1, v5);
  }
  v6 = (char *)*a1;
  v7 = 2LL * (int)v5;
  if ( v9 > v8 )
  {
    if ( !v7 )
    {
      goto LABEL_7;
    }
    if ( v6 )
    {
      memcpy_0(v6, v3, 2LL * (int)v5);
      goto LABEL_7;
    }
    goto LABEL_14;
  }
  a2 = &v6[2 * v9];
  if ( v7 )
  {
    if ( !v6 || !a2 )
    {
LABEL_14:
      *(_DWORD *)_o__errno(v6, a2, a3) = 22;
      invalid_parameter_noinfo();
      goto LABEL_7;
    }
    memmove_0(v6, a2, 2LL * (int)v5);
  }
LABEL_7:
  if ( (int)v5 < 0 || (int)v5 > *(_DWORD *)(*a1 - 12) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *(_DWORD *)(*a1 - 16) = v5;
  *(_WORD *)(v7 + *a1) = 0;
}
