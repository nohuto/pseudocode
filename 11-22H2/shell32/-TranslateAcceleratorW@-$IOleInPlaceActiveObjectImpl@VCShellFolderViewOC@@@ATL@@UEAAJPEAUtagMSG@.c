/*
 * XREFs of ?TranslateAcceleratorW@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUtagMSG@@@Z @ 0x1805F2B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::TranslateAcceleratorW(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  int v5; // ecx
  unsigned int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = a1 - 176;
  v8 = 0LL;
  if ( !a1 )
    v3 = 96LL;
  if ( *(_QWORD *)v3 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v3)(*(_QWORD *)v3, &IID_IOleControlSite, &v8);
    if ( v5 >= 0 )
    {
      if ( v8 )
      {
        v6 = GetKeyState(16) < 0;
        if ( GetKeyState(17) < 0 )
          v6 += 2;
        if ( GetKeyState(18) < 0 )
          v6 += 4;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 56LL))(v8, a2, v6);
      }
      else
      {
        v5 = 1;
      }
    }
  }
  else
  {
    v5 = -2147467259;
  }
  LOBYTE(v2) = v5 != 0;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return v2;
}
