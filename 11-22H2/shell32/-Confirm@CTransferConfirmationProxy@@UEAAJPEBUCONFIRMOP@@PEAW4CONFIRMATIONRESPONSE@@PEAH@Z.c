/*
 * XREFs of ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x1804AC120
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetTemporaryPropertyForItem @ 0x180012390 (SHGetTemporaryPropertyForItem.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x1804AC778 (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_.c)
 *     ??0CTransferConfirmation@@QEAA@XZ @ 0x1804E46B4 (--0CTransferConfirmation@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CTransferConfirmationProxy::Confirm(
        CTransferConfirmationProxy *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4)
{
  const GUID *v8; // rdi
  CTransferConfirmation *v9; // rax
  CTransferConfirmation *v10; // rdi
  int v11; // ebx
  int v12; // ecx
  IShellItem *v13; // r9
  LARGE_INTEGER hVal; // rax
  LARGE_INTEGER v15; // rax
  LARGE_INTEGER v16; // rax
  __int64 v17; // rcx
  LARGE_INTEGER v18; // rax
  void *v19; // xmm1_8
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+40h] [rbp-C0h]
  int v23; // [rsp+44h] [rbp-BCh]
  int v24; // [rsp+48h] [rbp-B8h]
  int v25; // [rsp+4Ch] [rbp-B4h]
  int v26; // [rsp+50h] [rbp-B0h]
  int v27; // [rsp+54h] [rbp-ACh]
  PROPVARIANT pvar; // [rsp+58h] [rbp-A8h] BYREF
  PROPVARIANT v29; // [rsp+70h] [rbp-90h] BYREF
  PROPVARIANT v30; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT ppropvar; // [rsp+A0h] [rbp-60h] BYREF
  IShellItem *v32; // [rsp+B8h] [rbp-48h] BYREF
  CTransferConfirmation *v33; // [rsp+C0h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+C8h] [rbp-38h] BYREF
  CTransferConfirmation *v35; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID pv[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v38[3]; // [rsp+F0h] [rbp-10h] BYREF
  LARGE_INTEGER v39; // [rsp+108h] [rbp+8h]
  LARGE_INTEGER v40; // [rsp+110h] [rbp+10h]
  int v41; // [rsp+118h] [rbp+18h]
  IShellItem *v42; // [rsp+120h] [rbp+20h]
  LARGE_INTEGER v43; // [rsp+138h] [rbp+38h]
  LARGE_INTEGER v44; // [rsp+140h] [rbp+40h]
  int v45; // [rsp+148h] [rbp+48h]

  v8 = (const GUID *)((char *)a2 + 12);
  if ( IsEqualGUID((const GUID *)((char *)a2 + 12), &STCONFIRM_RESOLVE_CONFLICTS)
    || IsEqualGUID(v8, &STCONFIRM_RESOLVE_UPDATEDELETE)
    || IsEqualGUID(v8, &STCONFIRM_RESOLVE_DELETEUPDATE)
    || IsEqualGUID(v8, &STCONFIRM_REPLACE_STREAM)
    || IsEqualGUID(v8, &STCONFIRM_REPLACE_READONLY_STREAM)
    || IsEqualGUID(v8, &STCONFIRM_REPLACE_SYSTEM_STREAM)
    || IsEqualGUID(v8, &STCONFIRM_RENAME_REPLACE_STREAM) )
  {
    v12 = 0;
    v22 = 0;
    v27 = 0;
    v21 = *((_QWORD *)a2 + 10);
    v24 = *((_DWORD *)a2 + 7);
    v25 = *((_DWORD *)a2 + 8);
    v26 = *((_DWORD *)a2 + 9);
    v23 = *((_DWORD *)a2 + 1);
    if ( (*(_BYTE *)a2 & 8) != 0 )
    {
      v12 = 1;
      v22 = 1;
    }
    if ( (*(_BYTE *)a2 & 0x20) != 0 )
    {
      v12 |= 2u;
      v22 = v12;
    }
    if ( (*(_BYTE *)a2 & 0x14) != 0 )
      v22 = v12 | 4;
    memset_0(v38, 0, 0x60uLL);
    psi = 0LL;
    v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IShellItem **))a2 + 5))(
            *((_QWORD *)a2 + 5),
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &psi);
    if ( v11 < 0 )
      goto LABEL_56;
    v32 = 0LL;
    v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IShellItem **))a2 + 6))(
            *((_QWORD *)a2 + 6),
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &v32);
    if ( v11 < 0 )
    {
LABEL_55:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v32);
LABEL_56:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&psi);
      return (unsigned int)v11;
    }
    v38[0] = psi;
    v42 = v32;
    v41 = (IsEqualGUID(v8, &STCONFIRM_RESOLVE_DELETEUPDATE) != 0) + 1;
    v45 = (IsEqualGUID(v8, &STCONFIRM_RESOLVE_UPDATEDELETE) != 0) + 1;
    memset(&ppropvar, 0, sizeof(ppropvar));
    memset(&v30, 0, sizeof(v30));
    memset(&v29, 0, sizeof(v29));
    memset(&pvar, 0, sizeof(pvar));
    if ( SHGetTemporaryPropertyForItem(v13, &PKEY_Sync_ConflictItemFullLocation, &ppropvar) >= 0 )
    {
      hVal = v40;
      if ( ppropvar.vt == 8 )
        hVal = ppropvar.hVal;
      v40 = hVal;
    }
    if ( SHGetTemporaryPropertyForItem(psi, &PKEY_Sync_ConflictItemShortLocation, &v30) >= 0 )
    {
      v15 = v39;
      if ( v30.vt == 8 )
        v15 = v30.hVal;
      v39 = v15;
    }
    if ( SHGetTemporaryPropertyForItem(v32, &PKEY_Sync_ConflictItemFullLocation, &v29) >= 0 )
    {
      v16 = v44;
      if ( v29.vt == 8 )
        v16 = v29.hVal;
      v44 = v16;
    }
    if ( SHGetTemporaryPropertyForItem(v32, &PKEY_Sync_ConflictItemShortLocation, &pvar) >= 0 )
    {
      v18 = v43;
      if ( pvar.vt == 8 )
        v18 = pvar.hVal;
      v43 = v18;
    }
    v36 = 0LL;
    v33 = 0LL;
    v11 = CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::CreateInstance(v17, v38, &v33);
    if ( v11 < 0 )
    {
LABEL_54:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v33);
      PropVariantClear(&pvar);
      PropVariantClear(&v29);
      PropVariantClear(&v30);
      PropVariantClear(&ppropvar);
      goto LABEL_55;
    }
    v35 = 0LL;
    v11 = (*(__int64 (__fastcall **)(CTransferConfirmationProxy *, __int64 *, CTransferConfirmation *, __int64 *, CTransferConfirmation **))(*(_QWORD *)this + 32LL))(
            this,
            &v21,
            v33,
            &v36,
            &v35);
    if ( v11 >= 0 )
    {
      switch ( (_DWORD)v36 )
      {
        case 0x80000000:
          *(_DWORD *)a3 = 4;
          break;
        case 0x80000001:
          *(_DWORD *)a3 = 1;
          break;
        case 0:
          *(_OWORD *)pv = 0LL;
          v11 = (*(__int64 (__fastcall **)(CTransferConfirmation *, _QWORD, LPVOID *))(*(_QWORD *)v35 + 32LL))(
                  v35,
                  0LL,
                  pv);
          if ( v11 >= 0 )
            *(_DWORD *)a3 = LODWORD(pv[1]) != 0;
          v19 = pv[0];
          *(_OWORD *)pv = 0LL;
          CoTaskMemFree(v19);
          if ( v11 < 0 )
            goto LABEL_53;
          break;
      }
      if ( a4 )
        *a4 = HIDWORD(v36);
    }
LABEL_53:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v35);
    goto LABEL_54;
  }
  v33 = 0LL;
  v9 = (CTransferConfirmation *)operator new(0x1B0uLL);
  v35 = v9;
  if ( v9 )
    v10 = CTransferConfirmation::CTransferConfirmation(v9);
  else
    v10 = 0LL;
  v33 = v10;
  if ( v10 )
    v11 = (*(__int64 (__fastcall **)(CTransferConfirmation *, const struct CONFIRMOP *, enum CONFIRMATIONRESPONSE *, int *, char *))(*(_QWORD *)v10 + 8LL))(
            v10,
            a2,
            a3,
            a4,
            (char *)this + 24);
  else
    v11 = -2147024882;
  if ( v10 )
    (**(void (__fastcall ***)(CTransferConfirmation *, __int64))v10)(v10, 1LL);
  return (unsigned int)v11;
}
