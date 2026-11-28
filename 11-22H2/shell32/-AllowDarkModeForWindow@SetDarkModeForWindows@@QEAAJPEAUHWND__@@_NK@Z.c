/*
 * XREFs of ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x180061F94
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180039A30 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     _lambda_38de0b9593f0944173d95bf64fc9a077_::operator() @ 0x180117E58 (_lambda_38de0b9593f0944173d95bf64fc9a077_--operator().c)
 *     _lambda_4df9d8508b95cf2a9175b19b1e8087ae_::operator() @ 0x180117FB8 (_lambda_4df9d8508b95cf2a9175b19b1e8087ae_--operator().c)
 *     _lambda_da335e7f0a2049ea826808164372ea9b_::operator() @ 0x18011F554 (_lambda_da335e7f0a2049ea826808164372ea9b_--operator().c)
 *     ?SetTooltipTheme@CHWNDView@@AEAAXXZ @ 0x18012354C (-SetTooltipTheme@CHWNDView@@AEAAXXZ.c)
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180523110 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     wil::details::functor_wrapper_void__lambda_d34a86c79ff0d4482205a36ee9c191f3__&_::Run @ 0x1806B6AA0 (wil--details--functor_wrapper_void__lambda_d34a86c79ff0d4482205a36ee9c191f3__-_--Run.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAJ_K0@Z @ 0x18005F3AC (-_EnsureCapacity@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPol.c)
 *     ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ @ 0x1800DF100 (--1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetDarkModeForWindows::AllowDarkModeForWindow(
        SetDarkModeForWindows *this,
        HWND a2,
        char a3,
        unsigned int a4)
{
  HWND v4; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _OWORD *v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2;
  *(_QWORD *)&v10 = a2;
  HIDWORD(v10) = a4;
  LOBYTE(a2) = a3;
  BYTE8(v10) = AllowDarkModeForWindowWithTelemetryId(v4, a2, a4);
  v6 = *((_QWORD *)this + 1);
  if ( v6 != *((_QWORD *)this + 3)
    || (int)CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_EnsureCapacity(
              (__int64)this,
              v6 + 1) >= 0 )
  {
    v7 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = v7 + 1;
    v8 = (_OWORD *)(*(_QWORD *)this + 16 * v7);
    if ( v8 )
    {
      *v8 = v10;
      v10 = 0LL;
    }
  }
  SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper((SetDarkModeForWindows::AllowDarkModeHelper *)&v10);
  return 0LL;
}
