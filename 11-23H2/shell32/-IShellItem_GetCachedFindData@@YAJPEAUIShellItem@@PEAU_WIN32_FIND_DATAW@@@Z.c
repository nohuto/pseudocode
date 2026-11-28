/*
 * XREFs of ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1805252DC
 * Callers:
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z @ 0x1801CF98C (-IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z @ 0x18035520C (-GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IShellItem_GetCachedFindData(struct IShellItem *a1, struct _WIN32_FIND_DATAW *a2)
{
  struct _WIN32_FIND_DATAW *v4; // rax
  _OWORD *v5; // rcx
  __int64 v6; // rdx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  HRESULT Buffer; // eax
  __int64 v11; // rdx
  _BYTE v13[592]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+270h] [rbp+170h] BYREF
  PROPVARIANT pvar; // [rsp+278h] [rbp+178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  memset_0(v13, 0, sizeof(v13));
  v4 = a2;
  v5 = v13;
  v6 = 4LL;
  do
  {
    *(_OWORD *)&v4->dwFileAttributes = *v5;
    *(_OWORD *)&v4->ftLastAccessTime.dwHighDateTime = v5[1];
    *(_OWORD *)&v4->nFileSizeLow = v5[2];
    *(_OWORD *)&v4->cFileName[2] = v5[3];
    *(_OWORD *)&v4->cFileName[10] = v5[4];
    *(_OWORD *)&v4->cFileName[18] = v5[5];
    *(_OWORD *)&v4->cFileName[26] = v5[6];
    v4 = (struct _WIN32_FIND_DATAW *)((char *)v4 + 128);
    *(_OWORD *)&v4[-1].cAlternateFileName[6] = v5[7];
    v5 += 8;
    --v6;
  }
  while ( v6 );
  *(_OWORD *)&v4->dwFileAttributes = *v5;
  *(_OWORD *)&v4->ftLastAccessTime.dwHighDateTime = v5[1];
  *(_OWORD *)&v4->nFileSizeLow = v5[2];
  *(_OWORD *)&v4->cFileName[2] = v5[3];
  *(_OWORD *)&v4->cFileName[10] = v5[4];
  v14 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v14);
  v9 = v8;
  if ( v8 >= 0 )
  {
    pvar.vt = 0;
    Buffer = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v14 + 104LL))(
               v14,
               &PKEY_FindData,
               &pvar);
    v9 = Buffer;
    if ( Buffer >= 0 )
    {
      if ( !pvar.vt )
      {
        PropVariantClear(&pvar);
        v9 = -2147023728;
        goto LABEL_13;
      }
      Buffer = wil::PropVariant::GetBuffer(&pvar, a2);
      v9 = Buffer;
      if ( Buffer >= 0 )
      {
        PropVariantClear(&pvar);
        v9 = 0;
        goto LABEL_13;
      }
      v11 = 49LL;
    }
    else
    {
      v11 = 47LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
      (const char *)(unsigned int)Buffer);
    PropVariantClear(&pvar);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
      (const char *)(unsigned int)v8);
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return v9;
}
