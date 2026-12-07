/*
 * XREFs of ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     __security_check_cookie
 *     memset_0
 *     ShellConstructMessageStringW
 *     SHLimitInputEditWithFlags
 */

void __fastcall CCDBurn::_InitVolumeLabelEdit(CCDBurn *this, HWND a2)
{
  IPropertyBag *v2; // rcx
  HWND DlgItem; // rax
  HWND v5; // r15
  PWSTR v6; // rbx
  SIZE_T v7; // rax
  LPVOID v8; // rax
  void *v9; // r14
  _WORD *v10; // rbx
  int v11; // esi
  const WCHAR *v12; // rdi
  HINSTANCE v13; // rcx
  _DWORD v14[4]; // [rsp+20h] [rbp-59h] BYREF
  HINSTANCE v15; // [rsp+30h] [rbp-49h]
  const WCHAR *v16; // [rsp+38h] [rbp-41h]
  __int64 v17; // [rsp+48h] [rbp-31h]
  WCHAR value[20]; // [rsp+70h] [rbp-9h] BYREF

  v2 = (IPropertyBag *)*((_QWORD *)this + 86);
  value[0] = 0;
  PSPropertyBag_ReadStr(v2, L"Disc Label", value, 17);
  SetDlgItemTextW(a2, 14672, value);
  DlgItem = GetDlgItem(a2, 14672);
  SendMessageW(DlgItem, 0xC5u, 0x10uLL, 0LL);
  v5 = GetDlgItem(a2, 14672);
  v6 = 0LL;
  memset_0(v14, 0, 0x48uLL);
  v15 = g_hinst;
  v14[0] = 72;
  v14[1] = 43;
  v16 = L"\\/:*?|<>;";
  v14[2] = 513;
  v7 = saturated_mul(2 * lstrlenW(L"\\/:*?|<>;") + 1, 2uLL);
  v8 = operator new(v7);
  v9 = v8;
  if ( !v8 )
  {
    goto LABEL_6;
  }
  v10 = v8;
  v11 = 0;
  if ( lstrlenW(L"\\/:*?|<>;") > 0 )
  {
    v12 = L"\\/:*?|<>;";
    do
    {
      *v10 = *v12++;
      ++v11;
      v10[1] = 32;
      v10 += 2;
    }
    while ( v11 < lstrlenW(L"\\/:*?|<>;") );
  }
  v13 = g_hinst;
  *v10 = 0;
  v6 = ShellConstructMessageStringW(v13, (const WCHAR *)0x318E, v9);
  CZeroInitNew::operator delete(v9);
  v17 = (__int64)v6;
  if ( !v6 )
  {
LABEL_6:
    v17 = 4109LL;
  }
  SHLimitInputEditWithFlags(v5, (struct tagLIMITINPUT *)v14);
  if ( v6 )
  {
    LocalFree(v6);
  }
}
