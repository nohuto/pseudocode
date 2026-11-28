/*
 * XREFs of ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x180222900
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x180220EB8 (--$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWin.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureWindow@BadgeWindow@@AEAAJXZ @ 0x180221838 (-EnsureWindow@BadgeWindow@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?RemoveFontMemResourceEx@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180222EB0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-RemoveFontMemResourceEx@@YAH.c)
 */

__int64 __fastcall BadgeWindow::RuntimeClassInitialize(BadgeWindow *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  HRSRC ResourceW; // rax
  HRSRC v6; // rbx
  HGLOBAL Resource; // rdi
  DWORD v8; // ebp
  void *v9; // rax
  HANDLE v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD pNumFonts; // [rsp+38h] [rbp+10h] BYREF

  v2 = BadgeWindow::EnsureWindow(this);
  if ( v2 < 0 )
  {
    v3 = 109LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  ResourceW = FindResourceW((HMODULE)&_ImageBase, (LPCWSTR)0x3333, L"BINARY");
  v6 = ResourceW;
  if ( !ResourceW )
  {
    v2 = -2147024809;
    v3 = 114LL;
    goto LABEL_3;
  }
  Resource = LoadResource((HMODULE)&_ImageBase, ResourceW);
  if ( !Resource )
  {
    v2 = -2147024809;
    v3 = 117LL;
    goto LABEL_3;
  }
  v8 = SizeofResource((HMODULE)&_ImageBase, v6);
  if ( !v8 )
  {
    v2 = -2147024809;
    v3 = 120LL;
    goto LABEL_3;
  }
  v9 = LockResource(Resource);
  if ( !v9 )
  {
    v2 = -2147024809;
    v3 = 123LL;
    goto LABEL_3;
  }
  v10 = AddFontMemResourceEx(v9, v8, 0LL, &pNumFonts);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int RemoveFontMemResourceEx(void *)>>::reset(
    (char *)this + 176,
    v10);
  if ( ((*((_QWORD *)this + 22) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v2 = -2147467259;
    v3 = 132LL;
    goto LABEL_3;
  }
  return 0LL;
}
