/*
 * XREFs of ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180019F48
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180019C2C (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18001CD9C (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x18001CDD4 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::ReadPackageCapabilities(
        AppXMiniRepository *this,
        HKEY *a2,
        int a3,
        int *a4,
        struct _SID_AND_ATTRIBUTES **a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  HKEY v9; // rcx
  BYTE *lpData; // r12
  DWORD v12; // r15d
  LSTATUS v13; // eax
  signed int v14; // ebx
  __int64 v15; // rax
  unsigned int v16; // esi
  unsigned __int64 v17; // r14
  HKEY v18; // rcx
  LSTATUS v19; // eax
  int v20; // eax
  bool v21; // sf
  __int64 v22; // r13
  ReservedForLocalUse *v23; // r14
  void *v24; // rbx
  unsigned int v25; // ecx
  char *v26; // r8
  char *v27; // rsi
  BYTE *v28; // rax
  BYTE *v29; // r15
  int v30; // r13d
  unsigned int v31; // r14d
  size_t v32; // r8
  __int64 v33; // r14
  BYTE *v34; // r15
  struct _SID_AND_ATTRIBUTES *v35; // rdx
  __int64 v36; // rcx
  DWORD v37; // r9d
  int *v38; // rax
  int v40; // eax
  HKEY v41; // rcx
  LSTATUS v42; // eax
  int v43; // eax
  bool v44; // zf
  int v45; // ecx
  struct _SID_AND_ATTRIBUTES **v46; // r8
  unsigned int *v47; // rdx
  __int64 v48; // rdx
  DWORD cbData; // [rsp+30h] [rbp-A9h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-A5h] BYREF
  size_t Size; // [rsp+38h] [rbp-A1h] BYREF
  void *v52; // [rsp+40h] [rbp-99h] BYREF
  unsigned int v53; // [rsp+48h] [rbp-91h] BYREF
  void *Src; // [rsp+50h] [rbp-89h]
  DWORD v55; // [rsp+58h] [rbp-81h]
  char *v56; // [rsp+60h] [rbp-79h]
  struct _SID_AND_ATTRIBUTES **v57; // [rsp+68h] [rbp-71h]
  unsigned int *v58; // [rsp+70h] [rbp-69h]
  BYTE *v59; // [rsp+78h] [rbp-61h]
  int *v60; // [rsp+80h] [rbp-59h]
  _BYTE Sid[80]; // [rsp+90h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+4Fh]

  v6 = 0;
  v57 = a5;
  v58 = a6;
  v60 = a4;
  v9 = *a2;
  Src = 0LL;
  lpData = 0LL;
  v53 = 0;
  v12 = 0;
  v55 = 0;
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
      v48 = 501LL;
      goto LABEL_64;
    }
    v15 = *(unsigned int *)Data;
  }
  if ( (_DWORD)v15 )
  {
    if ( (unsigned int)v15 > 0x78 )
    {
      v14 = -2147024809;
      goto LABEL_51;
    }
    v16 = Size;
    v17 = 72 * v15;
    while ( 1 )
    {
      v18 = *a2;
      cbData = v12;
      v19 = RegQueryValueExW(v18, L"CapabilitySids", 0LL, 0LL, lpData, &cbData);
      v14 = v19;
      if ( v19 > 0 )
        v14 = (unsigned __int16)v19 | 0x80070000;
      if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024662 )
        goto LABEL_36;
      v16 = cbData;
      if ( !v14 && cbData <= v12 )
      {
        if ( cbData > v17 )
        {
LABEL_62:
          v14 = -2147016669;
        }
        else
        {
          v20 = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&v53, cbData);
          lpData = (BYTE *)Src;
          v14 = v20;
LABEL_16:
          v21 = v14 < 0;
LABEL_17:
          if ( !v21 )
          {
            v22 = v53;
            v52 = 0LL;
            v23 = (ReservedForLocalUse *)(v53
                                        + (unsigned __int64)(unsigned int)(8 * *(_DWORD *)Data)
                                        + 12LL * *(unsigned int *)Data);
            Common::GlobalHeap::Alloc(v23, &v52);
            v24 = v52;
            if ( v52 )
            {
              memset_0(v52, 0, (size_t)v23);
              v25 = *(_DWORD *)Data;
              cbData = 0;
              v26 = (char *)v23 + (_QWORD)v24;
              v56 = (char *)v23 + (_QWORD)v24;
              v27 = (char *)(((unsigned __int64)v24 + 16 * *(unsigned int *)Data + 7) & 0xFFFFFFFFFFFFFFF8uLL);
              v28 = &lpData[v22];
              v59 = &lpData[v22];
              v29 = lpData;
              if ( *(_DWORD *)Data )
              {
                v30 = (_DWORD)lpData + v22;
                while ( 1 )
                {
                  v31 = v30 - (_DWORD)v29;
                  if ( (unsigned int)(v30 - (_DWORD)v29) <= 0xC )
                    goto LABEL_60;
                  memset_0(Sid, 0, 0x44uLL);
                  v32 = v31;
                  if ( v31 > 0x44 )
                    v32 = 68LL;
                  memcpy_0(Sid, v29, v32);
                  LODWORD(Size) = RtlLengthSid(Sid);
                  if ( (unsigned int)Size >= v31 )
                    goto LABEL_60;
                  if ( (unsigned int)Size > (int)v56 - (int)v27 )
                    goto LABEL_60;
                  if ( !RtlValidSid(Sid) )
                    goto LABEL_60;
                  v33 = (unsigned int)Size;
                  memcpy_0(v27, v29, (unsigned int)Size);
                  v34 = &v29[v33];
                  if ( (unsigned int)(v30 - (_DWORD)v34) < 4 )
                    goto LABEL_60;
                  v35 = (struct _SID_AND_ATTRIBUTES *)v52;
                  v36 = cbData++;
                  v37 = cbData;
                  *((_QWORD *)v52 + v36 * 2) = v27;
                  v35[v36].Attributes = *(_DWORD *)v34;
                  v27 = (char *)((unsigned __int64)&v27[v33 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
                  v25 = *(_DWORD *)Data;
                  v29 = v34 + 4;
                  if ( v37 >= *(_DWORD *)Data )
                  {
                    v28 = v59;
                    v26 = v56;
                    goto LABEL_30;
                  }
                }
              }
              v35 = (struct _SID_AND_ATTRIBUTES *)v52;
LABEL_30:
              if ( v29 == v28 && v27 <= v26 )
              {
                v24 = 0LL;
                v38 = v60;
                *v57 = v35;
                *v58 = v25;
                *v38 = 0;
              }
              else
              {
LABEL_60:
                v6 = -2147023559;
              }
            }
            else
            {
              v6 = -2147024882;
            }
            Common::GlobalHeap::Free(v24);
            goto LABEL_34;
          }
        }
LABEL_63:
        v48 = 548LL;
LABEL_64:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v48,
          (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_51;
      }
      if ( v14 != -2147024662 )
      {
LABEL_36:
        v21 = v14 < 0;
        if ( v14 )
          goto LABEL_17;
        if ( v16 <= v12 )
          goto LABEL_16;
      }
      if ( v16 > v17 )
        goto LABEL_62;
      v40 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&v53, v16);
      v14 = v40;
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x346,
          (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)(unsigned int)v40);
        lpData = (BYTE *)Src;
        goto LABEL_63;
      }
      v12 = v55;
      lpData = (BYTE *)Src;
    }
  }
  if ( a3 )
  {
    v41 = *a2;
    cbData = 4;
    v42 = RegQueryValueExW(v41, L"FullTrust", 0LL, 0LL, (LPBYTE)&Size, &cbData);
    v14 = v42;
    if ( v42 > 0 )
      v14 = (unsigned __int16)v42 | 0x80070000;
    if ( v14 == -2147024894 )
    {
      v43 = 0;
    }
    else
    {
      if ( v14 < 0 )
      {
        v48 = 519LL;
        goto LABEL_64;
      }
      v43 = Size;
    }
    v44 = v43 == 1;
    LODWORD(v15) = *(_DWORD *)Data;
    v45 = v44;
  }
  else
  {
    v45 = 0;
  }
  v46 = v57;
  v14 = 0;
  v47 = v58;
  *a4 = v45;
  *v46 = 0LL;
  *v47 = v15;
LABEL_51:
  v6 = v14;
LABEL_34:
  Common::GlobalHeap::Free(lpData);
  return v6;
}
