/*
 * XREFs of ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18031AA10
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DAD_DragLeave @ 0x1802EF330 (DAD_DragLeave.c)
 *     EnableOKButtonFromID @ 0x1806490FC (EnableOKButtonFromID.c)
 */

__int64 __fastcall CRunDlg::Drop(HWND *this, struct IDataObject *a2, __int64 a3, struct _POINTL a4, unsigned int *a5)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  __int64 (__fastcall **v8)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // rdi
  unsigned int v9; // esi
  int v10; // ebx
  __int64 v11; // rdx
  WCHAR *v12; // rax
  __int64 v13; // r8
  WCHAR *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  char *v17; // r8
  WCHAR v18; // r9
  WCHAR *v19; // rax
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v22; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h]
  STGMEDIUM v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall *v25)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+70h] [rbp-90h] BYREF
  _WORD v26[4]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+8Ch] [rbp-74h]
  int v30; // [rsp+90h] [rbp-70h]
  int (*v31)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+98h] [rbp-68h]
  __int16 v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  int v34; // [rsp+B0h] [rbp-50h]
  int v35; // [rsp+B4h] [rbp-4Ch]
  int v36; // [rsp+B8h] [rbp-48h]
  int (*v37)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+C0h] [rbp-40h]
  __int16 v38; // [rsp+C8h] [rbp-38h]
  __int64 v39; // [rsp+D0h] [rbp-30h]
  int v40; // [rsp+D8h] [rbp-28h]
  int v41; // [rsp+DCh] [rbp-24h]
  int v42; // [rsp+E0h] [rbp-20h]
  int (*v43)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+E8h] [rbp-18h]
  __int16 v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  int v46; // [rsp+100h] [rbp+0h]
  int v47; // [rsp+104h] [rbp+4h]
  int v48; // [rsp+108h] [rbp+8h]
  WCHAR pszStart[264]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR String[520]; // [rsp+320h] [rbp+220h] BYREF

  DAD_DragLeave();
  v25 = _GetHDROPFromData;
  pszStart[0] = 0;
  v27 = 0LL;
  v29 = -1;
  v26[0] = 15;
  v28 = 1;
  v31 = _GetUnicodeText;
  v32 = 13;
  v38 = word_180824622;
  lpVtbl = a2->lpVtbl;
  v30 = 1;
  v33 = 0LL;
  v34 = 1;
  v35 = -1;
  v36 = 1;
  v37 = _GetText;
  v39 = 0LL;
  v40 = 1;
  v41 = -1;
  v42 = 1;
  v43 = _GetText;
  v44 = 1;
  v45 = 0LL;
  v46 = 1;
  v47 = -1;
  v48 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))lpVtbl->EnumFormatEtc)(a2, 1LL, &v21) >= 0 )
  {
LABEL_2:
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v21 + 24LL))(
            v21,
            1LL,
            &v22,
            0LL) )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
      v8 = &v25;
      v9 = 0;
      while ( 1 )
      {
        if ( *((_WORD *)v8 + 4) == v22
          && ((int (__fastcall *)(struct IDataObject *, _WORD *, STGMEDIUM *))a2->lpVtbl->GetData)(
               a2,
               &v26[20 * v9],
               &v24) >= 0 )
        {
          v10 = (*v8)(&v24, pszStart, 260u);
          ReleaseStgMedium(&v24);
          if ( v10 >= 0 )
            break;
        }
        ++v9;
        v8 += 5;
        if ( v9 >= 4 )
          goto LABEL_2;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( pszStart[0] )
  {
    GetDlgItemTextW(this[2], 12298, String, 260);
    if ( String[0] )
    {
      v11 = 520LL;
      v12 = String;
      do
      {
        if ( !*v12 )
          break;
        ++v12;
        --v11;
      }
      while ( v11 );
      v13 = (520 - v11) & -(__int64)(v11 != 0);
      if ( v11 )
      {
        v14 = &String[v13];
        v15 = 520 - v13;
        if ( v13 != 520 )
        {
          v16 = 2147483646LL;
          v17 = (char *)((char *)L" " - (char *)v14);
          do
          {
            if ( !v16 )
              break;
            v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
            if ( !v18 )
              break;
            *v14 = v18;
            --v16;
            ++v14;
            --v15;
          }
          while ( v15 );
        }
        v19 = v14 - 1;
        if ( v15 )
          v19 = v14;
        *v19 = 0;
      }
    }
    if ( StrChrW(pszStart, 0x20u) )
      PathQuoteSpacesW(pszStart);
    StringCchCatW(String, 520LL, (char *)pszStart);
    SetDlgItemTextW(this[2], 12298, String);
    EnableOKButtonFromID(this[2]);
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
    *a5 &= 5u;
  }
  else
  {
    *a5 = 0;
  }
  return 0LL;
}
