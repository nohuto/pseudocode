/*
 * XREFs of CPathPropertyControl_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPathPropertyControl@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@UIDrawPropertyControl@@@WRL@Microsoft@@QEAAXPEAUIDrawPropertyControl@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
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
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v13)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v5 = (CPathPropertyControl *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CPathPropertyControl::CPathPropertyControl(v5);
  }
  else
  {
    v6 = 0LL;
  }
  Microsoft::WRL::ComPtr<IDrawPropertyControl>::Attach(
    (__int64 *)&v13,
    ((unsigned __int64)v6 + 72) & -(__int64)(v6 != 0LL));
  if ( !v13 )
  {
    v8 = -2147024882;
    v10 = 2147942414LL;
    v11 = 52LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(retaddr, v11, (__int64)"shell\\shell32\\pathcontrol.cpp", (const char *)v10);
    goto LABEL_6;
  }
  v7 = (**v13)(v13, a2, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = (unsigned int)v7;
    v11 = 53LL;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return v8;
}
