/*
 * XREFs of _lambda_e8121956d31e1d24b8dd663b58e38340_::operator()
 * Callers:
 *     ?OnNotify@CPerEndpointVolumeAudioSession@@EEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 *     ?RecalculateSessionVolume@CAudioSession@@UEAAXW4AudioVolumeChangeType@@PEBU_GUID@@K_NPEA_J@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?GetCurrentSessionGain@CAudioSession@@IEAAXPEA_NPEAMPEA_J@Z
 *     ?reset@?$unique_ptr@MU?$function_deleter@P6AXPEAX@Z$1?_freea@@YAX0@Z@wil@@@wistd@@QEAAXPEAM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     WPP_SF_S
 *     WPP_SF_S_guid_
 *     WPP_SF_Sg
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e8121956d31e1d24b8dd663b58e38340_::operator()(
        _RTL_CRITICAL_SECTION **a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // r14d
  GUID **v5; // rax
  GUID *v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rbx
  unsigned int SpinCount; // r15d
  size_t v9; // rdi
  size_t v10; // rcx
  __int64 v11; // rax
  void *v12; // rsp
  int *v13; // rdx
  int *v14; // rax
  void *v15; // rbx
  __int64 v16; // r8
  _RTL_CRITICAL_SECTION *v17; // rcx
  void (__fastcall *v18)(_RTL_CRITICAL_SECTION *, __int64, __int64); // r9
  __int64 DebugInfo_low; // rdx
  _RTL_CRITICAL_SECTION *v20; // rdi
  __int64 v21; // r8
  int DebugInfo; // xmm6_4
  int DebugInfo_high; // edi
  int v24; // ecx
  _RTL_CRITICAL_SECTION *v25; // r8
  _RTL_CRITICAL_SECTION *v26; // rcx
  unsigned __int64 v27; // rdx
  _RTL_CRITICAL_SECTION *v28; // rdx
  __int64 v29; // rcx
  unsigned __int64 v30; // r8
  _RTL_CRITICAL_SECTION *v31; // r8
  _RTL_CRITICAL_SECTION *v32; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v33; // r9
  unsigned int v34; // edx
  _RTL_CRITICAL_SECTION *v35; // r8
  __int64 p_OwningThread; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v37; // r9
  unsigned int v38; // edx
  __int64 v40; // [rsp+0h] [rbp-40h] BYREF
  int v41[2]; // [rsp+20h] [rbp-20h]
  void *v42; // [rsp+28h] [rbp-18h]
  __int64 v43; // [rsp+30h] [rbp-10h]
  int v44; // [rsp+40h] [rbp+0h] BYREF
  float v45; // [rsp+44h] [rbp+4h] BYREF
  __int64 v46; // [rsp+48h] [rbp+8h] BYREF
  void **v47; // [rsp+50h] [rbp+10h] BYREF
  void **v48; // [rsp+58h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v49; // [rsp+60h] [rbp+20h]
  void *v50; // [rsp+68h] [rbp+28h]
  unsigned __int64 v51; // [rsp+70h] [rbp+30h]
  PRTL_CRITICAL_SECTION_DEBUG v52; // [rsp+78h] [rbp+38h]
  void *v53; // [rsp+80h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v54; // [rsp+88h] [rbp+48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+88h]

  v4 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v5 = (GUID **)a1[1];
    v6 = &GUID_00000000_0000_0000_0000_000000000000;
    if ( *v5 )
    {
      v6 = *v5;
    }
    WPP_SF_S_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (__int64)WPP_GLOBAL_Control,
      a3,
      &(*a1)[18].DebugInfo->Type,
      (__int64)v6);
  }
  LOBYTE(v44) = 0;
  v45 = 1.0;
  v46 = 0LL;
  CAudioSession::GetCurrentSessionGain(*a1, (bool *)&v44, &v45, &v46);
  v53 = 0LL;
  v7 = *a1 + 20;
  EnterCriticalSection(v7);
  v54 = v7;
  SpinCount = (*a1)[23].SpinCount;
  v9 = 4LL * SpinCount;
  v10 = (v9 + 16) & -(__int64)(v9 < v9 + 16);
  if ( v10 )
  {
    if ( v10 > 0x400 )
    {
      v14 = (int *)malloc(v10);
      if ( v14 )
      {
        *v14 = 56797;
        v14 += 4;
      }
      v13 = v14;
    }
    else
    {
      v11 = v10 + 15;
      if ( v10 + 15 < v10 )
      {
        v11 = 0xFFFFFFFFFFFFFF0LL;
      }
      v12 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
      v13 = &v44;
      if ( &v40 != (__int64 *)-64LL )
      {
        v44 = 52428;
        v13 = (int *)&v47;
      }
    }
  }
  else
  {
    v13 = 0LL;
  }
  wistd::unique_ptr<float,wil::function_deleter<void (*)(void *),&void _freea(void *)>>::reset(
    (__int64 *)&v53,
    (__int64)v13);
  v15 = v53;
  if ( v53 )
  {
    memcpy_0(v53, (*a1)[24].DebugInfo, v9);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v54);
    if ( !LOBYTE(a1[2]->DebugInfo) )
    {
      v17 = *a1;
      v18 = *(void (__fastcall **)(_RTL_CRITICAL_SECTION *, __int64, __int64))&(*a1)->DebugInfo[8].Flags;
      DebugInfo_low = LODWORD(a1[3]->DebugInfo);
      v43 = v46;
      v42 = v15;
      v41[0] = SpinCount;
      LOBYTE(v16) = v44;
      v18(v17, DebugInfo_low, v16);
    }
    ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))(*a1)->DebugInfo->CriticalSection)(*a1);
    v20 = *a1 + 20;
    EnterCriticalSection(v20);
    v46 = (__int64)v20;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_Sg(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        v21,
        &(*a1)[18].DebugInfo->Type,
        *(float *)&(*a1)[21].DebugInfo);
    }
    DebugInfo = (int)(*a1)[21].DebugInfo;
    DebugInfo_high = HIDWORD((*a1)[21].DebugInfo);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v46);
    v24 = (int)a1[3]->DebugInfo;
    if ( v24 )
    {
      if ( v24 == 1 )
      {
        v31 = *a1;
        v32 = (_RTL_CRITICAL_SECTION *)((char *)*a1 + 432);
        v33 = a1[1]->DebugInfo;
        v34 = (unsigned int)a1[4]->DebugInfo;
        v47 = &CAudioChannelVolumeChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
        v48 = &CAudioChannelVolumeChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
        v49 = v31;
        v50 = v15;
        v51 = __PAIR64__(v34, SpinCount);
        v52 = v33;
        CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::ForEachEntry(
          v32,
          (void (__fastcall ***)(_QWORD, __int64 *))&v47);
        v35 = *a1;
        p_OwningThread = (__int64)&(*a1)[12].OwningThread;
        v37 = a1[1]->DebugInfo;
        v38 = (unsigned int)a1[4]->DebugInfo;
        v47 = &CAudioChannelVolumeChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
        v48 = &CAudioChannelVolumeChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
        v49 = v35;
        v50 = v15;
        v51 = __PAIR64__(v38, SpinCount);
        v52 = v37;
        CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::ForEachEntry(
          p_OwningThread,
          (void (__fastcall ***)(_QWORD, _QWORD))&v48);
      }
    }
    else
    {
      v25 = *a1;
      v26 = (_RTL_CRITICAL_SECTION *)((char *)*a1 + 432);
      v27 = (unsigned __int64)a1[1]->DebugInfo;
      v47 = &CAudioSessionVolumeChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
      v48 = &CAudioSessionVolumeChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
      v49 = v25;
      LODWORD(v50) = DebugInfo;
      BYTE4(v50) = DebugInfo_high != 0;
      v51 = v27;
      CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::ForEachEntry(
        v26,
        (void (__fastcall ***)(_QWORD, __int64 *))&v47);
      v28 = *a1;
      v29 = (__int64)&(*a1)[12].OwningThread;
      v30 = (unsigned __int64)a1[1]->DebugInfo;
      v47 = &CAudioSessionVolumeChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
      v48 = &CAudioSessionVolumeChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
      v49 = v28;
      LODWORD(v50) = DebugInfo;
      BYTE4(v50) = DebugInfo_high != 0;
      v51 = v30;
      CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::ForEachEntry(
        v29,
        (void (__fastcall ***)(_QWORD, _QWORD))&v48);
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x41u,
        (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
        &(*a1)[18].DebugInfo->Type);
    }
    ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))(*a1)->DebugInfo->ProcessLocksList.Flink)(*a1);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3985LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)0x8007000ELL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v54);
  }
  wistd::unique_ptr<float,wil::function_deleter<void (*)(void *),&void _freea(void *)>>::reset((__int64 *)&v53, 0LL);
  return v4;
}
