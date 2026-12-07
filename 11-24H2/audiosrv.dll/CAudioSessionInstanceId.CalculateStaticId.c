/*
 * XREFs of ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 * Callers:
 *     ?GetAudioSessions@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEAKPEAPEAPEAXPEAPEAPEAG@Z
 *     ?GetCurrentSession@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEBU_GUID@@KKHPEAPEAXPEAPEAG@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?EscapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 *     ?ToString@CAppAudioSessionId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAppInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAudioEndpointId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAudioSessionInstanceId::CalculateStaticId(CAudioSessionInstanceId *this)
{
  int v2; // edi
  volatile signed __int32 *v3; // rdx
  volatile signed __int32 *v4; // rdx
  volatile signed __int32 *v5; // rdx
  volatile signed __int32 *v7; // [rsp+30h] [rbp-18h] BYREF
  ATL::CAtlException *v8; // [rsp+38h] [rbp-10h] BYREF
  volatile signed __int32 *v9; // [rsp+60h] [rbp+18h] BYREF
  volatile signed __int32 *v10; // [rsp+68h] [rbp+20h] BYREF

  v7 = (volatile signed __int32 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v10 = (volatile signed __int32 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v9 = (volatile signed __int32 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v2 = CAudioEndpointId::ToString((char **)this, (__int64 *)&v7);
  if ( v2 < 0 )
  {
    goto LABEL_5;
  }
  v2 = CAppAudioSessionId::ToString((__int64)this + 8, (__int64 *)&v10);
  if ( v2 < 0 )
  {
    goto LABEL_5;
  }
  v2 = CAppInstanceId::ToString((unsigned int *)this + 14, (const void **)&v9);
  if ( v2 < 0 )
  {
    goto LABEL_5;
  }
  try
  {
    CAudioIdentifier::EscapeIdentifierString((const void **)&v7);
    CAudioIdentifier::EscapeIdentifierString((const void **)&v10);
    CAudioIdentifier::EscapeIdentifierString((const void **)&v9);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      (const void **)this + 9,
      L"%s|%s|%s",
      v7,
      v10,
      v9);
  }
  catch ( ATL::CAtlException *v8 )
  {
    v2 = *(_DWORD *)v8;
    if ( *(int *)v8 < 0 )
    {
LABEL_5:
      AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::CalculateStaticId", 1027, v2);
    }
  }
  v3 = v9 - 6;
  if ( _InterlockedExchangeAdd(v9 - 2, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v3 + 8LL))(*(_QWORD *)v3);
  }
  v4 = v10 - 6;
  if ( _InterlockedExchangeAdd(v10 - 2, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 8LL))(*(_QWORD *)v4);
  }
  v5 = v7 - 6;
  if ( _InterlockedExchangeAdd(v7 - 2, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 8LL))(*(_QWORD *)v5);
  }
  return (unsigned int)v2;
}
