/*
 * XREFs of ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x180234F3C
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18022E8D0 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B7874 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QEAAX_NW4Rep.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsReportView@CDefView@@AEAAHXZ @ 0x18023F21C (-_IsReportView@CDefView@@AEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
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
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v15 = 0LL;
  v6 = *((_QWORD *)this + 166);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 120LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v8 = v7(v6, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3784LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_33;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3786LL;
    goto LABEL_5;
  }
  if ( v16 > 0 )
  {
    if ( (unsigned int)CDefView::_IsReportView(this) )
    {
      if ( a2->pid
        || *(_QWORD *)&a2->fmtid.Data1 != *(_QWORD *)&PKEY_Null.fmtid.Data1
        || *(_QWORD *)a2->fmtid.Data4 != *(_QWORD *)PKEY_Null.fmtid.Data4 )
      {
        LoadStringW(g_hinst, 0x9150u, Buffer, 80);
        AppendMenuW(a3, 0, 0x7049uLL, Buffer);
      }
      LoadStringW(g_hinst, 0x9151u, Buffer, 80);
      AppendMenuW(a3, 0, 0x704AuLL, Buffer);
      AppendMenuW(a3, 0x800u, 0LL, 0LL);
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, 0LL, v19) >= 0
      && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 166) + 136LL))(
           *((_QWORD *)this + 166),
           v19,
           Buffer,
           260LL) >= 0 )
    {
      AppendMenuW(a3, 9u, 0x7500uLL, Buffer);
    }
    v11 = 0;
    v12 = 1;
    v13 = 1;
    do
    {
      if ( v13 >= v16 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, (unsigned int)v13, v18) >= 0
        && (*(int (__fastcall **)(_QWORD, _BYTE *, unsigned int *))(**((_QWORD **)this + 166) + 152LL))(
             *((_QWORD *)this + 166),
             v18,
             &v17) >= 0
        && (v17 & 0x100) == 0 )
      {
        if ( (v17 & 0x80u) == 0 || (v17 & 0x10) != 0 )
        {
          if ( v12 < 25
            && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 166) + 136LL))(
                 *((_QWORD *)this + 166),
                 v18,
                 Buffer,
                 260LL) >= 0 )
          {
            AppendMenuW(a3, (v17 >> 1) & 8, (unsigned int)(v13 + 29952), Buffer);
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
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetImpl'::`2'::impl,
      0,
      3u);
    if ( v11 || v12 > 25 )
    {
      LoadStringW(g_hinst, 0x1099u, Buffer, 80);
      AppendMenuW(a3, 0x800u, 0LL, 0LL);
      AppendMenuW(a3, 0, 0x7033uLL, Buffer);
    }
  }
  v9 = 0;
LABEL_33:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return v9;
}
