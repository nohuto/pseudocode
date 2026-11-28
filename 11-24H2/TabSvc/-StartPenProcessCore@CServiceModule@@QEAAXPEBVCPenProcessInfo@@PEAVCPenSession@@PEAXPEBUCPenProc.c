/*
 * XREFs of ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180013A90
 * Callers:
 *     ?StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x1800264D0 (-StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x1800267B0 (-StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180011BE8 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180014070 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180015040 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180017650 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180017FA6 (memcpy_0.c)
 *     ?_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z @ 0x180028DF4 (-_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002BA68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002BA68.c)
 *     WPP_SF_s @ 0x180030C58 (WPP_SF_s.c)
 *     __security_check_cookie @ 0x180037370 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::StartPenProcessCore(
        CServiceModule *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        void *a4,
        const struct CPenProcessStartInfo *a5)
{
  __int64 v8; // r8
  __int64 v9; // r9
  bool v10; // zf
  struct _GUID *v11; // rcx
  int v12; // r14d
  unsigned int v13; // edx
  unsigned int v14; // ecx
  __int64 v15; // rdi
  __int64 v16; // rax
  CPenProcess *v17; // rax
  volatile signed __int32 *v18; // rsi
  __int64 v19; // rax
  unsigned int (__fastcall *v20)(volatile signed __int32 *); // rax
  const BYTE *v21; // rax
  __int64 v22; // rbx
  int v23; // ebx
  char *v24; // rdi
  unsigned int v25; // eax
  unsigned int v26; // r15d
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // r12d
  void *v30; // rax
  void *v31; // rax
  void *v32; // r13
  const char *v33; // [rsp+30h] [rbp-81h] BYREF
  HANDLE v34; // [rsp+38h] [rbp-79h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-71h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-69h] BYREF
  void *UserData; // [rsp+60h] [rbp-51h] BYREF
  int v38; // [rsp+68h] [rbp-49h]
  int v39; // [rsp+6Ch] [rbp-45h]
  void *v40; // [rsp+70h] [rbp-41h]
  int v41; // [rsp+78h] [rbp-39h]
  int v42; // [rsp+7Ch] [rbp-35h]
  const BYTE *v43; // [rsp+80h] [rbp-31h]
  int v44; // [rsp+88h] [rbp-29h]
  int v45; // [rsp+8Ch] [rbp-25h]
  void **v46; // [rsp+90h] [rbp-21h]
  __int64 v47; // [rsp+98h] [rbp-19h]
  const char *v48; // [rsp+A0h] [rbp-11h]
  __int64 v49; // [rsp+A8h] [rbp-9h]

  v34 = a4;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    if ( !*((_DWORD *)a2 + 3) && !*((_DWORD *)a5 + 2) && !*((_BYTE *)a3 + 17) )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          33LL,
          &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
          "PENSERVICE_CServiceModule::StartPenProcessCore");
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        goto LABEL_13;
      }
      return;
    }
LABEL_24:
    v12 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
      || *((_DWORD *)a5 + 4) )
    {
      v13 = *((_DWORD *)this + 99);
      v14 = 0;
      if ( v13 )
      {
        while ( 1 )
        {
          v15 = *(_QWORD *)(*((_QWORD *)this + 48) + 8LL * v14);
          if ( v15 )
          {
            if ( *(_DWORD *)(v15 + 48) == *((_DWORD *)a3 + 3) && *(const struct CPenProcessInfo **)(v15 + 16) == a2 )
              break;
          }
          if ( ++v14 >= v13 )
            goto LABEL_31;
        }
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            34LL,
            &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
            "PENSERVICE_CServiceModule::StartPenProcessCore");
        if ( (unsigned int)dword_18004B1C8 > 5
          && (qword_18004B1D8 & 0x4000000) != 0
          && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
        {
          LODWORD(v34) = *(_DWORD *)(v15 + 1100);
          v48 = "Process already exists";
          v46 = &v34;
          v21 = (const BYTE *)*((_QWORD *)a2 + 68);
          v49 = 23LL;
          v47 = 4LL;
          if ( v21 )
          {
            v22 = -1LL;
            do
              v10 = *(_WORD *)&v21[2 * v22++ + 2] == 0;
            while ( !v10 );
            v23 = 2 * v22 + 2;
          }
          else
          {
            v21 = &Class;
            v23 = 2;
          }
          v43 = v21;
          *(_DWORD *)&EventDescriptor.Level = 5;
          UserData = off_18004B1D0;
          v44 = v23;
          v45 = 0;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          EventDescriptor.Keyword = 0x4000000LL;
          v38 = *(unsigned __int16 *)off_18004B1D0;
          v40 = &unk_1800442AA;
          v39 = 2;
          v41 = 78;
          v42 = 1;
          LODWORD(v33) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
        CPenProcess::EnsureRunning((CPenProcess *)v15, a5, 1, *((_DWORD *)a5 + 5));
        return;
      }
    }
LABEL_31:
    v16 = *(_QWORD *)a2;
    hObject = 0LL;
    if ( !(*(unsigned int (__fastcall **)(const struct CPenProcessInfo *, HANDLE, HANDLE *))(v16 + 72))(
            a2,
            v34,
            &hObject)
      || (v17 = (CPenProcess *)(*(__int64 (__fastcall **)(CServiceModule *))(*(_QWORD *)this + 88LL))(this),
          (v18 = (volatile signed __int32 *)v17) == 0LL) )
    {
LABEL_69:
      if ( hObject != v34 && hObject )
        CloseHandle(hObject);
      return;
    }
    if ( !CPenProcess::Init(v17, a2, a3) )
      goto LABEL_67;
    if ( !(*(unsigned int (__fastcall **)(volatile signed __int32 *, HANDLE, volatile signed __int32 *, _QWORD))(*(_QWORD *)v18 + 80LL))(
            v18,
            hObject,
            v18 + 284,
            *(unsigned int *)a5) )
      goto LABEL_67;
    v19 = *(_QWORD *)v18;
    *(_OWORD *)(v18 + 6) = *(_OWORD *)a5;
    v20 = *(unsigned int (__fastcall **)(volatile signed __int32 *))(v19 + 8);
    *((_QWORD *)v18 + 5) = *((_QWORD *)a5 + 2);
    if ( !v20(v18) )
      goto LABEL_67;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
      && !*((_DWORD *)a5 + 4) )
    {
      CPenProcess::Release((CPenProcess *)v18);
      goto LABEL_69;
    }
    v24 = (char *)this + 304;
    v25 = *((_DWORD *)this + 99);
    v26 = v25 + 1;
    if ( v25 + 1 < v25 )
    {
LABEL_67:
      if ( _InterlockedExchangeAdd(v18 + 290, 0xFFFFFFFF) == 1 )
        (**(void (__fastcall ***)(volatile signed __int32 *, __int64))v18)(v18, 1LL);
      goto LABEL_69;
    }
    v27 = *((_DWORD *)this + 98);
    if ( v27 >= v26 )
      goto LABEL_63;
    if ( v27 < 0x7FFFFFFF )
    {
      v28 = 2 * v27;
      v29 = v26;
      if ( v28 > v26 )
        v29 = v28;
      if ( *((char **)v24 + 10) == v24 )
      {
        v30 = operator new[](saturated_mul(v29, 8uLL));
        *((_QWORD *)v24 + 10) = v30;
        if ( v30 )
        {
          memcpy_0(v30, v24, 8LL * *((unsigned int *)v24 + 22));
LABEL_62:
          *((_DWORD *)v24 + 22) = v29;
LABEL_63:
          *((_DWORD *)v24 + 23) = v26;
          goto LABEL_64;
        }
      }
      else
      {
        v31 = operator new[](saturated_mul(v29, 8uLL));
        v32 = v31;
        if ( v31 )
        {
          memcpy_0(v31, *((const void **)v24 + 10), 8LL * *((unsigned int *)v24 + 22));
          operator delete[](*((void **)v24 + 10));
          *((_QWORD *)v24 + 10) = v32;
          goto LABEL_62;
        }
      }
    }
    v12 = -2147024882;
LABEL_64:
    if ( v12 >= 0 )
    {
      *(_QWORD *)(*((_QWORD *)v24 + 10) + 8LL * (unsigned int)(*((_DWORD *)v24 + 23) - 1)) = v18;
      goto LABEL_69;
    }
    goto LABEL_67;
  }
  v8 = *((unsigned int *)a2 + 2);
  if ( (unsigned int)v8 <= 2 )
    v10 = (unsigned __int8)CServiceModule::_IsTabtipTypeEnabledForSession(this, a3) == 0;
  else
    v10 = *((_DWORD *)a2 + 3) == 0;
  if ( !v10 || *((_DWORD *)a5 + 2) )
    goto LABEL_24;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      32LL,
      &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessCore");
  if ( (unsigned int)dword_18004B1C8 > 5
    && (qword_18004B1D8 & 0x4000000) != 0
    && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
  {
LABEL_13:
    v33 = "Pen process has been disabled.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)v11,
      byte_180043589,
      v8,
      v9,
      (const unsigned __int16 **)&v33);
  }
}
