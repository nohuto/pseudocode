/*
 * XREFs of ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000F8D0
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000EC48 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18000F7F8 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x18000F830 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::ReadPackageCapabilities(
        AppXMiniRepository *this,
        HKEY *a2,
        int a3,
        int *a4,
        struct _SID_AND_ATTRIBUTES **a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  HKEY v9; // rcx
  BYTE *v11; // rsi
  DWORD v12; // r12d
  LSTATUS v13; // eax
  signed int v14; // edi
  __int64 v15; // rax
  int v16; // ecx
  struct _SID_AND_ATTRIBUTES **v17; // rdx
  __int64 v19; // rdx
  HKEY v20; // rcx
  LSTATUS v21; // eax
  DWORD v22; // eax
  bool v23; // zf
  BYTE *v24; // rcx
  DWORD v25; // r14d
  unsigned __int64 v26; // r15
  HKEY v27; // rcx
  LSTATUS v28; // eax
  signed int v29; // eax
  bool v30; // sf
  __int64 v31; // r13
  ReservedForLocalUse *v32; // r15
  struct _SID_AND_ATTRIBUTES *v33; // rdi
  int v34; // eax
  unsigned int v35; // ecx
  BYTE *v36; // r13
  BYTE *v37; // r12
  char *v38; // r14
  char *v39; // rax
  unsigned int v40; // r15d
  size_t v41; // r8
  __int64 v42; // r15
  BYTE *v43; // r12
  DWORD v44; // edx
  __int64 v45; // rcx
  int *v46; // rax
  int lpData; // [rsp+20h] [rbp-A9h]
  int lpDataa; // [rsp+20h] [rbp-A9h]
  DWORD cbData; // [rsp+30h] [rbp-99h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-95h] BYREF
  BYTE v51[8]; // [rsp+38h] [rbp-91h] BYREF
  unsigned int v52; // [rsp+40h] [rbp-89h] BYREF
  void *Src; // [rsp+48h] [rbp-81h]
  DWORD v54; // [rsp+50h] [rbp-79h]
  char *v55; // [rsp+58h] [rbp-71h]
  struct _SID_AND_ATTRIBUTES **v56; // [rsp+60h] [rbp-69h]
  unsigned int *v57; // [rsp+68h] [rbp-61h]
  int *v58; // [rsp+70h] [rbp-59h]
  _BYTE Sid[80]; // [rsp+80h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v6 = 0;
  v56 = a5;
  v57 = a6;
  v58 = a4;
  v9 = *a2;
  Src = 0LL;
  v11 = 0LL;
  v52 = 0;
  v12 = 0;
  v54 = 0;
  cbData = 4;
  v13 = RegQueryValueExW(v9, L"CapabilityCount", 0LL, 0LL, Data, &cbData);
  v14 = v13;
  if ( v13 > 0 )
    v14 = (unsigned __int16)v13 | 0x80070000;
  if ( v14 == -2147024894 )
  {
    v15 = 0LL;
    *(_DWORD *)Data = 0;
  }
  else
  {
    if ( v14 < 0 )
    {
      v19 = 512LL;
LABEL_19:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v14,
        lpData);
      goto LABEL_24;
    }
    v15 = *(unsigned int *)Data;
  }
  if ( !(_DWORD)v15 )
  {
    if ( !a3 )
    {
      v16 = 0;
LABEL_9:
      v17 = v56;
      *a4 = v16;
      *v17 = 0LL;
      *v57 = v15;
      goto LABEL_10;
    }
    v20 = *a2;
    cbData = 4;
    v21 = RegQueryValueExW(v20, L"FullTrust", 0LL, 0LL, v51, &cbData);
    v14 = v21;
    if ( v21 > 0 )
      v14 = (unsigned __int16)v21 | 0x80070000;
    if ( v14 == -2147024894 )
    {
      v22 = 0;
LABEL_21:
      v23 = v22 == 1;
      LODWORD(v15) = *(_DWORD *)Data;
      v16 = v23;
      goto LABEL_9;
    }
    if ( v14 >= 0 )
    {
      v22 = *(_DWORD *)v51;
      goto LABEL_21;
    }
    v19 = 530LL;
    goto LABEL_19;
  }
  if ( (unsigned int)v15 > 0x78 )
  {
    v14 = -2147024809;
LABEL_24:
    v24 = 0LL;
LABEL_61:
    Common::GlobalHeap::Free(v24);
    return (unsigned int)v14;
  }
  v25 = *(_DWORD *)v51;
  v26 = 72 * v15;
  while ( 1 )
  {
    v27 = *a2;
    cbData = v12;
    v28 = RegQueryValueExW(v27, L"CapabilitySids", 0LL, 0LL, v11, &cbData);
    v14 = v28;
    if ( v28 > 0 )
      v14 = (unsigned __int16)v28 | 0x80070000;
    if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147024662 )
      break;
LABEL_39:
    v30 = v14 < 0;
    if ( v14 )
      goto LABEL_35;
    if ( v25 <= v12 )
      goto LABEL_34;
LABEL_41:
    if ( v25 > v26 )
      goto LABEL_59;
    v34 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&v52, v25);
    v14 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x346,
        (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v34,
        lpDataa);
      v11 = (BYTE *)Src;
      goto LABEL_60;
    }
    v12 = v54;
    v11 = (BYTE *)Src;
  }
  v25 = cbData;
  if ( v14 || cbData > v12 )
  {
    if ( v14 == -2147024662 )
      goto LABEL_41;
    goto LABEL_39;
  }
  if ( cbData > v26 )
  {
LABEL_59:
    v14 = -2147016669;
    goto LABEL_60;
  }
  v29 = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&v52, cbData);
  v11 = (BYTE *)Src;
  v14 = v29;
LABEL_34:
  v30 = v14 < 0;
LABEL_35:
  if ( v30 )
  {
LABEL_60:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22F,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v14,
      lpDataa);
    v24 = v11;
    goto LABEL_61;
  }
  v31 = v52;
  *(_QWORD *)v51 = 0LL;
  v32 = (ReservedForLocalUse *)(v52
                              + (unsigned __int64)(unsigned int)(8 * *(_DWORD *)Data)
                              + 12LL * *(unsigned int *)Data);
  Common::GlobalHeap::Alloc(v32, (void **)v51);
  v33 = *(struct _SID_AND_ATTRIBUTES **)v51;
  if ( !*(_QWORD *)v51 )
  {
    Common::GlobalHeap::Free(0LL);
    v6 = -2147024882;
    goto LABEL_10;
  }
  memset_0(*(void **)v51, 0, (size_t)v32);
  v35 = *(_DWORD *)Data;
  cbData = 0;
  v36 = &v11[v31];
  v37 = v11;
  v38 = (char *)(((unsigned __int64)&v33[*(unsigned int *)Data].Sid + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  v39 = (char *)v32 + (_QWORD)v33;
  v55 = (char *)v32 + (_QWORD)v33;
  if ( *(_DWORD *)Data )
  {
    while ( 1 )
    {
      v40 = (_DWORD)v36 - (_DWORD)v37;
      if ( (unsigned int)((_DWORD)v36 - (_DWORD)v37) <= 0xC )
        break;
      memset_0(Sid, 0, 0x44uLL);
      v41 = v40;
      if ( v40 > 0x44 )
        v41 = 68LL;
      memcpy_0(Sid, v37, v41);
      *(_DWORD *)v51 = RtlLengthSid(Sid);
      if ( *(_DWORD *)v51 >= v40 )
        break;
      if ( *(_DWORD *)v51 > (unsigned int)((_DWORD)v55 - (_DWORD)v38) )
        break;
      if ( !RtlValidSid(Sid) )
        break;
      v42 = *(unsigned int *)v51;
      memcpy_0(v38, v37, *(unsigned int *)v51);
      v43 = &v37[v42];
      if ( (unsigned int)((_DWORD)v36 - (_DWORD)v43) < 4 )
        break;
      v45 = cbData++;
      v44 = cbData;
      v33[v45].Sid = v38;
      v33[v45].Attributes = *(_DWORD *)v43;
      v38 = (char *)((unsigned __int64)&v38[v42 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
      v35 = *(_DWORD *)Data;
      v37 = v43 + 4;
      if ( v44 >= *(_DWORD *)Data )
      {
        v39 = v55;
        goto LABEL_54;
      }
    }
  }
  else
  {
LABEL_54:
    if ( v37 == v36 && v38 <= v39 )
    {
      v46 = v58;
      *v56 = v33;
      *v57 = v35;
      *v46 = 0;
      Common::GlobalHeap::Free(0LL);
      Common::GlobalHeap::Free(v11);
      return 0LL;
    }
  }
  Common::GlobalHeap::Free(v33);
  v6 = -2147023559;
LABEL_10:
  Common::GlobalHeap::Free(v11);
  return v6;
}
