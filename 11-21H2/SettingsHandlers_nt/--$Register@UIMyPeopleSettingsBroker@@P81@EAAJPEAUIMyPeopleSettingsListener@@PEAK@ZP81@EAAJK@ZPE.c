/*
 * XREFs of ??$Register@UIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@SmartCookie@@QEAAJPEAUIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@Z @ 0x180190DE8
 * Callers:
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x1801914B4 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IMyPeopleSettingsBroker@@$BFA@AA @ 0x180191340 (--_9IMyPeopleSettingsBroker@@$BFA@AA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Register<IMyPeopleSettingsBroker,long (IMyPeopleSettingsBroker::*)(IMyPeopleSettingsListener *,unsigned long *),long (IMyPeopleSettingsBroker::*)(unsigned long),SystemSettings::Taskbar::TaskbarSettingsSingleton *>(
        __int64 a1,
        __int64 a2)
{
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rcx
  char v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 120) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (__int64)"Shell\\inc\\SmartCookie.h",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  else
  {
    v5 =  IMyPeopleSettingsBroker::`vcall'{80,{flat}}(a2, &qword_180337838);
    v6 = v5;
    if ( v5 >= 0 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      }
      v7 = *(_QWORD *)(a1 + 112);
      *(_QWORD *)(a1 + 112) = 0LL;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      *(_QWORD *)(a1 + 8) = &wistd::__function::__func<_lambda_05333c9e9a31b73237a5a9f2b231f770_,long (unsigned long)>::`vftable';
      *(_QWORD *)(a1 + 16) = 0LL;
      v8 = a2;
      if ( (char *)(a1 + 16) != &v9 )
      {
        *(_QWORD *)(a1 + 16) = a2;
        v8 = 0LL;
      }
      *(_QWORD *)(a1 + 24) =  IMyPeopleSettingsBroker::`vcall'{88,{flat}};
      *(_QWORD *)(a1 + 112) = a1 + 8;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( a2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"Shell\\inc\\SmartCookie.h",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
}
