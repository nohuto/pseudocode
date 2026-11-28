/*
 * XREFs of ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x180007A80
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180007770 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FFA8 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x180020C18 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ??4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z @ 0x1800210D0 (--4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z.c)
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x180021304 (-Add@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@C.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x1800213C0 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800213E8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x180021408 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180021A90 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x180021DA8 (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x180021E20 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall ATL::CDacl::Copy(void **this, struct _ACL *a2)
{
  ATL::CDacl::CAccessObjectAce *v4; // rbx
  DWORD i; // r14d
  unsigned int v6; // r15d
  char *v7; // rbx
  int *v8; // rcx
  __int64 v9; // rdi
  int *v10; // rcx
  __int64 v11; // rdi
  int *v12; // rcx
  __int64 v13; // rdi
  int *v14; // rcx
  __int64 v15; // rdi
  DWORD LengthSid; // eax
  _QWORD *v17; // rdi
  bool v18; // r12
  volatile signed __int32 *v19; // rbx
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, __int64); // rax
  volatile signed __int32 *v21; // r13
  volatile signed __int32 *v22; // rbx
  __int64 (__fastcall ***v23)(_QWORD, _QWORD, __int64); // rax
  volatile signed __int32 *v24; // r13
  volatile signed __int32 *v25; // rbx
  __int64 (__fastcall ***v26)(_QWORD, _QWORD, __int64); // rax
  volatile signed __int32 *v27; // r13
  DWORD v28; // eax
  unsigned __int64 v29; // r15
  unsigned __int64 v30; // rcx
  size_t v31; // rdx
  const void *v32; // r13
  size_t v33; // rbx
  void *v34; // rax
  void *v35; // r12
  errno_t v36; // eax
  void *v37; // rax
  _QWORD *v38; // rdx
  _QWORD *v39; // rdx
  _QWORD *v40; // rdx
  _QWORD *v41; // rdx
  const struct _GUID *v42; // rdi
  const struct _GUID *v43; // rbx
  struct _SID *v44; // rdx
  int v45; // r9d
  __int64 v46; // rbx
  ATL::CDacl::CAccessObjectAce *v47; // rax
  int Error; // eax
  __int64 v49; // rax
  rsize_t v50; // r9
  __int64 v51; // rax
  rsize_t v52; // r9
  __int64 v53; // rax
  rsize_t v54; // r9
  int v55; // eax
  char v56; // [rsp+40h] [rbp-118h]
  ATL::CDacl::CAccessObjectAce *v57; // [rsp+48h] [rbp-110h] BYREF
  int v58; // [rsp+50h] [rbp-108h] BYREF
  LPVOID pAce; // [rsp+58h] [rbp-100h] BYREF
  ATL::CDacl::CAccessObjectAce *v60; // [rsp+60h] [rbp-F8h]
  void **v61; // [rsp+68h] [rbp-F0h]
  PACL pAcl; // [rsp+70h] [rbp-E8h]
  _QWORD *v63; // [rsp+78h] [rbp-E0h]
  char *v64; // [rsp+80h] [rbp-D8h]
  void **v65; // [rsp+90h] [rbp-C8h] BYREF
  _BYTE pDestinationSid[68]; // [rsp+98h] [rbp-C0h] BYREF
  char v67; // [rsp+DCh] [rbp-7Ch]
  int v68; // [rsp+E0h] [rbp-78h]
  void *Source; // [rsp+E8h] [rbp-70h] BYREF
  void *v70; // [rsp+F0h] [rbp-68h] BYREF
  void *v71; // [rsp+F8h] [rbp-60h] BYREF
  __int64 v72; // [rsp+100h] [rbp-58h] BYREF
  DWORD pAclInformation[4]; // [rsp+110h] [rbp-48h] BYREF

  v61 = this;
  pAcl = a2;
  if ( a2 )
  {
    v65 = &ATL::CSid::`vftable';
    v67 = 0;
    v68 = 7;
    Source = (void *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
    v70 = (void *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
    v71 = (void *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
    v72 = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
    v4 = 0LL;
    v57 = 0LL;
    free(this[1]);
    this[1] = 0LL;
    if ( !GetAclInformation(a2, pAclInformation, 0xCu, AclSizeInformation)
      || !GetAclInformation(a2, &v58, 4u, AclRevisionInformation) )
    {
LABEL_61:
      ATL::AtlThrowLastWin32();
    }
    *((_DWORD *)this + 5) = v58;
    for ( i = 0; i < pAclInformation[0]; ++i )
    {
      if ( !GetAce(pAcl, i, &pAce) )
        goto LABEL_61;
      v6 = *((_DWORD *)pAce + 1);
      LODWORD(v60) = v6;
      if ( !*(_BYTE *)pAce || *(_BYTE *)pAce == 1 )
      {
        v7 = (char *)pAce + 8;
        if ( !v67 || pDestinationSid != v7 )
        {
          v68 = 7;
          v8 = (int *)((char *)Source - 24);
          v9 = *((_QWORD *)Source - 3);
          if ( *((_DWORD *)Source - 4) )
          {
            if ( v8[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v8);
              Source = (void *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9) + 24);
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&Source, 0LL);
            }
          }
          v10 = (int *)((char *)v70 - 24);
          v11 = *((_QWORD *)v70 - 3);
          if ( *((_DWORD *)v70 - 4) )
          {
            if ( v10[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v10);
              v70 = (void *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11) + 24);
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v70, 0LL);
            }
          }
          v12 = (int *)((char *)v71 - 24);
          v13 = *((_QWORD *)v71 - 3);
          if ( *((_DWORD *)v71 - 4) )
          {
            if ( v12[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v12);
              v71 = (void *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13) + 24);
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v71, 0LL);
            }
          }
          v14 = (int *)(v72 - 24);
          v15 = *(_QWORD *)(v72 - 24);
          if ( *(_DWORD *)(v72 - 24 + 8) )
          {
            if ( v14[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v14);
              v72 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v72, 0LL);
            }
          }
          v67 = 0;
          if ( !IsValidSid(v7) )
            goto LABEL_107;
          LengthSid = GetLengthSid(v7);
          if ( LengthSid > 0x44 )
            goto LABEL_107;
          v67 = 1;
          if ( !CopySid(LengthSid, pDestinationSid, v7) )
          {
            Error = ATL::AtlHresultFromLastError();
            v67 = 0;
            ATL::AtlThrowImpl(Error);
          }
          v68 = 8;
        }
        v17 = operator new(0x98uLL);
        v63 = v17;
        if ( v17 )
        {
          v18 = *(_BYTE *)pAce == 0;
          v56 = *((_BYTE *)pAce + 1);
          *v17 = &ATL::CAcl::CAce::`vftable';
          v64 = (char *)(v17 + 1);
          v17[1] = &ATL::CSid::`vftable';
          *((_BYTE *)v17 + 84) = v67;
          *((_DWORD *)v17 + 22) = v68;
          v19 = (volatile signed __int32 *)Source;
          v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)Source - 3) + 32LL))(*((_QWORD *)Source - 3));
          if ( *((int *)v19 - 2) >= 0 && v20 == *((__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v19 - 3) )
          {
            v21 = v19 - 6;
            _InterlockedIncrement(v19 - 2);
          }
          else
          {
            v49 = (**v20)(v20, *((unsigned int *)v19 - 4), 2LL);
            v21 = (volatile signed __int32 *)v49;
            if ( !v49 )
              ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
            *(_DWORD *)(v49 + 8) = *((_DWORD *)v19 - 4);
            v50 = 2LL * (*((_DWORD *)v19 - 4) + 1);
            memcpy_s((void *const)(v49 + 24), v50, (const void *const)v19, v50);
          }
          v17[12] = v21 + 6;
          v22 = (volatile signed __int32 *)v70;
          v23 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v70 - 3) + 32LL))(*((_QWORD *)v70 - 3));
          if ( *((int *)v22 - 2) >= 0 && v23 == *((__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v22 - 3) )
          {
            v24 = v22 - 6;
            _InterlockedIncrement(v22 - 2);
          }
          else
          {
            v51 = (**v23)(v23, *((unsigned int *)v22 - 4), 2LL);
            v24 = (volatile signed __int32 *)v51;
            if ( !v51 )
              ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
            *(_DWORD *)(v51 + 8) = *((_DWORD *)v22 - 4);
            v52 = 2LL * (*((_DWORD *)v22 - 4) + 1);
            memcpy_s((void *const)(v51 + 24), v52, (const void *const)v22, v52);
          }
          v17[13] = v24 + 6;
          v25 = (volatile signed __int32 *)v71;
          v26 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v71 - 3) + 32LL))(*((_QWORD *)v71 - 3));
          if ( *((int *)v25 - 2) >= 0 && v26 == *((__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v25 - 3) )
          {
            v27 = v25 - 6;
            _InterlockedIncrement(v25 - 2);
          }
          else
          {
            v53 = (**v26)(v26, *((unsigned int *)v25 - 4), 2LL);
            v27 = (volatile signed __int32 *)v53;
            if ( !v53 )
              ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
            *(_DWORD *)(v53 + 8) = *((_DWORD *)v25 - 4);
            v54 = 2LL * (*((_DWORD *)v25 - 4) + 1);
            memcpy_s((void *const)(v53 + 24), v54, (const void *const)v25, v54);
          }
          v17[14] = v27 + 6;
          v17[15] = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
          if ( v67 )
          {
            if ( !IsValidSid(pDestinationSid) )
              ATL::AtlThrowImpl(-2147024809);
            v28 = GetLengthSid(pDestinationSid);
            if ( !CopySid(v28, v17 + 2, pDestinationSid) )
            {
              v55 = ATL::AtlHresultFromLastError();
              ATL::AtlThrowImpl(v55);
            }
          }
          *((_DWORD *)v17 + 32) = (_DWORD)v60;
          *((_BYTE *)v17 + 132) = v56;
          v17[17] = 0LL;
          *v17 = &ATL::CDacl::CAccessAce::`vftable';
          *((_BYTE *)v17 + 144) = v18;
        }
        v57 = (ATL::CDacl::CAccessObjectAce *)v17;
        if ( !v17 )
LABEL_106:
          ATL::AtlThrowImpl(-2147024882);
        v29 = (unsigned __int64)this[4];
        v30 = (unsigned __int64)this[5];
        if ( v29 >= v30 )
        {
          v31 = v29 + 1;
          if ( v29 + 1 > v30 )
          {
            v32 = this[3];
            v33 = *((int *)this + 12);
            if ( v32 )
            {
              if ( !*((_DWORD *)this + 12) )
              {
                v33 = v30 >> 1;
                if ( v31 - v30 > v30 >> 1 )
                  v33 = v31 - v30;
              }
              v33 += v30;
              if ( v31 >= v33 )
                v33 = v29 + 1;
              v34 = calloc(v33, 8uLL);
              v35 = v34;
              if ( !v34 )
                goto LABEL_106;
              v36 = memmove_s(v34, 8 * v29, v32, 8 * v29);
              if ( v36 )
              {
                if ( v36 == 12 )
                  goto LABEL_106;
                if ( v36 == 22 || v36 == 34 )
LABEL_107:
                  ATL::AtlThrowImpl(-2147024809);
                if ( v36 != 80 )
                  ATL::AtlThrowImpl(-2147467259);
              }
              free(this[3]);
              this[3] = v35;
            }
            else
            {
              if ( v33 <= v31 )
                v33 = v29 + 1;
              v37 = calloc(v33, 8uLL);
              this[3] = v37;
              if ( !v37 )
                goto LABEL_106;
            }
            this[5] = (void *)v33;
          }
        }
        v4 = 0LL;
        v57 = 0LL;
        *((_QWORD *)this[3] + v29) = v17;
        this[4] = (char *)this[4] + 1;
      }
      else if ( (unsigned int)*(unsigned __int8 *)pAce - 5 <= 1 )
      {
        v42 = 0LL;
        v43 = 0LL;
        v44 = (struct _SID *)((char *)pAce + 44);
        v45 = *((_DWORD *)pAce + 2);
        if ( (v45 & 1) != 0 )
          v42 = (const struct _GUID *)((char *)pAce + 12);
        else
          v44 = (struct _SID *)((char *)pAce + 28);
        if ( (v45 & 2) != 0 )
        {
          v46 = 28LL;
          if ( !v42 )
            v46 = 12LL;
          v43 = (const struct _GUID *)((char *)pAce + v46);
        }
        else
        {
          v44 = (struct _SID *)((char *)v44 - 16);
        }
        ATL::CSid::operator=((ATL::CSid *)&v65, v44);
        v47 = (ATL::CDacl::CAccessObjectAce *)operator new(0xA8uLL);
        v60 = v47;
        if ( v47 )
          v47 = (ATL::CDacl::CAccessObjectAce *)ATL::CDacl::CAccessObjectAce::CAccessObjectAce(
                                                  v47,
                                                  (const struct ATL::CSid *)&v65,
                                                  v6,
                                                  *((_BYTE *)pAce + 1),
                                                  *(_BYTE *)pAce == 5,
                                                  v42,
                                                  v43);
        v57 = v47;
        if ( !v47 )
          goto LABEL_106;
        ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
          this + 3,
          &v57);
        v4 = v57;
      }
    }
    if ( v4 )
      (**(void (__fastcall ***)(ATL::CDacl::CAccessObjectAce *, __int64))v4)(v4, 1LL);
    v65 = &ATL::CSid::`vftable';
    v38 = (_QWORD *)(v72 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v72 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v38 + 8LL))(*v38);
    v39 = (char *)v71 - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v71 - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v39 + 8LL))(*v39);
    v40 = (char *)v70 - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v70 - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v40 + 8LL))(*v40);
    v41 = (char *)Source - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Source - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v41 + 8LL))(*v41);
  }
  else
  {
    (*((void (__fastcall **)(void **))*this + 2))(this);
    *((_BYTE *)this + 16) = 1;
  }
}
