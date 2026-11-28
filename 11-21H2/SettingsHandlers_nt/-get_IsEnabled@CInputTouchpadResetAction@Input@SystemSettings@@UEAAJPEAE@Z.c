/*
 * XREFs of ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180175AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1801782DC (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801786C0 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::get_IsEnabled(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  wchar_t **v4; // rdi
  int v6; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  v3 = 1;
  if ( ((BYTE12(xmmword_1803371C4) & 1) != 0
     || (BYTE12(xmmword_1803371C4) & 0x40) == 0
     && ((BYTE12(xmmword_1803371C4) & 0x10) == 0 || (BYTE4(xmmword_1803371C4) & 1) == 0))
    && (qword_1803371D4 & 0x100000000LL) != 0
    && (qword_1803371D4 & 0x200000000LL) != 0
    && (WORD6(xmmword_1803371C4) & 0x200) != 0
    && (WORD6(xmmword_1803371C4) & 0x400) != 0
    && (qword_1803371D4 & 0x400000000LL) != 0
    && (WORD6(xmmword_1803371C4) & 0x100) != 0
    && SBYTE12(xmmword_1803371C4) < 0
    && (BYTE12(xmmword_1803371C4) & 8) == 0
    && DWORD2(xmmword_1803371C4) == 2
    && (_DWORD)qword_1803371D4 == 10
    && BYTE5(qword_1803371D4) == 50
    && (qword_1803371D4 & 0x1000000000000LL) != 0 )
  {
    SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache((SystemSettings::Input::CInputTouchPadSingleton *)HIDWORD(qword_1803371D4));
    v4 = (wchar_t **)&unk_18027D010;
    while ( 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)qword_1803371B8 + 40LL))(
        qword_1803371B8,
        *(unsigned int *)v4,
        &v6);
      if ( v6 != *((_DWORD *)v4 + 4) )
        break;
      v4 += 3;
      if ( v4 == &off_18027D250 )
      {
        v3 = 0;
        break;
      }
    }
  }
  *a2 = v3;
  return 0LL;
}
