/*
 * XREFs of ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1803771A0
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180372F10 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsReportView@CDefView@@AEAAHXZ @ 0x18038029C (-_IsReportView@CDefView@@AEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_AddColumnVerbsToMenu(CDefView *this, const struct _tagpropertykey *a2, HMENU a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // r14d
  int v12; // ebx
  int v13; // edi
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v18[24]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[80]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR NewItem[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR v22[264]; // [rsp+330h] [rbp+230h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  v15 = 0LL;
  v6 = *((_QWORD *)this + 169);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 120LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v8 = v7(v6, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 4219LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_31;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 4221LL;
    goto LABEL_5;
  }
  if ( v16 > 0 )
  {
    if ( (unsigned int)CDefView::_IsReportView(this) )
    {
      if ( !(unsigned int)operator==(&a2->fmtid, &PKEY_Null.fmtid) )
      {
        LoadStringW(g_hinst, 0x9150u, Buffer, 80);
        AppendMenuW(a3, 0, 0x7049uLL, Buffer);
      }
      LoadStringW(g_hinst, 0x9151u, Buffer, 80);
      AppendMenuW(a3, 0, 0x704AuLL, Buffer);
      AppendMenuW(a3, 0x800u, 0LL, 0LL);
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, 0LL, v19) >= 0
      && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 169) + 136LL))(
           *((_QWORD *)this + 169),
           v19,
           NewItem,
           260LL) >= 0 )
    {
      AppendMenuW(a3, 9u, 0x7500uLL, NewItem);
    }
    v11 = 0;
    v12 = 1;
    v13 = 1;
    do
    {
      if ( v13 >= v16 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, (unsigned int)v13, v18) >= 0
        && (*(int (__fastcall **)(_QWORD, _BYTE *, unsigned int *))(**((_QWORD **)this + 169) + 152LL))(
             *((_QWORD *)this + 169),
             v18,
             &v17) >= 0
        && (v17 & 0x100) == 0 )
      {
        if ( (v17 & 0x80u) == 0 || (v17 & 0x10) != 0 )
        {
          if ( v12 < 25
            && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 169) + 136LL))(
                 *((_QWORD *)this + 169),
                 v18,
                 v22,
                 260LL) >= 0 )
          {
            AppendMenuW(a3, (v17 >> 1) & 8, (unsigned int)(v13 + 29952), v22);
          }
          ++v12;
        }
        else
        {
          v11 = 1;
        }
      }
      ++v13;
    }
    while ( v12 <= 25 );
    if ( v11 || v12 > 25 )
    {
      LoadStringW(g_hinst, 0x1099u, Buffer, 80);
      AppendMenuW(a3, 0x800u, 0LL, 0LL);
      AppendMenuW(a3, 0, 0x7033uLL, Buffer);
    }
  }
  v9 = 0;
LABEL_31:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return v9;
}
