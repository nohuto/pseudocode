/*
 * XREFs of ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801A767C
 * Callers:
 *     ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801A5290 (-get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1801A7760 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801A7B70 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801A7CCC (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::AreAllSettingsDefault(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  SystemSettings::Input::CInputTouchPadSingleton *v1; // rcx
  wchar_t **i; // rbx
  SystemSettings::Input::CInputTouchPadSingleton *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  if ( !SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(v1)
    || (qword_180389C94 & 0x100000000LL) == 0
    || (qword_180389C94 & 0x200000000LL) == 0
    || (dword_180389C90 & 0x200) == 0
    || (dword_180389C90 & 0x400) == 0
    || (qword_180389C94 & 0x400000000LL) == 0
    || (dword_180389C90 & 0x100) == 0
    || (dword_180389C90 & 0x80u) == 0
    || (dword_180389C90 & 8) != 0
    || dword_180389C8C != 2
    || (_DWORD)qword_180389C94 != 10
    || BYTE5(qword_180389C94) != 50
    || (qword_180389C94 & 0x1000000000000LL) == 0 )
  {
    return 0;
  }
  SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(*(SystemSettings::Input::CInputTouchPadSingleton **)((char *)&qword_180389C94 + 4));
  for ( i = (wchar_t **)&unk_1802B1680; i != &off_1802B18C0; i += 3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, SystemSettings::Input::CInputTouchPadSingleton **))(**(_QWORD **)&stru_180389C78.Data1
                                                                                              + 40LL))(
      *(_QWORD *)&stru_180389C78.Data1,
      *(unsigned int *)i,
      &v4);
    if ( (_DWORD)v4 != *((_DWORD *)i + 4) )
      return 0;
  }
  return 1;
}
