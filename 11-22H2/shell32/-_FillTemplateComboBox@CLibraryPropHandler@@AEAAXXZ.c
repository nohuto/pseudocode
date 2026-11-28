/*
 * XREFs of ?_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ @ 0x18062A7D4
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18062C148 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CLibraryPropHandler::_FillTemplateComboBox(HWND *this)
{
  HWND DlgItem; // rax
  int v3; // ebx
  HWND v4; // rdi
  const GUID **v5; // r9
  int v6; // r8d
  __int64 v7; // r9
  int v8; // r10d
  unsigned int v9; // esi
  __int64 v10; // r12
  __int64 v11; // rbp
  UINT *v12; // r15
  int v13; // eax
  int v14; // r14d
  GUID rguid2; // [rsp+20h] [rbp-118h] BYREF
  WCHAR Buffer[104]; // [rsp+30h] [rbp-108h] BYREF

  DlgItem = GetDlgItem(this[53], 34668);
  v3 = 0;
  v4 = DlgItem;
  if ( DlgItem )
  {
    SendMessageW(DlgItem, 0xBu, 0LL, 0LL);
    SendMessageW(v4, 0x14Bu, 0LL, 0LL);
    (*(void (__fastcall **)(HWND, GUID *))(*(_QWORD *)this[40] + 104LL))(this[40], &rguid2);
    v5 = (const GUID **)&off_180822F38;
    while ( !IsEqualGUID(*v5, &rguid2) )
    {
      v5 = (const GUID **)(v7 + 16);
      if ( (unsigned int)(v6 + 1) >= 5 )
        goto LABEL_7;
    }
    v8 = v6;
LABEL_7:
    v9 = 0;
    v10 = v8;
    v11 = 0LL;
    v12 = (UINT *)&unk_180822F30;
    do
    {
      LoadStringW(g_hinst, *v12, Buffer, 100);
      v13 = SendMessageW(v4, 0x143u, 0LL, (LPARAM)Buffer);
      v14 = v13;
      if ( v13 != -1 )
      {
        SendMessageW(v4, 0x151u, v13, (int)v9);
        if ( v11 != v10 )
          v14 = v3;
        v3 = v14;
      }
      ++v9;
      ++v11;
      v12 += 4;
    }
    while ( v9 < 5 );
    SendMessageW(v4, 0x14Eu, v3, 0LL);
    SendMessageW(v4, 0xBu, 1uLL, 0LL);
    InvalidateRect(v4, 0LL, 1);
  }
}
