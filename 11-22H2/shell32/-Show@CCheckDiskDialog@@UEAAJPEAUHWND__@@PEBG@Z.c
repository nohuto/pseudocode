/*
 * XREFs of ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802AAE10
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x180008A40 (ShellConstructMessageStringW.c)
 *     SHGetFileInfoW @ 0x18000CE6C (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x18010B880 (-_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x1802A7AB8 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ @ 0x1802ABE48 (-_ClearTLS@CCheckDiskDialog@@AEAAXXZ.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x1802AC0DC (-_EnterExclusive@CCheckDiskDialog@@AEAAHXZ.c)
 *     ?_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ @ 0x1802AD168 (-_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ.c)
 *     SHFusionTaskDialogIndirect @ 0x18068C9F0 (SHFusionTaskDialogIndirect.c)
 */

__int64 __fastcall CCheckDiskDialog::Show(CCheckDiskDialog *this, HWND a2, const unsigned __int16 *a3)
{
  PWSTR v5; // rsi
  HRESULT v6; // ebx
  UINT v7; // r9d
  const WCHAR *v8; // rcx
  HRESULT v9; // eax
  CCheckDiskDialog *v10; // rcx
  CCheckDiskDialog *v11; // rcx
  int v12; // eax
  int v13; // eax
  int v15; // [rsp+30h] [rbp-308h] BYREF
  int v16[3]; // [rsp+34h] [rbp-304h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2F8h] BYREF

  v5 = 0LL;
  v6 = SHStrDupW(a3, (LPWSTR *)this + 4);
  *((_QWORD *)this + 3) = a2;
  SetProcessDPIAware();
  if ( v6 < 0 )
  {
    return (unsigned int)-2147023673;
  }
  else
  {
    if ( (unsigned int)CCheckDiskDialog::_EnterExclusive(this) )
    {
      v8 = (const WCHAR *)*((_QWORD *)this + 4);
      v15 = 0;
      v16[0] = 0;
      if ( SHGetFileInfoW(v8, 0x10u, &psfi, v7, 0x210u) )
      {
        v5 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x70A9, psfi.szDisplayName);
        *((_QWORD *)this + 17) = v5;
      }
      v9 = CCheckDiskDialog::ConfigureVolumeStateDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 144));
      *(_QWORD *)((char *)this + 148) = a2;
      v6 = v9;
      *(_QWORD *)((char *)this + 172) = v5;
      CCheckDiskDialog::_SetThisInTLS(this);
      if ( v6 >= 0 )
      {
        do
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
            v12 = CCheckDiskDialog::_LaunchTaskDialog(
                    v11,
                    (const struct _TASKDIALOGCONFIG *)((char *)this + 144),
                    &v15,
                    v16);
          else
            v12 = SHFusionTaskDialogIndirect((char *)this + 144, &v15, v16);
          v6 = v12;
          if ( v12 < 0 || v15 == 2 )
          {
            *((_DWORD *)this + 14) = 0;
            if ( v12 < 0 )
              break;
          }
          v13 = CCheckDiskDialog::ConfigureVolumeStateDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 144));
          *(_QWORD *)((char *)this + 148) = a2;
          v6 = v13;
          *(_QWORD *)((char *)this + 172) = v5;
          if ( v13 < 0 )
            break;
        }
        while ( v13 != 1 && !*((_DWORD *)this + 22) && v15 != 2 );
      }
      CCheckDiskDialog::_ClearTLS(v10);
    }
    ReleaseMutex(*((HANDLE *)this + 6));
  }
  return (unsigned int)v6;
}
