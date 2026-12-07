/*
 * XREFs of ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 * Callers:
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 * Callees:
 *     ??$AtlConvAllocMemory@G@ATL@@YAXPEAPEAGHPEAGH@Z
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??4?$CSimpleStringT@G$0A@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??9ATL@@YA_NPEBDAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CalculateStaticId@CAppAudioSessionId@@AEAAJXZ
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?memcpy_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z
 *     ?UnescapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall CAppAudioSessionId::Initialize(CAppAudioSessionId *this, unsigned __int16 *a2)
{
  CAppAudioSessionId *v3; // r12
  char *v4; // rdi
  unsigned __int64 v5; // rsi
  _DWORD *v6; // rax
  _WORD *v7; // rdx
  __int64 v8; // r8
  _WORD *v9; // rbx
  __int64 v10; // r15
  void **v11; // rax
  const WCHAR *v12; // r13
  __int64 v13; // r15
  unsigned __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r12
  char *v18; // rdx
  __int64 v19; // r8
  volatile signed __int32 *v20; // rcx
  volatile signed __int32 *v21; // rsi
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rdx
  void **v24; // rax
  char v25; // bl
  __int64 v26; // rcx
  char v27; // di
  int v28; // edi
  _QWORD *v29; // rdx
  char *v30; // rdx
  __int64 v32; // r12
  unsigned __int64 v33; // r13
  __int64 v34; // rcx
  const void *v35; // rbx
  const OLECHAR *v36; // rcx
  __int64 v37; // rdi
  int v38; // edi
  int *v39; // rbx
  int *v40; // rbx
  unsigned int v41; // [rsp+20h] [rbp-1B8h]
  unsigned int v42; // [rsp+20h] [rbp-1B8h]
  _WORD *v43; // [rsp+28h] [rbp-1B0h] BYREF
  int v44; // [rsp+30h] [rbp-1A8h]
  void *Src; // [rsp+38h] [rbp-1A0h] BYREF
  char *v46; // [rsp+40h] [rbp-198h] BYREF
  unsigned __int64 v47; // [rsp+48h] [rbp-190h] BYREF
  CAppAudioSessionId *v48; // [rsp+50h] [rbp-188h] BYREF
  CAppAudioSessionId *v49; // [rsp+58h] [rbp-180h]
  volatile signed __int32 *v50; // [rsp+60h] [rbp-178h] BYREF
  void *v51; // [rsp+68h] [rbp-170h] BYREF
  LPCLSID pclsid; // [rsp+70h] [rbp-168h]
  ATL::CAtlException *v53; // [rsp+80h] [rbp-158h] BYREF
  ATL::CAtlException *v54; // [rsp+88h] [rbp-150h] BYREF
  LPCOLESTR lpsz; // [rsp+90h] [rbp-148h] BYREF
  _BYTE v56[264]; // [rsp+98h] [rbp-140h] BYREF

  Src = a2;
  v3 = this;
  v48 = this;
  v49 = this;
  v44 = 0;
  v4 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v46 = v4;
  v5 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  v47 = v5;
  v6 = (_DWORD *)((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr);
  v9 = v6 + 6;
  v43 = v6 + 6;
  if ( !a2 )
  {
    goto LABEL_5;
  }
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( a2[v10] );
  if ( !(_DWORD)v10 )
  {
LABEL_5:
    ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)&v43);
    v9 = v43;
    goto LABEL_10;
  }
  v42 = v6[2];
  v33 = a2 - v9;
  v34 = (unsigned int)(1 - v6[4]);
  if ( (int)(v34 | (v6[3] - v10)) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)&v43, v10);
    v9 = v43;
  }
  v32 = 2LL * (int)v10;
  if ( v33 > v42 )
  {
    if ( !v32 )
    {
      goto LABEL_7;
    }
    if ( v9 )
    {
      memcpy_0(v9, Src, 2LL * (int)v10);
      goto LABEL_7;
    }
LABEL_6:
    *(_DWORD *)_o__errno(v34, v7, v8) = 22;
    invalid_parameter_noinfo();
    goto LABEL_7;
  }
  v7 = &v9[v33];
  if ( v32 )
  {
    if ( !v9 || !v7 )
    {
      goto LABEL_6;
    }
    memmove_0(v9, v7, 2LL * (int)v10);
  }
LABEL_7:
  if ( (int)v10 < 0 || (int)v10 > *((_DWORD *)v9 - 3) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *((_DWORD *)v9 - 4) = v10;
  v9[(unsigned __int64)v32 / 2] = 0;
  v3 = v48;
LABEL_10:
  pclsid = (LPCLSID)((char *)v3 + 16);
  *((GUID *)v3 + 1) = GUID_00000000_0000_0000_0000_000000000000;
  LODWORD(Src) = 0;
  if ( *((int *)v9 - 4) < 0 )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  if ( *v9 == 124 )
  {
    v12 = &LocaleName;
  }
  else
  {
    v11 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
            (const void **)&v43,
            &v51,
            v8,
            (int *)&Src);
    v44 = 1;
    v12 = (const WCHAR *)*v11;
    if ( !*v11 )
    {
LABEL_23:
      ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)&v46);
      goto LABEL_28;
    }
  }
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( v12[v13] );
  if ( !(_DWORD)v13 )
  {
    goto LABEL_23;
  }
  v41 = *((_DWORD *)v4 - 4);
  v14 = ((char *)v12 - v4) >> 1;
  v50 = (volatile signed __int32 *)v14;
  v15 = *((_DWORD *)v4 - 3) - v13;
  v16 = v15 | (unsigned int)(1 - *((_DWORD *)v4 - 2));
  if ( (v15 | (1 - *((_DWORD *)v4 - 2))) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)&v46, v13);
    v4 = v46;
    v14 = (unsigned __int64)v50;
  }
  v17 = 2LL * (int)v13;
  if ( v14 > v41 )
  {
    if ( !v17 )
    {
      goto LABEL_25;
    }
    if ( v4 )
    {
      memcpy_0(v4, v12, 2LL * (int)v13);
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  v14 = (unsigned __int64)&v4[2 * v14];
  if ( v17 )
  {
    if ( !v4 || !v14 )
    {
LABEL_24:
      *(_DWORD *)_o__errno(v16, v14, v8) = 22;
      invalid_parameter_noinfo();
      goto LABEL_25;
    }
    memmove_0(v4, (const void *)v14, 2LL * (int)v13);
  }
LABEL_25:
  if ( (int)v13 < 0 || (int)v13 > *((_DWORD *)v4 - 3) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *((_DWORD *)v4 - 4) = v13;
  *(_WORD *)&v4[v17] = 0;
  v3 = v48;
LABEL_28:
  if ( (v44 & 1) != 0 )
  {
    v44 &= ~1u;
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v51);
  }
  if ( (_DWORD)Src == -1 )
  {
    v28 = -2147467259;
    goto LABEL_52;
  }
  v18 = (char *)*ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
                   (const void **)&v43,
                   (void **)&v50,
                   v8,
                   (int *)&Src);
  v20 = (volatile signed __int32 *)(v18 - 24);
  v21 = (volatile signed __int32 *)(v5 - 24);
  if ( v18 - 24 != (char *)v21 )
  {
    if ( *((int *)v21 + 4) >= 0 && *(_QWORD *)v20 == *(_QWORD *)v21 )
    {
      v22 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v20, (__int64)v18);
      if ( _InterlockedExchangeAdd(v21 + 4, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v21 + 8LL))(*(_QWORD *)v21, v21);
      }
      v47 = (unsigned __int64)(v22 + 6);
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)&v47, v18, *((unsigned int *)v18 - 4));
    }
  }
  v23 = v50 - 6;
  if ( _InterlockedExchangeAdd(v50 - 2, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v23 + 8LL))(*(_QWORD *)v23);
  }
  if ( (_DWORD)Src == -1 )
  {
    goto LABEL_77;
  }
  v24 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (const void **)&v43,
          (void **)&v48,
          v19,
          (int *)&Src);
  v25 = v44 | 2;
  v44 |= 2u;
  if ( ATL::operator!=(v26, v24) || (v27 = 0, (_DWORD)Src != -1) )
  {
    v27 = 1;
  }
  if ( (v25 & 2) != 0 )
  {
    ATL::CStringData::Release((CAppAudioSessionId *)((char *)v48 - 24));
  }
  if ( v27 )
  {
LABEL_77:
    v28 = -2147467259;
    goto LABEL_51;
  }
  if ( *((_DWORD *)v46 - 4) == 1 && *(_WORD *)v46 == 35 )
  {
    *((_DWORD *)v3 + 10) = 1;
  }
  else
  {
    try
    {
      CAudioIdentifier::UnescapeIdentifierString((const void **)&v46);
    }
    catch ( ATL::CAtlException *v53 )
    {
      v39 = (int *)v53;
      if ( *(_DWORD *)v53 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v28 = *v39;
      if ( *v39 < 0 )
      {
        goto LABEL_51;
      }
      v3 = v49;
    }
  }
  try
  {
    CAudioIdentifier::UnescapeIdentifierString((const void **)&v47);
  }
  catch ( ATL::CAtlException *v54 )
  {
    v40 = (int *)v54;
    if ( *(_DWORD *)v54 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v28 = *v40;
    if ( *v40 < 0 )
    {
      goto LABEL_51;
    }
    v3 = v49;
  }
  lpsz = (LPCOLESTR)v56;
  v35 = (const void *)v47;
  if ( v47 )
  {
    v37 = -1LL;
    do
    {
      ++v37;
    }
    while ( *(_WORD *)(v47 + 2 * v37) );
    v38 = v37 + 1;
    ATL::AtlConvAllocMemory<unsigned short>((void **)&lpsz, v38, v56);
    ATL::Checked::memcpy_s((ATL::Checked *)lpsz, (void *)(2LL * v38), v35, (void *)(2LL * v38));
    v36 = lpsz;
  }
  else
  {
    v36 = 0LL;
    lpsz = 0LL;
  }
  v28 = CLSIDFromString(v36, pclsid);
  if ( lpsz != (LPCOLESTR)v56 )
  {
    free((void *)lpsz);
  }
  if ( v28 < 0 )
  {
LABEL_51:
    v9 = v43;
LABEL_52:
    AudSrvTraceLoggingErrorHelper("CAppAudioSessionId::Initialize", 459, v28);
    goto LABEL_54;
  }
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)v3, &v46);
  v28 = CAppAudioSessionId::CalculateStaticId((const GUID *)v3);
  v9 = v43;
  if ( v28 < 0 )
  {
    goto LABEL_52;
  }
LABEL_54:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 - 2, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 - 3) + 8LL))(*((_QWORD *)v9 - 3));
  }
  v29 = (_QWORD *)(v47 - 24);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v47 - 24 + 16), 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 8LL))(*v29);
  }
  v30 = v46 - 24;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v46 - 2, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v30 + 8LL))(*(_QWORD *)v30);
  }
  return (unsigned int)v28;
}
