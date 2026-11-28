/*
 * XREFs of ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x1802E5250
 * Callers:
 *     _lambda_a88e75b83792af2e6f860c1781048b08_::operator() @ 0x1802E45C8 (_lambda_a88e75b83792af2e6f860c1781048b08_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801032A4 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x1802EE234 (-_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OOBEExperienceManager::_ToggleDebuggingMode(OOBEExperienceManager *this, unsigned __int8 a2)
{
  __int64 v2; // rbp
  RTL_SRWLOCK *v4; // rbx
  int (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  v4 = (RTL_SRWLOCK *)((char *)this + 304);
  AcquireSRWLockExclusive((PSRWLOCK)this + 38);
  *((_BYTE *)this + 312) = v2;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v13 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 21);
  Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)&v13, (__int64 *)this + 22);
  if ( this != (OOBEExperienceManager *)-168LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 21);
  v5 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  if ( v13 )
  {
    v12 = 0LL;
    v6 = **v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( v6(v5, &GUID_054da1f8_65a1_4805_9902_ca6561227524, &v12) >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, (unsigned int)v2);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x195,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        goto LABEL_13;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  updated = FullscreenCXHExperienceManagerBase::_UpdateWindowPositionAndBand(
              (OOBEExperienceManager *)((char *)this + 8),
              (HWND)((v2 ^ 1) - 2));
  v8 = updated;
  if ( updated >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x199,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)updated);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v13);
  return v8;
}
