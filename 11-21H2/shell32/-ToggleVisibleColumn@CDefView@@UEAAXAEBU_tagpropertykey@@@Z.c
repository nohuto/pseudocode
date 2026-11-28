/*
 * XREFs of ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x180234550
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18022E8D0 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x1800249C4 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z @ 0x180163482 (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::ToggleVisibleColumn(CDefView *this, const struct _tagpropertykey *a2)
{
  int v4; // esi
  unsigned int v5; // ebx
  int appended; // eax
  __int64 v7; // rcx
  HDSA v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edi
  PVOID ItemPtr; // rax
  HDSA hdsa; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-38h] BYREF
  int i[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+60h] [rbp-10h]

  v15 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 116) + 120LL))(
         *((_QWORD *)this + 116),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v15) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v13);
    hdsa = 0LL;
    if ( CDSA_Base<tagITEM_CHANGE_RECORD>::Create(&hdsa, v13 + 1) )
    {
      v4 = 1;
      v5 = 0;
      while ( v5 < v13 )
      {
        appended = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v15 + 32LL))(v15, v5, v16);
        if ( appended >= 0 )
        {
          if ( v17 != a2->pid )
            goto LABEL_11;
          v7 = v16[0] - *(_QWORD *)&a2->fmtid.Data1;
          if ( v16[0] == *(_QWORD *)&a2->fmtid.Data1 )
            v7 = v16[1] - *(_QWORD *)a2->fmtid.Data4;
          if ( v7 )
LABEL_11:
            appended = CDSA_Base<_tagpropertykey>::AppendItem(&hdsa, v16);
          else
            v4 = 0;
        }
        ++v5;
        if ( appended < 0 )
          goto LABEL_29;
      }
      v8 = hdsa;
      if ( !v4 )
        goto LABEL_23;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 116)
                                                                                        + 216LL))(
             *((_QWORD *)this + 116),
             0LL,
             a2,
             i) < 0
        || (!v8 ? (v9 = 0) : (v9 = *(_DWORD *)v8), i[0] >= v9) )
      {
        if ( (int)CDSA_Base<_tagpropertykey>::AppendItem(&hdsa, a2) >= 0 )
        {
LABEL_23:
          *(_QWORD *)i = 0LL;
          if ( v8 )
            v10 = *(_DWORD *)v8;
          else
            v10 = 0;
          ItemPtr = DSA_GetItemPtr(v8, 0);
          if ( (int)PSCreatePropertyKeyStore(ItemPtr, v10, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, i) >= 0 )
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 116) + 128LL))(
              *((_QWORD *)this + 116),
              1LL,
              *(_QWORD *)i);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)i);
        }
      }
      else if ( DSA_InsertItem(v8, i[0], a2) != -1 )
      {
        goto LABEL_23;
      }
LABEL_29:
      CDSA_Base<HWND__ *>::Destroy(&hdsa);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
}
