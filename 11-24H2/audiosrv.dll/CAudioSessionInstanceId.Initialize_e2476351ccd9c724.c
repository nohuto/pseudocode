/*
 * XREFs of ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 * Callers:
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??4?$CSimpleStringT@G$0A@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z
 *     ?UnescapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAudioSessionInstanceId::Initialize(
        CAudioSessionInstanceId *this,
        const unsigned __int16 *a2,
        char *a3)
{
  CAudioSessionInstanceId *v4; // rdi
  __int64 v5; // r8
  int v6; // ebx
  void **v7; // rdx
  __int64 v8; // r8
  void **v9; // rdx
  __int64 v10; // r8
  void **v11; // rax
  bool v12; // si
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v16; // rbx
  __int64 v17; // r8
  void *v18; // [rsp+20h] [rbp-58h] BYREF
  const void *v19; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *v20; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-40h] BYREF
  void *v22; // [rsp+40h] [rbp-38h] BYREF
  ATL::CAtlException *v23; // [rsp+48h] [rbp-30h] BYREF
  ATL::CAtlException *v24; // [rsp+50h] [rbp-28h] BYREF
  int v27; // [rsp+98h] [rbp+20h] BYREF

  v4 = this;
  LODWORD(v18) = 0;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v21);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v20);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v19);
  try
  {
    v6 = 0;
    ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)&v19, a3, v5);
  }
  catch ( ATL::CAtlException *v23 )
  {
    v16 = (int *)v23;
    if ( *(_DWORD *)v23 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v27 = *v16;
    v6 = v27;
    if ( v27 < 0 )
    {
      goto LABEL_16;
    }
    v4 = this;
  }
  v27 = 0;
  v7 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
         &v19,
         &v18,
         v17,
         &v27);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&v21, (char **)v7);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v18);
  if ( v27 == -1 )
  {
    goto LABEL_5;
  }
  v9 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
         &v19,
         &v18,
         v8,
         &v27);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&v20, (char **)v9);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v18);
  if ( v27 == -1 )
  {
    goto LABEL_5;
  }
  v11 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          &v19,
          &v22,
          v10,
          &v27);
  v12 = 1;
  LODWORD(v18) = 1;
  if ( !ATL::operator!=((unsigned __int16 **)v11, v13) )
  {
    v12 = v27 != -1;
  }
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v22);
  if ( v12 )
  {
LABEL_5:
    v6 = -2147467259;
LABEL_16:
    AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::Initialize", 867, v6);
    goto LABEL_17;
  }
  try
  {
    CAudioIdentifier::UnescapeIdentifierString((const void **)&v21);
    CAudioIdentifier::UnescapeIdentifierString((const void **)&v20);
  }
  catch ( ATL::CAtlException *v24 )
  {
    v27 = *(_DWORD *)v24;
    v4 = this;
    v6 = v27;
  }
  if ( v6 < 0 )
  {
    goto LABEL_16;
  }
  v6 = CAudioEndpointId::Initialize(v4, a2, v14);
  if ( v6 < 0 )
  {
    goto LABEL_16;
  }
  v6 = CAppAudioSessionId::Initialize((CAudioSessionInstanceId *)((char *)v4 + 8), v21);
  if ( v6 < 0 )
  {
    goto LABEL_16;
  }
  v6 = CAppInstanceId::Initialize((CAudioSessionInstanceId *)((char *)v4 + 56), (char *)v20);
  if ( v6 < 0 )
  {
    goto LABEL_16;
  }
  v6 = CAudioSessionInstanceId::CalculateStaticId(v4);
  if ( v6 < 0 )
  {
    goto LABEL_16;
  }
LABEL_17:
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v19);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v20);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v21);
  return (unsigned int)v6;
}
