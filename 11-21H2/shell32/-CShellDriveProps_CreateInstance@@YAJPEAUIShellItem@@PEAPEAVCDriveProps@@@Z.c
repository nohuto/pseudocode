/*
 * XREFs of ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18031DA60
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18031DDEC (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z @ 0x18031F7E8 (-Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x18031FB80 (-Release@CDriveProps@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellDriveProps_CreateInstance(struct IShellItem *a1, struct CDriveProps **a2)
{
  struct CDriveProps *v4; // rax
  struct CDriveProps *v5; // rsi
  CDriveProps *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = (struct CDriveProps *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 5) = 0;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_DWORD *)v4 + 4) = 1;
    *(_QWORD *)v4 = &CShellDriveProps::`vftable';
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    v6 = v4;
    v7 = CShellDriveProps::Init(v4, a1);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v6 = 0LL;
      *a2 = v5;
      v8 = 0;
      goto LABEL_7;
    }
    v9 = (unsigned int)v7;
    v10 = 1718LL;
  }
  else
  {
    v6 = 0LL;
    v8 = -2147024882;
    v9 = 2147942414LL;
    v10 = 1717LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (int)"shell\\shell32\\drvx.cpp", (const char *)v9);
LABEL_7:
  if ( v6 )
    CDriveProps::Release(v6);
  return v8;
}
