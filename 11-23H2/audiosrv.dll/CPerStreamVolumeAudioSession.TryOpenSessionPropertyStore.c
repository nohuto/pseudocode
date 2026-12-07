/*
 * XREFs of ?TryOpenSessionPropertyStore@CPerStreamVolumeAudioSession@@AEAAJPEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
 *     ?GetAudioSessionPropertyStore@CPolicyConfig@@QEAAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToPersistedString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@H@Z
 *     wil::details::lambda_call__lambda_c0fc6fb800062325faa1e93411aa95ee___::_lambda_call__lambda_c0fc6fb800062325faa1e93411aa95ee___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPerStreamVolumeAudioSession::TryOpenSessionPropertyStore(char **this, struct IPropertyStore **a2)
{
  int v4; // eax
  unsigned int AudioSessionPropertyStore; // ebx
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v10; // [rsp+50h] [rbp+8h] BYREF
  char *v11; // [rsp+60h] [rbp+18h] BYREF

  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v11, (__int64)&ATL::g_strmgr);
  v4 = CAudioSessionInstanceId::ToPersistedString(this + 73, (const void **)&v11, 1);
  AudioSessionPropertyStore = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3995LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v10 = -2147023728;
    v7[0] = &v11;
    v7[1] = &v10;
    v8 = 1;
    AudioSessionPropertyStore = CPolicyConfig::GetAudioSessionPropertyStore(
                                  g_PolicyConfig,
                                  (struct IAudioSessionInfo *)((unsigned __int64)(this + 1) & -(__int64)(this != 0LL)),
                                  a2);
    v10 = AudioSessionPropertyStore;
    wil::details::lambda_call__lambda_c0fc6fb800062325faa1e93411aa95ee___::_lambda_call__lambda_c0fc6fb800062325faa1e93411aa95ee___((__int64)v7);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v11 - 24));
  return AudioSessionPropertyStore;
}
