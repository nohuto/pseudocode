/*
 * XREFs of ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 * Callers:
 *     AudioSessionManagerGetExistingSession
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z
 *     ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z
 *     ?UnescapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CAudioSessionInstanceId::Initialize(CAudioSessionInstanceId *this, char *a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  volatile signed __int32 *v7; // rcx
  unsigned __int16 *v8; // rsi
  __int64 v9; // r8
  char *v10; // rdx
  volatile signed __int32 *v11; // rcx
  volatile signed __int32 *v12; // rsi
  __int64 v13; // r8
  char *v14; // rdx
  volatile signed __int32 *v15; // rcx
  volatile signed __int32 *v16; // rsi
  volatile signed __int32 *v17; // r15
  __int64 v18; // r8
  __int64 *v19; // rax
  bool v20; // si
  char *v21; // rdx
  int v22; // ebx
  volatile signed __int32 *v24; // r15
  volatile signed __int32 *v25; // r15
  unsigned __int16 *v26; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int16 *v27; // [rsp+28h] [rbp-70h] BYREF
  unsigned __int16 *v28; // [rsp+30h] [rbp-68h] BYREF
  __int64 v29; // [rsp+38h] [rbp-60h] BYREF
  __int64 v30; // [rsp+40h] [rbp-58h] BYREF
  __int64 v31; // [rsp+48h] [rbp-50h] BYREF
  __int64 v32[9]; // [rsp+50h] [rbp-48h] BYREF
  int v33; // [rsp+A8h] [rbp+10h] BYREF
  int v34; // [rsp+B0h] [rbp+18h]
  char *v35; // [rsp+B8h] [rbp+20h] BYREF

  v34 = 0;
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v28, (__int64)&ATL::g_strmgr);
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v27, (__int64)&ATL::g_strmgr);
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v26, (__int64)&ATL::g_strmgr);
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v35, (__int64)&ATL::g_strmgr);
  if ( a2 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)&a2[2 * v4] );
  }
  else
  {
    LODWORD(v4) = 0;
  }
  ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)&v35, a2, (unsigned int)v4);
  v33 = 0;
  v6 = *ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (__int64 *)&v35,
          &v29,
          v5,
          &v33);
  v7 = (volatile signed __int32 *)(v6 - 24);
  v8 = v28 - 12;
  if ( (unsigned __int16 *)(v6 - 24) != v28 - 12 )
  {
    if ( *((int *)v8 + 4) < 0 || *(_QWORD *)v7 != *(_QWORD *)v8 )
    {
      JUMPOUT(0x180081510LL);
    }
    v24 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v7, v6);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 4, 0xFFFFFFFF) <= 1 )
    {
      JUMPOUT(0x1800814EDLL);
    }
    v28 = (unsigned __int16 *)(v24 + 6);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
  if ( v33 == -1 )
  {
    goto LABEL_46;
  }
  v10 = (char *)*ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
                   (__int64 *)&v35,
                   &v30,
                   v9,
                   &v33);
  v11 = (volatile signed __int32 *)(v10 - 24);
  v12 = (volatile signed __int32 *)(v27 - 12);
  if ( v10 - 24 != (char *)(v27 - 12) )
  {
    if ( *((int *)v12 + 4) >= 0 && *(_QWORD *)v11 == *(_QWORD *)v12 )
    {
      v25 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v11, (__int64)v10);
      if ( _InterlockedExchangeAdd(v12 + 4, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v12 + 8LL))(*(_QWORD *)v12, v12);
      }
      v27 = (unsigned __int16 *)(v25 + 6);
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)&v27, v10, *((unsigned int *)v10 - 4));
    }
  }
  ATL::CStringData::Release((ATL::CStringData *)(v30 - 24));
  if ( v33 == -1 )
  {
    goto LABEL_46;
  }
  v14 = (char *)*ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
                   (__int64 *)&v35,
                   &v31,
                   v13,
                   &v33);
  v15 = (volatile signed __int32 *)(v14 - 24);
  v16 = (volatile signed __int32 *)(v26 - 12);
  if ( v14 - 24 != (char *)(v26 - 12) )
  {
    if ( *((int *)v16 + 4) >= 0 && *(_QWORD *)v15 == *(_QWORD *)v16 )
    {
      v17 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v15, (__int64)v14);
      if ( _InterlockedExchangeAdd(v16 + 4, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v16 + 8LL))(*(_QWORD *)v16, v16);
      }
      v26 = (unsigned __int16 *)(v17 + 6);
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)&v26, v14, *((unsigned int *)v14 - 4));
    }
  }
  ATL::CStringData::Release((ATL::CStringData *)(v31 - 24));
  if ( v33 == -1 )
  {
    goto LABEL_46;
  }
  v19 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (__int64 *)&v35,
          v32,
          v18,
          &v33);
  v20 = 1;
  v34 = 1;
  if ( !ATL::operator!=((unsigned __int16 **)v19, v21) )
  {
    v20 = v33 != -1;
  }
  ATL::CStringData::Release((ATL::CStringData *)(v32[0] - 24));
  if ( v20 )
  {
LABEL_46:
    JUMPOUT(0x180081524LL);
  }
  CAudioIdentifier::UnescapeIdentifierString((const void **)&v28);
  CAudioIdentifier::UnescapeIdentifierString((const void **)&v27);
  CAudioIdentifier::UnescapeIdentifierString((const void **)&v26);
  if ( (int)CAudioEndpointId::Initialize((const void **)this, (char *)v28) < 0
    || (int)CAppAudioSessionId::Initialize((GUID *)((char *)this + 8), (char *)v27) < 0
    || (int)CAppInstanceId::Initialize((CAudioSessionInstanceId *)((char *)this + 56), (char *)v26) < 0
    || (v22 = CAudioSessionInstanceId::CalculateStaticId(this), v22 < 0) )
  {
    JUMPOUT(0x180081529LL);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v35 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v26 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v27 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v28 - 12));
  return (unsigned int)v22;
}
