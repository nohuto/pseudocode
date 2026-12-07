/*
 * XREFs of ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 * Callers:
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEAUIAudioProcess@@PEBGPEBU_GUID@@H@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?EscapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?ToString@CAppAudioSessionId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAppInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAudioEndpointId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAudioSessionInstanceId::CalculateStaticId(CAudioSessionInstanceId *this)
{
  int v2; // ebx
  char *v4; // [rsp+68h] [rbp+10h] BYREF
  char *v5; // [rsp+70h] [rbp+18h] BYREF
  char *v6; // [rsp+78h] [rbp+20h] BYREF

  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v6, (__int64)&ATL::g_strmgr);
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v5, (__int64)&ATL::g_strmgr);
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v4, (__int64)&ATL::g_strmgr);
  v2 = CAudioEndpointId::ToString((char **)this, (const void **)&v6);
  if ( v2 < 0
    || (v2 = CAppAudioSessionId::ToString((__int64)this + 8, (const void **)&v5), v2 < 0)
    || (v2 = CAppInstanceId::ToString((unsigned int *)this + 14, (const void **)&v4), v2 < 0) )
  {
    AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::CalculateStaticId", 1027, v2);
  }
  else
  {
    CAudioIdentifier::EscapeIdentifierString((const void **)&v6);
    CAudioIdentifier::EscapeIdentifierString((const void **)&v5);
    CAudioIdentifier::EscapeIdentifierString((const void **)&v4);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      (const void **)this + 9,
      L"%s|%s|%s",
      v6,
      v5,
      v4);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v4 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v5 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v6 - 24));
  return (unsigned int)v2;
}
