/*
 * XREFs of ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180047180
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reallocate@?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@IEAAX_K@Z @ 0x1800473D8 (-_Reallocate@-$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V-$allocator@QEB.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x1800476D0 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180047868 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z @ 0x18006B9B0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int a2,
        const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *a3,
        struct IImmersiveWindowMessageNotification *a4,
        unsigned int *a5)
{
  __int64 v7; // rsi
  int v9; // ebx
  char *v10; // r13
  int v11; // eax
  int v12; // edi
  _DWORD *v13; // rdi
  char v14; // cl
  char v15; // dl
  char v16; // al
  __int64 i; // rbx
  _QWORD *v18; // rsi
  int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v23; // eax
  int CurrentApartmentId; // eax
  int v25; // [rsp+20h] [rbp-78h]
  unsigned int v26; // [rsp+30h] [rbp-68h] BYREF
  __int64 v27; // [rsp+38h] [rbp-60h]
  _DWORD *v28; // [rsp+40h] [rbp-58h]
  char *v29; // [rsp+48h] [rbp-50h]
  int v30; // [rsp+50h] [rbp-48h]
  __int128 v31; // [rsp+58h] [rbp-40h] BYREF
  __int64 v32; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v34; // [rsp+A0h] [rbp+8h]

  v7 = a2;
  v9 = 0;
  if ( this == (CImmersiveWindowMessageService *)104 )
    v10 = 0LL;
  else
    v10 = (char *)this + 56;
  v29 = v10;
  if ( !(unsigned __int8)_ShouldCheckApartments(*((unsigned int *)v10 + 11)) || *((_DWORD *)v10 + 10) == -3 )
    goto LABEL_44;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v26);
  v34 = CurrentApartmentId;
  if ( CurrentApartmentId >= 0 )
  {
    if ( v26 != *((_DWORD *)v10 + 10) )
      CurrentApartmentId = -2147417842;
    v34 = CurrentApartmentId;
  }
  if ( CurrentApartmentId >= 0 )
  {
LABEL_44:
    if ( TryEnterCriticalSection((LPCRITICAL_SECTION)v10) )
    {
      v11 = 0;
      v34 = 0;
    }
    else
    {
      v11 = -2147417842;
      v34 = -2147417842;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId,
      v25);
    v11 = v34;
  }
  v30 = v11;
  v12 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)this + 24LL))(
          this,
          786LL,
          a4,
          a5);
  v26 = v12;
  if ( v12 >= 0 )
  {
    v31 = 0LL;
    v32 = 0LL;
    if ( (_DWORD)v7 )
      std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reallocate(&v31, v7);
    v13 = operator new(0x10uLL);
    if ( v13 )
    {
      v14 = *((_BYTE *)this + 251);
      v15 = *((_BYTE *)this + 249);
      v16 = *((_BYTE *)this + 250);
      *(_QWORD *)v13 = &HotKeyRegistrationFilter::`vftable';
      v13[2] = 0;
      if ( v16 )
      {
        v13[2] = 2;
        v9 = 2;
      }
      if ( v15 )
      {
        v9 |= 4u;
        v13[2] = v9;
      }
      if ( v14 )
        v13[2] = v9 | 8;
    }
    else
    {
      v13 = 0LL;
    }
    v28 = v13;
    (*(void (__fastcall **)(_DWORD *, _QWORD, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, __int128 *))(*(_QWORD *)v13 + 16LL))(
      v13,
      (unsigned int)v7,
      a3,
      &v31);
    for ( i = v31; i != *((_QWORD *)&v31 + 1); i += 8LL )
    {
      RegisterHotKey(
        *((HWND *)this + 18),
        *(_DWORD *)(*(_QWORD *)i + 4LL),
        *(_DWORD *)(*(_QWORD *)i + 8LL),
        *(_DWORD *)(*(_QWORD *)i + 12LL));
      v18 = (_QWORD *)((char *)this + 152);
      v19 = *(_DWORD *)(*(_QWORD *)i + 4LL);
      LODWORD(v27) = *a5;
      HIDWORD(v27) = v19;
      v20 = *((_QWORD *)this + 20);
      if ( v20 == *((_QWORD *)this + 22) )
      {
        v23 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                (char *)this + 152,
                v20 + 1);
        v20 = *((_QWORD *)this + 20);
        if ( v23 < 0 )
          continue;
      }
      v21 = v20 + 1;
      *((_QWORD *)this + 20) = v21;
      if ( *v18 + 8 * v21 != 8 )
        *(_QWORD *)(*v18 + 8 * v21 - 8) = v27;
    }
    if ( v13 )
      (**(void (__fastcall ***)(_DWORD *, __int64))v13)(v13, 1LL);
    if ( (_QWORD)v31 )
      operator delete((void *)v31);
    v12 = v26;
  }
  if ( v34 >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v10);
  return (unsigned int)v12;
}
