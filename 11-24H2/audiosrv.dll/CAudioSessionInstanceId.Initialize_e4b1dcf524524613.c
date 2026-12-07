/*
 * XREFs of ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 * Callers:
 *     AudioSessionManagerGetExistingSession
 * Callees:
 *     ??4?$CSimpleStringT@G$0A@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z
 *     ?UnescapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CAudioSessionInstanceId::Initialize(CAudioSessionInstanceId *this, char *a2)
{
  CAudioSessionInstanceId *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // r8
  void **v6; // rdx
  __int64 v7; // r8
  void **v8; // rdx
  __int64 v9; // r8
  void **v10; // rdx
  __int64 v11; // r8
  void **v12; // rax
  bool v13; // si
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // ebx
  int *v18; // rbx
  __int64 v19; // r8
  char *v20; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v21; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *v22; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v23; // [rsp+38h] [rbp-40h] BYREF
  char *v24; // [rsp+40h] [rbp-38h] BYREF
  ATL::CAtlException *v25; // [rsp+48h] [rbp-30h] BYREF
  ATL::CAtlException *v26; // [rsp+50h] [rbp-28h] BYREF
  int v28; // [rsp+90h] [rbp+18h] BYREF
  char *v29; // [rsp+98h] [rbp+20h] BYREF

  v3 = this;
  LODWORD(v29) = 0;
  v23 = (unsigned __int16 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v22 = (unsigned __int16 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v21 = (unsigned __int16 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v4 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr);
  try
  {
    v20 = (char *)(v4 + 24);
    v16 = 0;
    ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)&v20, a2, v5);
  }
  catch ( ATL::CAtlException *v25 )
  {
    v18 = (int *)v25;
    if ( *(_DWORD *)v25 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v28 = *v18;
    v16 = v28;
    if ( v28 < 0 )
    {
      goto LABEL_12;
    }
    v3 = this;
  }
  v28 = 0;
  v6 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
         (const void **)&v20,
         (void **)&v29,
         v19,
         &v28);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&v23, (char **)v6);
  ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
  if ( v28 == -1 )
  {
    goto LABEL_17;
  }
  v8 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
         (const void **)&v20,
         (void **)&v29,
         v7,
         &v28);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&v22, (char **)v8);
  ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
  if ( v28 == -1 )
  {
    goto LABEL_17;
  }
  v10 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (const void **)&v20,
          (void **)&v29,
          v9,
          &v28);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&v21, (char **)v10);
  ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
  if ( v28 == -1 )
  {
    goto LABEL_17;
  }
  v12 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (const void **)&v20,
          (void **)&v24,
          v11,
          &v28);
  v13 = 1;
  LODWORD(v29) = 1;
  if ( !ATL::operator!=((unsigned __int16 **)v12, v14) )
  {
    v13 = v28 != -1;
  }
  ATL::CStringData::Release((ATL::CStringData *)(v24 - 24));
  if ( v13 )
  {
LABEL_17:
    v16 = -2147467259;
LABEL_12:
    AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::Initialize", 790, v16);
    goto LABEL_14;
  }
  try
  {
    CAudioIdentifier::UnescapeIdentifierString((const void **)&v23);
    CAudioIdentifier::UnescapeIdentifierString((const void **)&v22);
    CAudioIdentifier::UnescapeIdentifierString((const void **)&v21);
  }
  catch ( ATL::CAtlException *v26 )
  {
    v28 = *(_DWORD *)v26;
    v3 = this;
    v16 = v28;
  }
  if ( v16 < 0 )
  {
    goto LABEL_12;
  }
  v16 = CAudioEndpointId::Initialize(v3, v23, v15);
  if ( v16 < 0 )
  {
    goto LABEL_12;
  }
  v16 = CAppAudioSessionId::Initialize((CAudioSessionInstanceId *)((char *)v3 + 8), v22);
  if ( v16 < 0 )
  {
    goto LABEL_12;
  }
  v16 = CAppInstanceId::Initialize((CAudioSessionInstanceId *)((char *)v3 + 56), (char *)v21);
  if ( v16 < 0 )
  {
    goto LABEL_12;
  }
  v16 = CAudioSessionInstanceId::CalculateStaticId(v3);
  if ( v16 < 0 )
  {
    goto LABEL_12;
  }
LABEL_14:
  ATL::CStringData::Release((ATL::CStringData *)(v20 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v21 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v22 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v23 - 12));
  return (unsigned int)v16;
}
