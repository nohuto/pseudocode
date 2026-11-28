/*
 * XREFs of ?SetCheckState@CThemesRegTreeItem@@UEAAJH@Z @ 0x1803A7730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCheckState@CThemesRegTreeItem@@UEAAJPEAH@Z @ 0x1803A7510 (-GetCheckState@CThemesRegTreeItem@@UEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThemesRegTreeItem::SetCheckState(CThemesRegTreeItem *this, int a2)
{
  HRESULT v4; // edi
  int v5; // eax
  const OLECHAR *v6; // rcx
  OLECHAR *v7; // rbx
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  v5 = *((_DWORD *)this + 4);
  if ( v5 == 2 )
  {
    CThemesRegTreeItem::GetCheckState(this, (int *)this + 4);
    v5 = *((_DWORD *)this + 4);
  }
  if ( a2 != v5 )
  {
    v4 = CoCreateInstance(&CLSID_ThemeManager, 0LL, 1u, &GUID_f41117a5_843d_4852_b0f1_3b62b12e7ff6, &ppv);
    if ( v4 >= 0 )
    {
      v6 = L"DefaultVisualStyleOn";
      if ( !a2 )
        v6 = L"DefaultVisualStyleOff";
      v7 = SysAllocString(v6);
      if ( v7 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 *, __int64 *, __int64 *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               v7,
               &v10,
               &v11,
               &v12);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 80LL))(v11, v12);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL))(v10, v11);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 56LL))(ppv, v10);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 88LL))(ppv);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
      else
      {
        v4 = -2147024882;
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      SysFreeString(v7);
    }
  }
  return (unsigned int)v4;
}
