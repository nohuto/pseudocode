/*
 * XREFs of ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?SetTooltipTheme@CHWNDView@@AEAAXXZ
 *     _lambda_38de0b9593f0944173d95bf64fc9a077_::operator()
 *     _lambda_4df9d8508b95cf2a9175b19b1e8087ae_::operator()
 *     _lambda_da335e7f0a2049ea826808164372ea9b_::operator()
 *     wil::details::functor_wrapper_void__lambda_d34a86c79ff0d4482205a36ee9c191f3__&_::Run
 * Callees:
 *     ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAJ_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetDarkModeForWindows::AllowDarkModeForWindow(
        SetDarkModeForWindows *this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  unsigned int v4; // r10d
  HWND v5; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  _OWORD *v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF

  v4 = a4;
  LOBYTE(a4) = a3;
  v5 = (HWND)a2;
  *(_QWORD *)&v13 = a2;
  HIDWORD(v13) = v4;
  LOBYTE(a2) = a3;
  BYTE8(v13) = AllowDarkModeForWindowWithTelemetryId((__int64)v5, a2, v4, a4, v13);
  v9 = *((_QWORD *)this + 1);
  if ( v9 != *((_QWORD *)this + 3)
    || (int)CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_EnsureCapacity(
              (__int64)this,
              v9 + 1) >= 0 )
  {
    v10 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = v10 + 1;
    v11 = (_OWORD *)(*(_QWORD *)this + 16 * v10);
    if ( v11 )
    {
      *v11 = v13;
      v13 = 0LL;
    }
  }
  SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper(
    (SetDarkModeForWindows::AllowDarkModeHelper *)&v13,
    v9,
    v7,
    v8,
    v13);
  return 0LL;
}
