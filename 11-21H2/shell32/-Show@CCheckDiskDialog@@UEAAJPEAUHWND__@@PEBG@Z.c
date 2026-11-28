/*
 * XREFs of ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802681E0
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800488F0 (ShellConstructMessageStringW.c)
 *     SHGetFileInfoW @ 0x180077BFC (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x180265094 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ @ 0x1802690F0 (-_ClearTLS@CCheckDiskDialog@@AEAAXXZ.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x180269384 (-_EnterExclusive@CCheckDiskDialog@@AEAAHXZ.c)
 *     ?_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ @ 0x18026A3D8 (-_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ.c)
 *     SHFusionTaskDialogIndirect @ 0x1805DF044 (SHFusionTaskDialogIndirect.c)
 */

__int64 __fastcall CCheckDiskDialog::Show(CCheckDiskDialog *this, HWND a2, const unsigned __int16 *a3)
{
  __int64 v5; // rsi
  HRESULT v6; // edi
  UINT v7; // r9d
  const WCHAR *v8; // rcx
  HRESULT v9; // eax
  CCheckDiskDialog *v10; // rcx
  int v11; // eax
  int v12; // eax
  int v14; // [rsp+30h] [rbp-308h] BYREF
  _DWORD v15[3]; // [rsp+34h] [rbp-304h] BYREF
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
      v14 = 0;
      v15[0] = 0;
      if ( SHGetFileInfoW(v8, 0x10u, &psfi, v7, 0x210u) )
      {
        v5 = ShellConstructMessageStringW((__int64)g_hinst, 28841LL, psfi.szDisplayName);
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
          v11 = SHFusionTaskDialogIndirect((char *)this + 144, &v14, v15);
          v6 = v11;
          if ( v11 < 0 || v14 == 2 )
          {
            *((_DWORD *)this + 14) = 0;
            if ( v11 < 0 )
              break;
          }
          v12 = CCheckDiskDialog::ConfigureVolumeStateDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 144));
          *(_QWORD *)((char *)this + 148) = a2;
          v6 = v12;
          *(_QWORD *)((char *)this + 172) = v5;
          if ( v12 < 0 )
            break;
        }
        while ( v12 != 1 && !*((_DWORD *)this + 22) && v14 != 2 );
      }
      CCheckDiskDialog::_ClearTLS(v10);
    }
    ReleaseMutex(*((HANDLE *)this + 6));
  }
  return (unsigned int)v6;
}
