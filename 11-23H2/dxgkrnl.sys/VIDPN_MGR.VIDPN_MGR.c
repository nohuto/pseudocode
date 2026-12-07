/*
 * XREFs of ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 * Callers:
 *     ?CreateVidPnMgr@VIDPN_MGR_CLASSFACTORY@@SAJQEAVADAPTER_DISPLAY@@PEAPEAVVIDPN_MGR@@@Z
 * Callees:
 *     ??0DMMVIDEOPRESENTSOURCESET@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0DMMVIDEOPRESENTTARGETSET@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0DXGDIAGNOSTICS@@QEAA@IIW4DXGK_POOL_FLAGS@@I@Z
 *     ??1?$AutoBuffer@I@DMM@@UEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_CreateAndInsertMonitorEventHandler@MONITOR_MGR@@QEAAJP6AJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z0PEAPEAUHDXGMONITOREVENT__@@@Z
 *     ?_InitializeDmmClientInterfaces@VIDPN_MGR@@AEAAJXZ
 *     ?_InitializeDxgPortDmmInterfaces@VIDPN_MGR@@AEAAJXZ
 *     ?_InitializeVidPnMiniportInterfaces@VIDPN_MGR@@AEAAJXZ
 *     ?_ReadConfiguration@VIDPN_MGR@@AEAAJXZ
 *     ?_ReadTargetPriorityList@VIDPN_MGR@@AEAAJQEAXPEBU_UNICODE_STRING@@PEAV?$AutoBuffer@I@DMM@@@Z
 *     ?DxgkCallDriverIoControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KEPEA_K@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDEOPRESENTSOURCESET@@@@QEAAXPEAVDMMVIDEOPRESENTSOURCESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDEOPRESENTTARGETSET@@@@QEAAXPEAVDMMVIDEOPRESENTTARGETSET@@@Z
 *     __security_check_cookie
 *     DpiOpenPnpRegistryKey
 *     DpiReadPnpRegistryValue
 */

VIDPN_MGR *__fastcall VIDPN_MGR::VIDPN_MGR(VIDPN_MGR *this, struct ADAPTER_DISPLAY *const a2)
{
  VIDPN_MGR *v2; // rdi
  __int64 v3; // rsi
  __int64 *v4; // r15
  __int64 *v5; // r14
  DMMVIDEOPRESENTSOURCESET *v7; // rax
  DMMVIDEOPRESENTSOURCESET *v8; // rax
  DMMVIDEOPRESENTTARGETSET *v9; // rax
  DMMVIDEOPRESENTTARGETSET *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rcx
  NTSTATUS v14; // r12d
  __int64 v15; // rcx
  __int64 v16; // rdx
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // rdx
  const struct DMMVIDEOPRESENTTARGET *v18; // rdx
  int v19; // eax
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r14
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // r14
  __int64 v28; // rcx
  __int64 v29; // r14
  DXGFASTMUTEX *v30; // r8
  __int64 v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // r14
  MONITOR_MGR *v34; // rcx
  PVOID v35; // rax
  HANDLE v37; // rcx
  void ***v38; // rcx
  unsigned __int64 v39; // r15
  unsigned __int64 v40; // r15
  unsigned int v41; // r12d
  __int64 v42; // rdi
  __int64 v43; // r14
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  __int64 v45; // rcx
  struct DMMVIDEOPRESENTTARGET *v46; // r13
  __int64 v47; // rax
  __int64 v48; // r14
  unsigned int *i; // r14
  unsigned __int64 v50; // r15
  unsigned __int64 v51; // r15
  unsigned int v52; // r12d
  __int64 v53; // rdi
  __int64 v54; // r14
  struct DMMVIDEOPRESENTTARGET *v55; // rax
  __int64 v56; // rcx
  struct DMMVIDEOPRESENTTARGET *v57; // r13
  __int64 v58; // rax
  HANDLE v59; // rcx
  __int64 v60; // r14
  __int64 v61; // rcx
  __int64 v62; // r15
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v64[2]; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING v65; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v66; // [rsp+60h] [rbp-A0h] BYREF
  void **v67; // [rsp+70h] [rbp-90h] BYREF
  __int128 v68; // [rsp+78h] [rbp-88h]
  void **v69; // [rsp+88h] [rbp-78h]
  __int64 v70; // [rsp+90h] [rbp-70h]
  unsigned __int64 v71; // [rsp+98h] [rbp-68h]
  __int64 v72; // [rsp+A0h] [rbp-60h]
  void **v73; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v74; // [rsp+B0h] [rbp-50h]
  void **v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v77; // [rsp+D0h] [rbp-30h]
  __int64 v78; // [rsp+D8h] [rbp-28h]
  _QWORD InputBuffer[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v80[2]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v81[2]; // [rsp+100h] [rbp+0h] BYREF
  int v82; // [rsp+120h] [rbp+20h]
  wchar_t v83; // [rsp+124h] [rbp+24h]
  _OWORD v84[3]; // [rsp+128h] [rbp+28h] BYREF

  v2 = this;
  *(_QWORD *)v64 = this;
  v3 = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v4 = (__int64 *)((char *)this + 112);
  *((_DWORD *)this + 6) = 0;
  v5 = (__int64 *)((char *)this + 120);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 20) = 30;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 17;
  *((_DWORD *)this + 8) = 2;
  *(_QWORD *)this = &VIDPN_MGR::`vftable'{for `ContainedBy<ADAPTER_DISPLAY>'};
  *((_QWORD *)this + 2) = &VIDPN_MGR::`vftable'{for `Lockable'};
  *((_QWORD *)this + 11) = &VIDPN_MGR::`vftable'{for `FallibleConstruction'};
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = &Set<DMMVIDPN>::`vftable';
  *((_QWORD *)this + 21) = (char *)this + 160;
  *((_QWORD *)this + 20) = (char *)this + 160;
  *((_DWORD *)this + 38) = 0;
  *((_QWORD *)this + 18) = &DoublyLinkedList<DMMVIDPN,DoubleLinkedListElementDeleter<DMMVIDPN>>::`vftable';
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 2;
  *((_QWORD *)this + 24) = &Queue<VIDPN_MGR::COMMITVIDPNREQUEST>::`vftable';
  *((_QWORD *)this + 25) = &DoublyLinkedList<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>>>::`vftable';
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 2;
  *((_QWORD *)this + 31) = 30LL;
  *((_QWORD *)this + 32) = &Set<DMMVIDPN>::`vftable';
  *((_QWORD *)this + 36) = (char *)this + 280;
  *((_QWORD *)this + 35) = (char *)this + 280;
  *((_DWORD *)this + 68) = 0;
  *((_QWORD *)this + 33) = &DoublyLinkedList<DMMVIDPN,DoubleLinkedListElementDeleter<DMMVIDPN>>::`vftable';
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 2;
  *((_QWORD *)this + 39) = 5LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = &Queue<VIDPN_MGR::COMMITVIDPNREQUEST>::`vftable';
  *((_QWORD *)this + 42) = &DoublyLinkedList<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>>>::`vftable';
  *((_QWORD *)this + 45) = (char *)this + 352;
  *((_QWORD *)this + 44) = (char *)this + 352;
  *((_DWORD *)this + 86) = 0;
  *((_QWORD *)this + 46) = 0LL;
  *((_DWORD *)this + 94) = 2;
  *((_QWORD *)this + 48) = 40LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_BYTE *)this + 520) = 0;
  *((_QWORD *)this + 66) = 0LL;
  *((_DWORD *)this + 134) = 0;
  *((_DWORD *)this + 137) = -1;
  *((_DWORD *)this + 138) = -1;
  *((_QWORD *)this + 70) = 0LL;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  *((_DWORD *)v2 + 26) = 1;
  if ( a2 )
  {
    if ( *((_QWORD *)v2 + 1) )
    {
      WdLogSingleEntry0(1LL);
    }
    *((_QWORD *)v2 + 1) = a2;
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)v2, *((_QWORD *)v2 + 1));
  }
  if ( *((_DWORD *)v2 + 8) != 2 )
  {
    WdLogSingleEntry1(2LL, (__int64)v2);
    *((_DWORD *)v2 + 24) = *((_DWORD *)v2 + 6);
    return v2;
  }
  v7 = (DMMVIDEOPRESENTSOURCESET *)operator new[](0x70uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v7 )
  {
    v8 = DMMVIDEOPRESENTSOURCESET::DMMVIDEOPRESENTSOURCESET(v7, v2);
  }
  else
  {
    v8 = 0LL;
  }
  auto_rc<DMMVIDEOPRESENTSOURCESET>::reset(v4, (__int64)v8);
  if ( !*v4
    || ((v9 = (DMMVIDEOPRESENTTARGETSET *)operator new[](0x80uLL, 0x4E506456u, POOL_FLAG_PAGED)) == 0LL
      ? (v10 = 0LL)
      : (v10 = DMMVIDEOPRESENTTARGETSET::DMMVIDEOPRESENTTARGETSET(v9, v2)),
        auto_rc<DMMVIDEOPRESENTTARGETSET>::reset(v5, (__int64)v10),
        !*v5) )
  {
    WdLogSingleEntry0(6LL);
    *((_DWORD *)v2 + 24) = -1073741801;
    return v2;
  }
  LODWORD(v11) = VIDPN_MGR::_ReadConfiguration(v2);
  if ( (int)v11 < 0 )
  {
    if ( *((_QWORD *)v2 + 1) )
    {
      goto LABEL_65;
    }
LABEL_64:
    WdLogSingleEntry0(1LL);
    goto LABEL_65;
  }
  LODWORD(v11) = VIDPN_MGR::_InitializeDxgPortDmmInterfaces(v2);
  if ( (int)v11 < 0 )
  {
    if ( *((_QWORD *)v2 + 1) )
    {
      goto LABEL_65;
    }
    goto LABEL_64;
  }
  LODWORD(v11) = VIDPN_MGR::_InitializeVidPnMiniportInterfaces((void **)v2);
  if ( (int)v11 < 0 )
  {
    if ( *((_QWORD *)v2 + 1) )
    {
      goto LABEL_65;
    }
    goto LABEL_64;
  }
  _InterlockedAdd((volatile signed __int32 *)(*v4 + 72), 1u);
  v12 = *v4;
  v13 = -(__int64)(*v4 != -112);
  InputBuffer[1] = *((_QWORD *)v2 + 49);
  InputBuffer[0] = v12 & v13;
  if ( !*((_QWORD *)v2 + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v14 = DxgkCallDriverIoControl(
          *(PDEVICE_OBJECT *)(*(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL) + 216LL),
          0x23204Fu,
          InputBuffer,
          0x10u,
          0LL,
          0);
  if ( v14 < 0 )
  {
    if ( *((_QWORD *)v2 + 1) )
    {
LABEL_74:
      WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL));
      *((_DWORD *)v2 + 24) = v14;
      goto LABEL_77;
    }
LABEL_73:
    WdLogSingleEntry0(1LL);
    goto LABEL_74;
  }
  if ( !*(_QWORD *)(v12 + 40) )
  {
    if ( !*((_QWORD *)v2 + 1) )
    {
      WdLogSingleEntry0(1LL);
    }
    WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL));
    *((_DWORD *)v2 + 24) = -1071774936;
    goto LABEL_80;
  }
  ReferenceCounted::Release((ReferenceCounted *)(v12 + 64));
  _InterlockedAdd((volatile signed __int32 *)(*v5 + 72), 1u);
  v12 = *v5;
  v15 = -(__int64)(*v5 != -112);
  v80[1] = *((_QWORD *)v2 + 50);
  v80[0] = v12 & v15;
  if ( !*((_QWORD *)v2 + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v14 = DxgkCallDriverIoControl(
          *(PDEVICE_OBJECT *)(*(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL) + 216LL),
          0x232053u,
          v80,
          0x10u,
          0LL,
          0);
  if ( v14 < 0 )
  {
    if ( *((_QWORD *)v2 + 1) )
    {
      goto LABEL_74;
    }
    goto LABEL_73;
  }
  if ( !*(_QWORD *)(v12 + 40) )
  {
    if ( !*((_QWORD *)v2 + 1) )
    {
      WdLogSingleEntry0(1LL);
    }
    WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL));
    *((_DWORD *)v2 + 24) = -1071774935;
    goto LABEL_80;
  }
  v16 = *(_QWORD *)(v12 + 24);
  if ( v16 == v12 + 24 || (NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v16 - 8)) == 0LL )
  {
LABEL_29:
    v19 = -1;
  }
  else
  {
    while ( !IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)NextTarget + 20)) )
    {
      NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v12, v18);
      if ( !NextTarget )
      {
        goto LABEL_29;
      }
    }
    v19 = *((_DWORD *)v18 + 6);
  }
  *((_DWORD *)v2 + 138) = v19;
  ReferenceCounted::Release((ReferenceCounted *)(v12 + 64));
  v20 = *((_QWORD *)v2 + 1);
  if ( *(_QWORD *)(*v5 + 40) >= *(_QWORD *)(*v4 + 40) )
  {
    Handle = 0LL;
    if ( !v20 )
    {
      WdLogSingleEntry0(1LL);
    }
    v21 = DpiOpenPnpRegistryKey(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL) + 216LL), 1, 0x20019u, &Handle);
    v11 = v21;
    if ( v21 < 0 )
    {
      if ( !*((_QWORD *)v2 + 1) )
      {
        WdLogSingleEntry0(1LL);
      }
      WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL), v11);
      goto LABEL_67;
    }
    _InterlockedAdd((volatile signed __int32 *)(*v5 + 72), 1u);
    v12 = *v5;
    v82 = *(_DWORD *)L"st";
    v83 = aTargetpriority[18];
    v65.Buffer = (wchar_t *)v81;
    v67 = &DMM::AutoBuffer<unsigned int>::`vftable'{for `SetElement'};
    v81[0] = *(_OWORD *)L"TargetPriorityList";
    v69 = &DMM::AutoBuffer<unsigned int>::`vftable'{for `NonReferenceCounted'};
    *(_QWORD *)&v65.Length = 2490404LL;
    v81[1] = *(_OWORD *)L"iorityList";
    v70 = 0LL;
    v68 = 0LL;
    v71 = 0LL;
    v72 = 256LL;
    v23 = VIDPN_MGR::_ReadTargetPriorityList(v22, Handle, &v65, &v67);
    v24 = v23;
    if ( v23 >= 0 )
    {
      v39 = v71;
      if ( !v71 )
      {
        WdLogSingleEntry0(1LL);
      }
      v40 = v39 >> 2;
      v41 = 0;
      if ( v40 )
      {
        v42 = v70;
        v43 = 0LL;
        do
        {
          TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById(
                         (DMMVIDEOPRESENTTARGETSET *)v12,
                         *(_DWORD *)(v42 + 4 * v43));
          v46 = TargetById;
          if ( TargetById )
          {
            if ( *((_DWORD *)TargetById + 31) == -1 )
            {
              *((_DWORD *)TargetById + 31) = v41;
              v47 = WdLogNewEntry5_WdTrace(v45);
              *(_QWORD *)(v47 + 24) = v43;
              *(_QWORD *)(v47 + 32) = *((unsigned int *)v46 + 6);
            }
            else
            {
              WdLogSingleEntry1(2LL, *((unsigned int *)TargetById + 6));
            }
          }
          else
          {
            WdLogSingleEntry2(3LL, *(unsigned int *)(v42 + 4 * v43), v43);
          }
          v43 = ++v41;
        }
        while ( v41 < v40 );
        v2 = *(VIDPN_MGR **)v64;
      }
      v48 = *(_QWORD *)(v12 + 24);
      if ( v48 != v12 + 24 )
      {
        for ( i = (unsigned int *)(v48 - 8);
              i;
              i = (unsigned int *)DMMVIDEOPRESENTTARGETSET::GetNextTarget(
                                    (DMMVIDEOPRESENTTARGETSET *)v12,
                                    (const struct DMMVIDEOPRESENTTARGET *const)i) )
        {
          if ( i[31] == -1 )
          {
            WdLogSingleEntry1(3LL, i[6]);
          }
        }
      }
    }
    else if ( v23 != -1073741275 )
    {
      if ( !*((_QWORD *)v2 + 1) )
      {
        WdLogSingleEntry0(1LL);
      }
      WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL), v24);
      v37 = Handle;
      *((_DWORD *)v2 + 24) = v24;
      ZwClose(v37);
      v38 = &v67;
LABEL_76:
      DMM::AutoBuffer<unsigned int>::~AutoBuffer<unsigned int>(v38);
LABEL_77:
      if ( !v12 )
      {
        return v2;
      }
LABEL_80:
      ReferenceCounted::Release((ReferenceCounted *)(v12 + 64));
      return v2;
    }
    DMM::AutoBuffer<unsigned int>::~AutoBuffer<unsigned int>(&v67);
    v66.Buffer = (wchar_t *)v84;
    v84[0] = *(_OWORD *)L"TargetForcePriorityList";
    v73 = &DMM::AutoBuffer<unsigned int>::`vftable'{for `SetElement'};
    *(_QWORD *)&v66.Length = 3145774LL;
    v75 = &DMM::AutoBuffer<unsigned int>::`vftable'{for `NonReferenceCounted'};
    v84[2] = *(_OWORD *)L"ityList";
    v76 = 0LL;
    v77 = 0LL;
    v74 = 0LL;
    v78 = 256LL;
    v84[1] = *(_OWORD *)L"rcePriorityList";
    v26 = VIDPN_MGR::_ReadTargetPriorityList(v25, Handle, &v66, &v73);
    v27 = v26;
    if ( v26 >= 0 )
    {
      v50 = v77;
      if ( !v77 )
      {
        WdLogSingleEntry0(1LL);
      }
      v51 = v50 >> 2;
      v52 = 0;
      if ( v51 )
      {
        v53 = v76;
        v54 = 0LL;
        do
        {
          v55 = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v12, *(_DWORD *)(v53 + 4 * v54));
          v57 = v55;
          if ( v55 )
          {
            if ( *((_DWORD *)v55 + 32) == -1 )
            {
              *((_DWORD *)v55 + 32) = v52;
              v58 = WdLogNewEntry5_WdTrace(v56);
              *(_QWORD *)(v58 + 24) = v54;
              *(_QWORD *)(v58 + 32) = *((unsigned int *)v57 + 6);
            }
            else
            {
              WdLogSingleEntry1(2LL, *((unsigned int *)v55 + 6));
            }
          }
          else
          {
            WdLogSingleEntry2(3LL, *(unsigned int *)(v53 + 4 * v54), v54);
          }
          v54 = ++v52;
        }
        while ( v52 < v51 );
        v2 = *(VIDPN_MGR **)v64;
      }
LABEL_38:
      DMM::AutoBuffer<unsigned int>::~AutoBuffer<unsigned int>(&v73);
      ZwClose(Handle);
      v64[0] = -1;
      if ( !*((_QWORD *)v2 + 1) )
      {
        WdLogSingleEntry0(1LL);
      }
      if ( (int)DpiReadPnpRegistryValue(
                  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL) + 216LL),
                  L"DefaultSimulatedTarget",
                  (char *)v64,
                  4u,
                  1) < 0
        || (v60 = v64[0], v64[0] == -1) )
      {
        v29 = WdLogNewEntry5_WdTrace(v28);
        if ( !*((_QWORD *)v2 + 1) )
        {
          WdLogSingleEntry0(1LL);
        }
        *(_QWORD *)(v29 + 24) = *(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL);
      }
      else if ( DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v12, v64[0]) )
      {
        v62 = WdLogNewEntry5_WdTrace(v61);
        *(_QWORD *)(v62 + 24) = v60;
        if ( !*((_QWORD *)v2 + 1) )
        {
          WdLogSingleEntry0(1LL);
        }
        *(_QWORD *)(v62 + 32) = *(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL);
        *((_DWORD *)v2 + 137) = v60;
      }
      else
      {
        if ( !*((_QWORD *)v2 + 1) )
        {
          WdLogSingleEntry0(1LL);
        }
        WdLogSingleEntry2(2LL, v60, *(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL));
      }
      if ( v12 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v12 + 64));
      }
      LODWORD(v11) = VIDPN_MGR::_InitializeDmmClientInterfaces(v2);
      v31 = *((_QWORD *)v2 + 1);
      if ( (int)v11 < 0 )
      {
        if ( !v31 )
        {
          goto LABEL_140;
        }
        goto LABEL_65;
      }
      if ( !v31 )
      {
        WdLogSingleEntry0(1LL);
      }
      v32 = *((_QWORD *)v2 + 1);
      if ( v32 )
      {
        v33 = (_QWORD *)((char *)v2 + 528);
        if ( v2 != (VIDPN_MGR *)-528LL )
        {
          *v33 = 0LL;
          v34 = *(MONITOR_MGR **)(v32 + 112);
          if ( v34 )
          {
            LODWORD(v11) = MONITOR_MGR::_CreateAndInsertMonitorEventHandler(
                             v34,
                             (int (__high *)(void *, unsigned int, void *, enum MONITOR_EVENT, unsigned __int64, enum _DMM_VIDPN_MONITOR_TYPE, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *))v32,
                             v30,
                             (struct HDXGMONITOREVENT__ **)v2 + 66);
            if ( (int)v11 >= 0 )
            {
              if ( !*v33 )
              {
                WdLogSingleEntry0(1LL);
              }
              v35 = operator new[](0x70uLL, 0x4E506456u, POOL_FLAG_PAGED);
              if ( v35 )
              {
                v3 = DXGDIAGNOSTICS::DXGDIAGNOSTICS((__int64)v35, 0x8000u, 1, POOL_FLAG_PAGED, 0x12Cu);
              }
              *((_QWORD *)v2 + 70) = v3;
              *((_DWORD *)v2 + 26) = 2;
              return v2;
            }
LABEL_139:
            if ( !*((_QWORD *)v2 + 1) )
            {
LABEL_140:
              WdLogSingleEntry0(1LL);
            }
LABEL_65:
            WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL));
LABEL_67:
            *((_DWORD *)v2 + 24) = v11;
            return v2;
          }
          WdLogSingleEntry1(2LL, *(_QWORD *)(v32 + 16));
        }
      }
      LODWORD(v11) = -1073741811;
      goto LABEL_139;
    }
    if ( v26 == -1073741275 )
    {
      goto LABEL_38;
    }
    if ( !*((_QWORD *)v2 + 1) )
    {
      WdLogSingleEntry0(1LL);
    }
    WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL), v27);
    v59 = Handle;
    *((_DWORD *)v2 + 24) = v27;
    ZwClose(v59);
    v38 = &v73;
    goto LABEL_76;
  }
  if ( !v20 )
  {
    WdLogSingleEntry0(1LL);
  }
  WdLogSingleEntry3(2LL, *(_QWORD *)(*v5 + 40), *(_QWORD *)(*v4 + 40), *(_QWORD *)(*((_QWORD *)v2 + 1) + 16LL));
  *((_DWORD *)v2 + 24) = -1071774938;
  return v2;
}
