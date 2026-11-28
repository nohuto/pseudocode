/*
 * XREFs of ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z @ 0x18055E2C8
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18055D0B8 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     UpdateRecycleBinIcon @ 0x1800DEAD0 (UpdateRecycleBinIcon.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSDropTargetHelper::s_CheckRestoredFiles(const unsigned __int16 *a1)
{
  int v2; // ebx
  void *v3; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    v2 = 0;
    v3 = 0LL;
    if ( SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &v3) >= 0
      && !(*(unsigned int (__fastcall **)(void *, const unsigned __int16 *, _QWORD))(*(_QWORD *)v3 + 112LL))(
            v3,
            a1,
            0LL) )
    {
      LOBYTE(v2) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v3 + 56LL))(v3) != 0;
      UpdateRecycleBinIcon(v2);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v3);
  }
}
