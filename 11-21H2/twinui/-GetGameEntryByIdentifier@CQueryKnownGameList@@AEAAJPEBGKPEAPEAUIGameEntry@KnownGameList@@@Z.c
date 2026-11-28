/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005DD70
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005FE20 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800971A0 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumerateEntries@@AEAPEAEAEAK@Z @ 0x18005E3EC (--$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800BAFB0 (_alloca_probe.c)
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18011E4EC (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x180184934 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ??4?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180184AC0 (--4-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180184F94 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801853A4 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180185640 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x180186284 (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct KnownGameList::IGameEntry **a4)
{
  __int64 v6; // rax
  unsigned __int16 **v7; // rdi
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // r12d
  unsigned int v11; // edi
  _BYTE *v12; // rbx
  void *v13; // r15
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned __int16 *v17; // rdi
  unsigned __int16 *v18; // rsi
  unsigned __int16 *v19; // r14
  const unsigned __int16 *v20; // rbx
  __int64 (__fastcall *v21)(const unsigned __int16 *, __int64 *); // r12
  __int64 v22; // rcx
  int v23; // eax
  int v24; // eax
  unsigned int v25; // r13d
  int v26; // r12d
  unsigned int v27; // ebx
  __crt_locale_pointers *v28; // rax
  bool v29; // zf
  int v30; // r13d
  wint_t v31; // ax
  __int64 v32; // rcx
  const unsigned __int16 *v33; // rcx
  __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // eax
  unsigned int v38; // ebx
  unsigned int v39; // r13d
  int v40; // eax
  const unsigned __int16 *v41; // r9
  int ProcessArgsByPID; // eax
  unsigned __int16 *v43; // rbx
  unsigned int v44; // r8d
  int ProcessWorkingDirectoryByPID; // eax
  unsigned __int16 *v46; // rbx
  int ProcessParentDirectoryByPID; // eax
  unsigned __int16 *v48; // rbx
  struct KnownGameList::IGameEntry **v49; // r13
  int v50; // eax
  __int64 v51; // rax
  int v53; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v54; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v55; // [rsp+48h] [rbp-B8h] BYREF
  const unsigned __int16 *v56; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v57; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v58; // [rsp+60h] [rbp-A0h] BYREF
  _locale_t Locale; // [rsp+68h] [rbp-98h] BYREF
  const unsigned __int16 *v60; // [rsp+70h] [rbp-90h]
  _BYTE *v61; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v62; // [rsp+80h] [rbp-80h] BYREF
  int v63; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned __int16 *v64; // [rsp+88h] [rbp-78h] BYREF
  CQueryKnownGameList *v65; // [rsp+90h] [rbp-70h]
  const unsigned __int16 *v66; // [rsp+98h] [rbp-68h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-60h]
  struct KnownGameList::IGameEntry **v68; // [rsp+A8h] [rbp-58h]
  _BYTE *v69; // [rsp+B0h] [rbp-50h]
  _BYTE *v70; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v71; // [rsp+C0h] [rbp-40h]
  wchar_t String1[8]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v73; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v74[4096]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1148h] [rbp+1048h]

  v68 = a4;
  v66 = a2;
  v65 = this;
  *a4 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v67 = v6;
  v7 = 0LL;
  if ( a2 )
  {
    v8 = 0;
    if ( *((_DWORD *)this + 200) )
    {
      while ( 1 )
      {
        v9 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, wchar_t *))(*(_QWORD *)this + 88LL))(
               this,
               v8,
               String1);
        v10 = v9;
        if ( v9 < 0 )
          break;
        if ( !String1[0] || _wcsnicmp(String1, a2, 4uLL) > 0 )
        {
          if ( !v7 )
            goto LABEL_100;
LABEL_11:
          v11 = v8 - 1;
          v12 = v74;
          v13 = 0LL;
          v69 = 0LL;
          LODWORD(v54) = 4096;
          v14 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, _BYTE *, unsigned __int64 *))(*(_QWORD *)this + 96LL))(
                  this,
                  v11,
                  v74,
                  &v54);
          v10 = v14;
          if ( v14 )
          {
            if ( v14 == -2147024774 )
            {
              v12 = operator new[]((unsigned int)v54, (const struct std::nothrow_t *)&std::nothrow);
              if ( v12 )
              {
                operator delete[](0LL);
                v13 = v12;
                v69 = v12;
                v15 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, _BYTE *, unsigned __int64 *))(*(_QWORD *)this + 96LL))(
                        this,
                        v11,
                        v12,
                        &v54);
                v10 = v15;
                if ( v15 >= 0 )
                  goto LABEL_15;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x297,
                  (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)(unsigned int)v15);
              }
              else
              {
                v10 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x293,
                  (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)0x8007000ELL);
              }
            }
            else if ( v14 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x28E,
                (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)(unsigned int)v14);
            }
LABEL_37:
            operator delete[](v13);
            return v10;
          }
LABEL_15:
          v60 = 0LL;
          v53 = v54;
          v61 = v12;
          v56 = 0LL;
          if ( v12 )
          {
            v16 = Microsoft::WRL::Details::MakeAndInitialize<CEnumerateEntries,CEnumerateEntries,unsigned char * &,unsigned long &>(
                    &v56,
                    &v61,
                    &v53);
            v10 = v16;
            if ( v16 >= 0 )
            {
              v60 = v56;
              v55 = 0LL;
              v56 = 0LL;
              v17 = 0LL;
              v71 = 0LL;
              v18 = 0LL;
              v73 = 0LL;
              v19 = 0LL;
              *(_QWORD *)String1 = 0LL;
              do
              {
LABEL_18:
                while ( 2 )
                {
                  while ( 2 )
                  {
                    v20 = v60;
                    v21 = *(__int64 (__fastcall **)(const unsigned __int16 *, __int64 *))(*(_QWORD *)v60 + 24LL);
                    v22 = v55;
                    if ( v55 )
                    {
                      v55 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                    }
                    v23 = v21(v20, &v55);
                    LODWORD(v58) = v23;
                    if ( v23 )
                      goto LABEL_82;
                    v61 = 0LL;
                    v24 = (*(__int64 (__fastcall **)(__int64, _BYTE **, unsigned int *))(*(_QWORD *)v55 + 24LL))(
                            v55,
                            &v61,
                            &v62);
                    v10 = v24;
                    if ( v24 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x2A9,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)(unsigned int)v24);
                      goto LABEL_31;
                    }
                    v25 = v62;
                    LODWORD(v57) = v62;
                    v70 = v61;
                    v26 = 0;
                    v27 = 0;
                    v28 = _create_locale(0, "C");
                    Locale = v28;
                    while ( 1 )
                    {
                      v29 = v27 == v25;
                      if ( v27 >= v25 )
                        goto LABEL_49;
                      if ( v27 >= (unsigned int)v67 )
                        break;
                      v30 = _towlower_l(*(_WORD *)&v70[2 * v27], v28);
                      v31 = _towlower_l(v66[v27++], Locale);
                      v29 = v30 == v31;
                      v26 = v30 - v31;
                      v25 = (unsigned int)v57;
                      v28 = Locale;
                      if ( !v29 )
                        goto LABEL_26;
                    }
                    if ( !v26 )
                    {
                      v29 = v27 == v25;
LABEL_49:
                      if ( !v29 )
                      {
                        _free_locale(v28);
LABEL_29:
                        if ( v56 )
                          goto LABEL_93;
                        goto LABEL_30;
                      }
                      if ( v27 != (_DWORD)v67 )
                      {
                        _free_locale(v28);
                        continue;
                      }
                    }
                    break;
                  }
LABEL_26:
                  _free_locale(v28);
                  if ( v26 > 0 )
                    goto LABEL_29;
                  if ( v26 )
                    continue;
                  break;
                }
                v37 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v55 + 40LL))(v55, &v53);
                v10 = v37;
                if ( v37 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x2BF,
                    (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (const char *)(unsigned int)v37);
                  goto LABEL_31;
                }
                v38 = a3;
              }
              while ( (_WORD)v53 && !a3 );
              v39 = 0;
              if ( (_WORD)v53 )
              {
                while ( 1 )
                {
                  Locale = 0LL;
                  v57 = 0LL;
                  v40 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, _locale_t *, unsigned __int16 **))(*(_QWORD *)v55 + 56LL))(
                          v55,
                          v39,
                          &v63,
                          &Locale,
                          &v64);
                  v10 = v40;
                  if ( v40 < 0 )
                    break;
                  if ( v63 )
                  {
                    if ( v63 == 1 )
                    {
                      if ( !v18 )
                      {
                        ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
                                                         v65,
                                                         v38,
                                                         (const unsigned __int16 **)&v57);
                        v10 = ProcessWorkingDirectoryByPID;
                        if ( ProcessWorkingDirectoryByPID < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x2E3,
                            (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                            (const char *)(unsigned int)ProcessWorkingDirectoryByPID);
                          goto LABEL_31;
                        }
                        v46 = v57;
                        if ( v57 )
                        {
                          operator delete[](0LL);
                          v18 = v46;
                          v73 = v46;
                        }
                        v38 = a3;
                      }
                      v44 = (unsigned int)v18;
                    }
                    else
                    {
                      if ( v63 != 2 )
                      {
                        v10 = -2147418113;
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x2F3,
                          (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                          (const char *)0x8000FFFFLL);
                        goto LABEL_31;
                      }
                      if ( !v19 )
                      {
                        ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(
                                                        v65,
                                                        v38,
                                                        (const unsigned __int16 **)&v57);
                        v10 = ProcessParentDirectoryByPID;
                        if ( ProcessParentDirectoryByPID < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x2EC,
                            (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                            (const char *)(unsigned int)ProcessParentDirectoryByPID);
                          goto LABEL_31;
                        }
                        v48 = v57;
                        if ( v57 )
                        {
                          operator delete[](0LL);
                          v19 = v48;
                          *(_QWORD *)String1 = v48;
                        }
                        v38 = a3;
                      }
                      v44 = (unsigned int)v19;
                    }
                  }
                  else
                  {
                    if ( !v17 )
                    {
                      ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(
                                           v65,
                                           v38,
                                           (const unsigned __int16 **)&v57);
                      v10 = ProcessArgsByPID;
                      if ( ProcessArgsByPID < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x2DA,
                          (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                          (const char *)(unsigned int)ProcessArgsByPID);
                        goto LABEL_31;
                      }
                      v43 = v57;
                      if ( v57 )
                      {
                        operator delete[](0LL);
                        v17 = v43;
                        v71 = v43;
                      }
                      v38 = a3;
                    }
                    v44 = (unsigned int)v17;
                  }
                  if ( !KnownGameList::StrStrInsensitive(
                          (KnownGameList *)Locale,
                          (const unsigned __int16 *)(unsigned int)v64,
                          v44,
                          v41) )
                    goto LABEL_18;
                  if ( ++v39 >= (unsigned __int16)v53 )
                    goto LABEL_80;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2D4,
                  (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)(unsigned int)v40);
                goto LABEL_31;
              }
LABEL_80:
              Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::operator=(&v56, &v55);
              if ( !(_WORD)v53 )
                goto LABEL_18;
              v23 = v58;
LABEL_82:
              if ( !v56 )
              {
                if ( v23 != 1 )
                {
                  v49 = v68;
                  goto LABEL_96;
                }
                goto LABEL_30;
              }
LABEL_93:
              v58 = 0LL;
              v66 = v56;
              v50 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
                      &v58,
                      &v66);
              v10 = v50;
              if ( v50 >= 0 )
              {
                v51 = v58;
                v58 = 0LL;
                v49 = v68;
                *v68 = (struct KnownGameList::IGameEntry *)v51;
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
LABEL_96:
                if ( !*v49 )
                {
LABEL_30:
                  v10 = -2147023728;
                  goto LABEL_31;
                }
                v10 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x315,
                  (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)(unsigned int)v50);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
              }
LABEL_31:
              operator delete[](v19);
              operator delete[](v18);
              operator delete[](v17);
              if ( v56 )
                (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v56 + 16LL))(v56);
              v32 = v55;
              if ( v55 )
              {
                v55 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
              }
              goto LABEL_35;
            }
            v35 = (unsigned int)v16;
            v36 = 1500LL;
          }
          else
          {
            v10 = -2147467261;
            v35 = 2147500035LL;
            v36 = 1498LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v36,
            (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)v35);
          _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v56);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x29B,
            (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)v10);
LABEL_35:
          v33 = v60;
          if ( v60 )
          {
            v60 = 0LL;
            (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v33 + 16LL))(v33);
          }
          goto LABEL_37;
        }
        v7 = &v73;
        if ( ++v8 >= *((_DWORD *)this + 200) )
          goto LABEL_11;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x433,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
LABEL_100:
      v10 = -2147024894;
    }
  }
  else
  {
    v10 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42D,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x286,
    (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)v10);
  return v10;
}
