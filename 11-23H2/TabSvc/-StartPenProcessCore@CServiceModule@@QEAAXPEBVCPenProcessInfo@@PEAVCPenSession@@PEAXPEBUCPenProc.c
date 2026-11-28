/*
 * XREFs of ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006340
 * Callers:
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180003C00 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005B20 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001058 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18000118C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@4@Z @ 0x180001480 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x1800036B0 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800038A0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180004C5C (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180006D70 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180009920 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000FF9C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FFA8 (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000FFF4 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1800136E2 (memcpy_0.c)
 *     memset_0 @ 0x1800136EE (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 *     WPP_SF_slSS @ 0x1800220D8 (WPP_SF_slSS.c)
 */

void __fastcall CServiceModule::StartPenProcessCore(
        CServiceModule *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        void *a4,
        const struct CPenProcessStartInfo *a5)
{
  const struct CPenProcessStartInfo *v6; // r14
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // esi
  unsigned int v13; // edx
  unsigned int v14; // ecx
  CPenProcess *v15; // rbx
  __int64 v16; // rax
  const char *v17; // rax
  char *v18; // rbx
  int v19; // r13d
  const WCHAR *v20; // r14
  int v21; // eax
  __int64 v22; // rax
  int v23; // edx
  int v24; // r8d
  int v25; // r9d
  const WCHAR *v26; // r12
  int v27; // edi
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  HANDLE v31; // rax
  HANDLE v32; // rax
  _WORD *v33; // rcx
  __int64 v34; // r8
  signed __int64 v35; // r14
  __int64 v36; // rdx
  __int16 v37; // ax
  _WORD *v38; // rax
  _WORD *v39; // rcx
  signed __int64 v40; // r12
  char *v41; // rdi
  __int16 v42; // ax
  _WORD *v43; // rax
  const struct CPenProcessStartInfo *v44; // r14
  void *v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  void *v52; // rcx
  void *v53; // rcx
  void *v54; // rcx
  HANDLE EventW; // rax
  HANDLE Thread; // rax
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  unsigned int v60; // eax
  unsigned int v61; // r15d
  unsigned int v62; // eax
  unsigned int v63; // eax
  unsigned int v64; // ebx
  void *v65; // rax
  void *v66; // rax
  void *v67; // r12
  CPenProcess *v68; // rcx
  void *v69; // [rsp+40h] [rbp-11h] BYREF
  const WCHAR *v70; // [rsp+48h] [rbp-9h] BYREF
  const WCHAR *v71; // [rsp+50h] [rbp-1h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+58h] [rbp+7h] BYREF
  const char *v74; // [rsp+B8h] [rbp+67h] BYREF
  void *v75; // [rsp+C8h] [rbp+77h]

  v75 = a4;
  v6 = a5;
  if ( !*((_DWORD *)a2 + 3) && !*((_DWORD *)a5 + 2) && !*((_BYTE *)a3 + 8) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        30LL,
        &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessCore");
    if ( (unsigned int)dword_18003E180 > 5 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        v74 = "Pen process has been disabled.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v9,
          (int)&unk_1800358D6,
          v10,
          v11,
          (const unsigned __int16 **)&v74);
      }
    }
    return;
  }
  v12 = 0;
  if ( !*((_DWORD *)a5 + 4) || (v13 = *((_DWORD *)this + 95), v14 = 0, !v13) )
  {
LABEL_16:
    v16 = *(_QWORD *)a2;
    v69 = 0LL;
    if ( !(*(unsigned int (__fastcall **)(const struct CPenProcessInfo *, void *, void **))(v16 + 72))(a2, a4, &v69)
      || (v17 = (const char *)operator new(0x480uLL), v74 = v17, (v18 = (char *)v17) == 0LL) )
    {
LABEL_99:
      if ( v69 != v75 )
        SafeCloseHandle(&v69);
      return;
    }
    *((_QWORD *)v17 + 1) = 0LL;
    *((_QWORD *)v17 + 2) = 0LL;
    v19 = 1;
    *((_QWORD *)v17 + 3) = 1LL;
    *((_DWORD *)v17 + 8) = 0;
    memset_0((void *)(v17 + 36), 0, 0x414uLL);
    *((_DWORD *)v18 + 270) = 0;
    *((_QWORD *)v18 + 136) = 0LL;
    *((_QWORD *)v18 + 137) = 0LL;
    *((_QWORD *)v18 + 138) = 0LL;
    *((_QWORD *)v18 + 139) = 0LL;
    *((_QWORD *)v18 + 140) = 0LL;
    *((_QWORD *)v18 + 141) = 0LL;
    *((_QWORD *)v18 + 142) = 0LL;
    *((_DWORD *)v18 + 286) = 1;
    *(_QWORD *)v18 = a2;
    if ( !a3 )
      goto LABEL_97;
    if ( !*((_DWORD *)a2 + 4) )
      goto LABEL_97;
    v20 = (const WCHAR *)((char *)a2 + 20);
    if ( !*((_WORD *)a2 + 10) )
    {
      v21 = (*(__int64 (__fastcall **)(const struct CPenProcessInfo *, char *, __int64))(*(_QWORD *)a2 + 88LL))(
              a2,
              (char *)a2 + 20,
              261LL);
      *((_DWORD *)a2 + 4) = v21;
      if ( !v21 )
        goto LABEL_97;
    }
    if ( a2 == (const struct CPenProcessInfo *)-20LL )
      goto LABEL_97;
    v22 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 64LL))(*(_QWORD *)v18);
    v26 = (const WCHAR *)v22;
    if ( !v22 )
      goto LABEL_97;
    v27 = *((_DWORD *)a3 + 1);
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_slSS(*(_QWORD *)&WPP_GLOBAL_Control[1].Data1, v23, v24, v25, v27, v22, (__int64)v20);
    if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    {
      v70 = v20;
      v71 = v26;
      LODWORD(v74) = v27;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v28,
        (int)&unk_1800366D6,
        v29,
        v30,
        (__int64)&v74,
        &v71,
        &v70);
    }
    *(_OWORD *)&EventAttributes.nLength = 0LL;
    *(&EventAttributes.bInheritHandle + 1) = 0;
    EventAttributes.nLength = 24;
    EventAttributes.bInheritHandle = 1;
    v31 = CreateEventW(&EventAttributes, 0, 0, 0LL);
    *((_QWORD *)v18 + 139) = v31;
    if ( !v31 )
      goto LABEL_97;
    v32 = CreateEventW(&EventAttributes, 0, 0, 0LL);
    *((_QWORD *)v18 + 140) = v32;
    if ( !v32 )
      goto LABEL_97;
    v33 = v18 + 36;
    *((_DWORD *)v18 + 8) = v27;
    v34 = 260LL;
    v35 = (char *)v20 - (v18 + 36);
    v36 = 260LL;
    do
    {
      if ( v36 == -2147483386 )
        break;
      v37 = *(_WORD *)((char *)v33 + v35);
      if ( !v37 )
        break;
      *v33++ = v37;
      --v36;
    }
    while ( v36 );
    v38 = v33 - 1;
    if ( v36 )
      v38 = v33;
    *v38 = 0;
    if ( !v36 )
      goto LABEL_97;
    v39 = v18 + 558;
    v40 = (char *)v26 - (v18 + 558);
    do
    {
      v41 = v18;
      if ( v34 == -2147483386 )
        break;
      v42 = *(_WORD *)((char *)v39 + v40);
      if ( !v42 )
        break;
      *v39++ = v42;
      --v34;
    }
    while ( v34 );
    v43 = v39 - 1;
    if ( v34 )
      v43 = v39;
    *v43 = 0;
    if ( !v34 )
      goto LABEL_97;
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        11LL,
        ATL::Sids::SecurityNTAuthority.SubAuthority,
        "PENSERVICE_CPenProcess::Init");
    v44 = a5;
    if ( !(unsigned int)CPenProcess::GetDuplicateToken((CPenProcess *)v18, v69, (void **)v18 + 138, *(_DWORD *)a5) )
      goto LABEL_97;
    v45 = (void *)*((_QWORD *)v18 + 138);
    *(_OWORD *)(v18 + 8) = *(_OWORD *)v44;
    *((_QWORD *)v18 + 3) = *((_QWORD *)v44 + 2);
    if ( CPenProcess::CreateProcessW((CPenProcess *)v18, v45) )
    {
      *((_DWORD *)v18 + 270) = 1;
      if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        v74 = v18 + 558;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v49,
          (int)&unk_180036805,
          v50,
          v51,
          (const WCHAR **)&v74);
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18) )
      {
        v52 = (void *)*((_QWORD *)v18 + 141);
        if ( !v52 || WaitForSingleObject(v52, 0) != 258 )
        {
          v53 = (void *)*((_QWORD *)v18 + 141);
          if ( v53 )
          {
            CloseHandle(v53);
            *((_QWORD *)v18 + 141) = 0LL;
          }
          v54 = (void *)*((_QWORD *)v18 + 142);
          if ( v54 )
          {
            CloseHandle(v54);
            *((_QWORD *)v18 + 142) = 0LL;
          }
          EventW = CreateEventW(0LL, 1, 0, 0LL);
          *((_QWORD *)v18 + 142) = EventW;
          if ( EventW )
          {
            Thread = CreateThread(0LL, 0LL, CPenProcess::StaticWatchDogThreadProc, v18, 0, 0LL);
            *((_QWORD *)v18 + 141) = Thread;
            if ( !Thread )
            {
              if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
              {
                WPP_SF_s(
                  *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                  38LL,
                  ATL::Sids::SecurityNTAuthority.SubAuthority,
                  "PENSERVICE_CPenProcess::CreateWatchDogThread");
              }
              if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
              {
                v74 = "Thread creation failed.";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                  v57,
                  (int)&unk_180036683,
                  v58,
                  v59,
                  (const unsigned __int16 **)&v74);
              }
              SafeCloseHandle((void **)v18 + 142);
            }
          }
        }
      }
    }
    else
    {
      v19 = 0;
    }
    if ( !v19 )
      goto LABEL_97;
    if ( !*((_DWORD *)v44 + 4) )
    {
      v68 = (CPenProcess *)v18;
LABEL_98:
      CPenProcess::Release(v68);
      goto LABEL_99;
    }
    v60 = *((_DWORD *)this + 95);
    v61 = v60 + 1;
    if ( v60 + 1 < v60 )
    {
LABEL_97:
      v68 = (CPenProcess *)v18;
      goto LABEL_98;
    }
    v62 = *((_DWORD *)this + 94);
    if ( v62 >= v61 )
      goto LABEL_92;
    if ( v62 >= 0x7FFFFFFF )
    {
      v12 = -2147024882;
LABEL_93:
      if ( v12 >= 0 )
      {
        *(_QWORD *)(*((_QWORD *)this + 46) + 8LL * (unsigned int)(*((_DWORD *)this + 95) - 1)) = v18;
        goto LABEL_99;
      }
      goto LABEL_97;
    }
    v63 = 2 * v62;
    if ( v63 <= v61 )
      v63 = v61;
    v64 = v63;
    if ( *((CServiceModule **)this + 46) == (CServiceModule *)((char *)this + 288) )
    {
      v65 = operator new[](saturated_mul(v63, 8uLL));
      *((_QWORD *)this + 46) = v65;
      if ( v65 )
      {
        memcpy_0(v65, (char *)this + 288, 8LL * *((unsigned int *)this + 94));
LABEL_91:
        *((_DWORD *)this + 94) = v64;
        v18 = v41;
LABEL_92:
        *((_DWORD *)this + 95) = v61;
        goto LABEL_93;
      }
    }
    else
    {
      v66 = operator new[](saturated_mul(v63, 8uLL));
      v67 = v66;
      if ( v66 )
      {
        memcpy_0(v66, *((const void **)this + 46), 8LL * *((unsigned int *)this + 94));
        operator delete[](*((void **)this + 46));
        *((_QWORD *)this + 46) = v67;
        goto LABEL_91;
      }
    }
    v12 = -2147024882;
    v18 = v41;
    goto LABEL_93;
  }
  while ( 1 )
  {
    v15 = *(CPenProcess **)(*((_QWORD *)this + 46) + 8LL * v14);
    if ( v15 )
    {
      if ( *((_DWORD *)v15 + 8) == *((_DWORD *)a3 + 1) && *(const struct CPenProcessInfo **)v15 == a2 )
        break;
    }
    if ( ++v14 >= v13 )
      goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      31LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessCore");
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v74 = "Pen process already exists.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v46,
      (int)&unk_180035DB2,
      v47,
      v48,
      (const unsigned __int16 **)&v74);
  }
  CPenProcess::EnsureRunning(v15, v6, 1, *((_DWORD *)v6 + 5));
}
