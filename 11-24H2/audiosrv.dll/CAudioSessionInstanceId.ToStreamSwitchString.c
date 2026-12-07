/*
 * XREFs of ?ToStreamSwitchString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callers:
 *     ?GetStreamSwitchId@CAudioSession@@UEAAJPEAPEAG@Z
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?EscapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?ToString@CAppAudioSessionId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAppInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAudioSessionInstanceId::ToStreamSwitchString(__int64 a1, const void **a2)
{
  int v4; // ebx
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  ATL::CAtlException *v7; // [rsp+28h] [rbp-10h] BYREF
  char *v8; // [rsp+58h] [rbp+20h] BYREF

  v6 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v8 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v4 = CAppAudioSessionId::ToString(a1 + 8, (__int64 *)&v6);
  if ( v4 < 0 )
  {
    goto LABEL_5;
  }
  v4 = CAppInstanceId::ToString((unsigned int *)(a1 + 56), (const void **)&v8);
  if ( v4 < 0 )
  {
    goto LABEL_5;
  }
  try
  {
    CAudioIdentifier::EscapeIdentifierString((const void **)&v6);
    CAudioIdentifier::EscapeIdentifierString((const void **)&v8);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      a2,
      L"%s|%s",
      v6,
      v8);
  }
  catch ( ATL::CAtlException *v7 )
  {
    v4 = *(_DWORD *)v7;
    if ( *(int *)v7 < 0 )
    {
LABEL_5:
      AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::ToStreamSwitchString", 1185, v4);
    }
  }
  ATL::CStringData::Release((ATL::CStringData *)(v8 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v6 - 24));
  return (unsigned int)v4;
}
