/*
 * XREFs of ?_FillToolbar@CToolbarMenu@@IEAAXXZ @ 0x1806860A0
 * Callers:
 *     ?v_Show@CToolbarMenu@@UEAAXHH@Z @ 0x180686430 (-v_Show@CToolbarMenu@@UEAAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x180648DD4 (SHIsButtonObscured.c)
 */

void __fastcall CToolbarMenu::_FillToolbar(HWND *this)
{
  LRESULT v2; // r14
  WPARAM v3; // rsi
  HWND v4; // rcx
  LPARAM *v5; // rcx
  int DlgCtrlID; // eax
  WPARAM v7; // rbx
  HWND v8; // rcx
  HWND Parent; // rax
  int v10; // eax
  LPARAM v11; // [rsp+28h] [rbp-E0h] BYREF
  char v12; // [rsp+30h] [rbp-D8h]
  char v13; // [rsp+31h] [rbp-D7h]
  __int64 v14; // [rsp+38h] [rbp-D0h]
  __int64 v15; // [rsp+40h] [rbp-C8h]
  LPARAM lParam; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+50h] [rbp-B8h]
  __int128 v18; // [rsp+60h] [rbp-A8h]
  __int128 v19; // [rsp+70h] [rbp-98h]
  __int64 v20; // [rsp+80h] [rbp-88h]
  tagRECT Rect; // [rsp+88h] [rbp-80h] BYREF
  LPARAM v22[66]; // [rsp+98h] [rbp-70h] BYREF

  v2 = SendMessageW(this[16], 0x418u, 0LL, 0LL);
  GetClientRect(this[16], &Rect);
  v3 = 0LL;
  if ( v2 > 0 )
  {
    while ( 1 )
    {
      if ( (unsigned int)SHIsButtonObscured(this[16], &Rect, v3)
        || (v4 = this[16],
            lParam = 0x8000000400000030uLL,
            SendMessageW(v4, 0x43Fu, v3, (LPARAM)&lParam),
            (BYTE8(v17) & 0xC) == 0xC) )
      {
        SendMessageW(this[16], 0x417u, v3, (LPARAM)&v11);
        if ( (v13 & 1) == 0 )
          break;
      }
LABEL_14:
      if ( (__int64)++v3 >= v2 )
        return;
    }
    v12 &= 0xD7u;
    v5 = (LPARAM *)v15;
    v13 &= ~0x10u;
    if ( v15 == -1 )
      goto LABEL_8;
    if ( WORD1(v15) )
    {
      if ( !v15 )
      {
LABEL_8:
        v15 = -1LL;
LABEL_9:
        if ( (_DWORD)v11 == -1 )
        {
          DlgCtrlID = GetDlgCtrlID(this[16]);
          v7 = DlgCtrlID;
          v18 = 0LL;
          DWORD1(v18) = HIDWORD(v11);
          v17 = 0LL;
          v20 = 0LL;
          v8 = this[16];
          v19 = 0LL;
          *((_QWORD *)&v18 + 1) = v14;
          lParam = (LPARAM)v8;
          *(_QWORD *)&v17 = DlgCtrlID;
          DWORD2(v17) = -717;
          LODWORD(v18) = 1;
          LODWORD(v19) = 0;
          Parent = GetParent(v8);
          SendMessageW(Parent, 0x4Eu, v7, (LPARAM)&lParam);
          v10 = v11;
          if ( (v18 & 0x10000000) != 0 )
            v10 = v19;
          LODWORD(v11) = v10;
        }
        SendMessageW(this[2], 0x444u, 1uLL, (LPARAM)&v11);
        goto LABEL_14;
      }
    }
    else
    {
      SendMessageW(this[16], 0x45Bu, ((unsigned __int16)v15 << 16) | 0x100, (LPARAM)v22);
      v5 = v22;
    }
    v15 = (__int64)v5;
    goto LABEL_9;
  }
}
