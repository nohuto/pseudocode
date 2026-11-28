/*
 * XREFs of CPathPropertyControl_CreateInstance @ 0x18004DE50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CPathPropertyControl@@QEAA@XZ @ 0x18004DEFC (--0CPathPropertyControl@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@UIDrawPropertyControl@@@WRL@Microsoft@@QEAAXPEAUIDrawPropertyControl@@@Z @ 0x18004E51C (-Attach@-$ComPtr@UIDrawPropertyControl@@@WRL@Microsoft@@QEAAXPEAUIDrawPropertyControl@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPathPropertyControl_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CPathPropertyControl *v5; // rax
  CPathPropertyControl *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v14)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  v5 = (CPathPropertyControl *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CPathPropertyControl::CPathPropertyControl(v5);
  else
    v6 = 0LL;
  Microsoft::WRL::ComPtr<IDrawPropertyControl>::Attach(&v14, ((unsigned __int64)v6 + 72) & -(__int64)(v6 != 0LL));
  if ( !v14 )
  {
    v8 = -2147024882;
    v10 = 2147942414LL;
    v11 = 52LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\pathcontrol.cpp",
      (const char *)v10,
      v12);
    goto LABEL_6;
  }
  v7 = (**v14)(v14, a2, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = (unsigned int)v7;
    v11 = 53LL;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return v8;
}
