/*
 * XREFs of ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 * Callers:
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
 *     ??9ATL@@YA_NPEBDAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@@Z
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAppInstanceId::Initialize(CAppInstanceId *this, char *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rcx
  wchar_t *v9; // rbx
  __int64 v10; // r8
  char *v11; // rdx
  volatile signed __int32 *v12; // rcx
  wchar_t *v13; // rbx
  volatile signed __int32 *v14; // r14
  volatile signed __int32 *v15; // rbx
  __int64 v16; // r8
  __int64 *v17; // rax
  unsigned __int16 *v18; // rcx
  char v19; // r14
  volatile signed __int32 *v21; // r14
  wchar_t *String; // [rsp+20h] [rbp-68h] BYREF
  char *v23; // [rsp+28h] [rbp-60h] BYREF
  __int64 v24; // [rsp+30h] [rbp-58h] BYREF
  __int64 v25; // [rsp+38h] [rbp-50h] BYREF
  __int64 v26; // [rsp+40h] [rbp-48h] BYREF
  wchar_t *EndPtr[8]; // [rsp+48h] [rbp-40h] BYREF
  int v28; // [rsp+98h] [rbp+10h] BYREF
  int v29; // [rsp+A0h] [rbp+18h]
  wchar_t *v30; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v29 = 0;
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v23, (__int64)&ATL::g_strmgr);
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&String, (__int64)&ATL::g_strmgr);
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v30, (__int64)&ATL::g_strmgr);
  if ( a2 )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( *(_WORD *)&a2[2 * v5] );
  }
  else
  {
    LODWORD(v5) = 0;
  }
  ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)&v23, a2, (unsigned int)v5);
  v28 = 0;
  v7 = *ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (__int64 *)&v23,
          &v24,
          v6,
          &v28);
  v8 = (volatile signed __int32 *)(v7 - 24);
  v9 = String - 12;
  if ( (wchar_t *)(v7 - 24) != String - 12 )
  {
    if ( *((int *)v9 + 4) < 0 || *(_QWORD *)v8 != *(_QWORD *)v9 )
    {
      JUMPOUT(0x1800816D2LL);
    }
    v21 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v8, v7);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 4, 0xFFFFFFFF) <= 1 )
    {
      JUMPOUT(0x1800816AFLL);
    }
    String = (wchar_t *)(v21 + 6);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v24 - 24));
  if ( v28 == -1 )
  {
    JUMPOUT(0x1800816E6LL);
  }
  v11 = (char *)*ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
                   (__int64 *)&v23,
                   &v25,
                   v10,
                   &v28);
  v12 = (volatile signed __int32 *)(v11 - 24);
  v13 = v30;
  v14 = (volatile signed __int32 *)(v30 - 12);
  if ( v11 - 24 != (char *)(v30 - 12) )
  {
    if ( *((int *)v14 + 4) >= 0 && *(_QWORD *)v12 == *(_QWORD *)v14 )
    {
      v15 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v12, (__int64)v11);
      if ( _InterlockedExchangeAdd(v14 + 4, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v14 + 8LL))(*(_QWORD *)v14, v14);
      }
      v13 = (wchar_t *)(v15 + 6);
      v30 = v13;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)&v30, v11, *((unsigned int *)v11 - 4));
      v13 = v30;
    }
  }
  ATL::CStringData::Release((ATL::CStringData *)(v25 - 24));
  if ( v28 == -1 )
  {
    goto LABEL_33;
  }
  v17 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (__int64 *)&v23,
          &v26,
          v16,
          &v28);
  v29 = 1;
  if ( ATL::operator!=(v18, v17) || (v19 = 0, v28 != -1) )
  {
    v19 = 1;
  }
  ATL::CStringData::Release((ATL::CStringData *)(v26 - 24));
  if ( v19 )
  {
LABEL_33:
    JUMPOUT(0x1800816F3LL);
  }
  if ( *((_DWORD *)v13 - 4) == 1 && *v13 == 35 )
  {
    *((_DWORD *)this + 2) = 1;
  }
  else
  {
    v4 = wcstoul(v13, EndPtr, 10);
  }
  *(_DWORD *)this = v4;
  *((_DWORD *)this + 1) = wcstoul(String, EndPtr, 10);
  ATL::CStringData::Release((ATL::CStringData *)(v13 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(String - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v23 - 24));
  return 0LL;
}
