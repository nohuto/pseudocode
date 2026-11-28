/*
 * XREFs of ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x180376AF0
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180372F10 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18005BDE4 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x18005BE14 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z @ 0x1801A90B0 (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::ToggleVisibleColumn(CDefView *this, const struct _tagpropertykey *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  int appended; // eax
  HDSA v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // edi
  PVOID ItemPtr; // rax
  HDSA hdsa; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-38h] BYREF
  int i[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  GUID v15; // [rsp+50h] [rbp-20h] BYREF

  v14 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 119) + 120LL))(
         *((_QWORD *)this + 119),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v14) < 0 )
    goto LABEL_27;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 24LL))(v14, &v12);
  hdsa = 0LL;
  if ( !CDSA_Base<tagITEM_CHANGE_RECORD>::Create(&hdsa, v12 + 1) )
    goto LABEL_27;
  v4 = 1;
  v5 = 0;
  while ( v5 < v12 )
  {
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)v14 + 32LL))(v14, v5, &v15);
    if ( appended < 0 )
    {
LABEL_9:
      ++v5;
      if ( appended < 0 )
        goto LABEL_26;
    }
    else
    {
      if ( !(unsigned int)operator==(&v15, &a2->fmtid) )
      {
        appended = CDSA_Base<_tagpropertykey>::AppendItem(&hdsa, &v15);
        goto LABEL_9;
      }
      v4 = 0;
      ++v5;
    }
  }
  v7 = hdsa;
  if ( !v4 )
    goto LABEL_20;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 119) + 216LL))(
         *((_QWORD *)this + 119),
         0LL,
         a2,
         i) < 0
    || (!v7 ? (v8 = 0) : (v8 = *(_DWORD *)v7), i[0] >= v8) )
  {
    if ( (int)CDSA_Base<_tagpropertykey>::AppendItem(&hdsa, a2) >= 0 )
      goto LABEL_20;
  }
  else if ( DSA_InsertItem(v7, i[0], a2) != -1 )
  {
LABEL_20:
    *(_QWORD *)i = 0LL;
    if ( v7 )
      v9 = *(_DWORD *)v7;
    else
      v9 = 0;
    ItemPtr = DSA_GetItemPtr(v7, 0);
    if ( (int)PSCreatePropertyKeyStore(ItemPtr, v9, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, i) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 119) + 128LL))(
        *((_QWORD *)this + 119),
        1LL,
        *(_QWORD *)i);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)i);
  }
LABEL_26:
  CDSA_Base<HWND__ *>::Destroy(&hdsa);
LABEL_27:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
}
