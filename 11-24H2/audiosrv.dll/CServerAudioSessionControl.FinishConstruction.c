/*
 * XREFs of ?FinishConstruction@CServerAudioSessionControl@@UEAAJK_NPEAVCAudioSession@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AudioSessionControlLeakFix@@@details@wil@@QEAA_NXZ
 *     ?AddInterface@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@QEAAJVCAudioSessionControlNotificationProcess@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     WPP_SF_qq
 *     WPP_SF_qqS
 *     WPP_SF_SS
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CServerAudioSessionControl::FinishConstruction(
        CServerAudioSessionControl *this,
        int a2,
        __int64 a3,
        struct CAudioSession *a4)
{
  unsigned __int8 v5; // di
  char IsEnabled; // al
  __int64 v9; // rcx
  int v10; // r14d
  __int64 v11; // r13
  _DWORD *v12; // rdx
  _DWORD *v13; // rdi
  bool v14; // zf
  _DWORD *i; // r8
  size_t v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  char v20; // [rsp+30h] [rbp-69h] BYREF
  int v21; // [rsp+38h] [rbp-61h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-59h] BYREF
  _DWORD v23[4]; // [rsp+50h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-39h] BYREF
  void *v25; // [rsp+70h] [rbp-29h]
  int v26; // [rsp+78h] [rbp-21h]
  int v27; // [rsp+7Ch] [rbp-1Dh]
  const char *v28; // [rsp+80h] [rbp-19h]
  __int64 v29; // [rsp+88h] [rbp-11h]
  _DWORD *v30; // [rsp+90h] [rbp-9h]
  __int64 v31; // [rsp+98h] [rbp-1h]
  int *v32; // [rsp+A0h] [rbp+7h]
  __int64 v33; // [rsp+A8h] [rbp+Fh]

  v5 = a3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_107d044d66f03ac8dbb72b876c94cd4d_Traceguids,
      0LL,
      0LL);
  }
  *((_DWORD *)this + 20) = a2;
  *((_QWORD *)this + 9) = a4;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qqS(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, a3, this, a4, 0LL);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 8LL))(*((_QWORD *)this + 9));
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AudioSessionControlLeakFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AudioSessionControlLeakFix>::GetImpl'::`2'::impl);
  v9 = *((_QWORD *)this + 9);
  if ( IsEnabled )
  {
    v10 = CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::AddInterface(
            v9 + 496,
            *((_DWORD *)this + 20));
    if ( !v10 )
    {
      *((_BYTE *)this + 85) = 1;
LABEL_39:
      *((_BYTE *)this + 84) = v5;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 240LL))(*((_QWORD *)this + 9), v5);
      return (unsigned int)v10;
    }
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64, CServerAudioSessionControl *))(*(_QWORD *)v9 + 152LL))(v9, this);
    if ( !v10 )
    {
      *((_BYTE *)this + 86) = 1;
      goto LABEL_39;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      (__int64)&WPP_107d044d66f03ac8dbb72b876c94cd4d_Traceguids,
      this,
      a4);
  }
  if ( *((_BYTE *)this + 85) )
  {
    v11 = *((_QWORD *)this + 9);
    v21 = *((_DWORD *)this + 20);
    EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 496));
    v20 = 0;
    v12 = *(_DWORD **)(v11 + 544);
    v13 = *(_DWORD **)(v11 + 536);
    *(_QWORD *)&EventDescriptor.Id = &v21;
    EventDescriptor.Keyword = (ULONGLONG)&v20;
    if ( v13 != v12 )
    {
      do
      {
        if ( *v13 == **(_DWORD **)&EventDescriptor.Id )
        {
          *(_BYTE *)EventDescriptor.Keyword = 1;
          v14 = v13[1]-- == 1;
          if ( v14 )
          {
            break;
          }
        }
        v13 += 2;
      }
      while ( v13 != v12 );
      if ( v13 != v12 )
      {
        for ( i = v13 + 2; i != v12; i += 2 )
        {
          if ( *i == **(_DWORD **)&EventDescriptor.Id )
          {
            *(_BYTE *)EventDescriptor.Keyword = 1;
            v14 = i[1]-- == 1;
            if ( v14 )
            {
              continue;
            }
          }
          *(_QWORD *)v13 = *(_QWORD *)i;
          v13 += 2;
        }
        if ( v13 != v12 )
        {
          v16 = *(_QWORD *)(v11 + 544) - (_QWORD)v12;
          memmove_0(v13, v12, v16);
          *(_QWORD *)(v11 + 544) = (char *)v13 + v16;
        }
      }
    }
    if ( v11 != -496 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 496));
    }
    *((_BYTE *)this + 85) = 0;
  }
  v17 = *((_QWORD *)this + 9);
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    *((_QWORD *)this + 9) = 0LL;
  }
  if ( v10 < 0 )
  {
    v18 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *(_DWORD *)v18 > 4u )
    {
      v21 = v10;
      v23[0] = 142;
      v32 = &v21;
      v33 = 4LL;
      v30 = v23;
      v31 = 4LL;
      v28 = "CServerAudioSessionControl::FinishConstruction";
      v29 = 47LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 4;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = *(_QWORD *)(v18 + 8);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v25 = &unk_1801A422C;
      v26 = 35;
      v27 = 1;
      v23[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(*(_QWORD *)(v18 + 32), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
  return (unsigned int)v10;
}
