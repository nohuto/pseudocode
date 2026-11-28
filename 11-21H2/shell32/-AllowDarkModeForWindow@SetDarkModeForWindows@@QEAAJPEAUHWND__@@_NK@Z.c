/*
 * XREFs of ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x180035980
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180058780 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     _lambda_7c47afb29e1ac51941cc03f137b49a7a_::operator() @ 0x18011698C (_lambda_7c47afb29e1ac51941cc03f137b49a7a_--operator().c)
 *     _lambda_9f3ba3cbe9f8f84b5564fc47f26f9918_::operator() @ 0x180116AE8 (_lambda_9f3ba3cbe9f8f84b5564fc47f26f9918_--operator().c)
 *     _lambda_373b5a5995c233ffc04d7661c5ee6204_::operator() @ 0x18041A73C (_lambda_373b5a5995c233ffc04d7661c5ee6204_--operator().c)
 *     wil::details::functor_wrapper_void__lambda_d34a86c79ff0d4482205a36ee9c191f3__&_::Run @ 0x180603870 (wil--details--functor_wrapper_void__lambda_d34a86c79ff0d4482205a36ee9c191f3__-_--Run.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAJ_K0@Z @ 0x180032BCC (-_EnsureCapacity@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPol.c)
 *     ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ @ 0x1800E9204 (--1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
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
  _OWORD *v7; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2;
  *(_QWORD *)&v9 = a2;
  HIDWORD(v9) = a4;
  LOBYTE(a2) = a3;
  BYTE8(v9) = AllowDarkModeForWindowWithTelemetryId(v4, a2, a4);
  v6 = *((_QWORD *)this + 1);
  if ( v6 != *((_QWORD *)this + 3)
    || (int)CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_EnsureCapacity(
              (__int64)this,
              v6 + 1) >= 0 )
  {
    v7 = (_OWORD *)(*(_QWORD *)this + 16 * (*((_QWORD *)this + 1))++);
    if ( v7 )
    {
      *v7 = v9;
      v9 = 0LL;
    }
  }
  SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper((SetDarkModeForWindows::AllowDarkModeHelper *)&v9);
  return 0LL;
}
