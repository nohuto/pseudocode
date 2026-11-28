/*
 * XREFs of ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x18029EB40
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x18029C5D0 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x180296924 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18029ADB4 (-Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?GetAssemblyItems@CSortOrder@@QEAAPEAV?$CList@PEAUSortOrderItem@@@@G@Z @ 0x18029C228 (-GetAssemblyItems@CSortOrder@@QEAAPEAV-$CList@PEAUSortOrderItem@@@@G@Z.c)
 *     ?QuickSort@?$CList@PEAUSortOrderItem@@@@QEAAJP6AHPEAX0@Z@Z @ 0x18029D724 (-QuickSort@-$CList@PEAUSortOrderItem@@@@QEAAJP6AHPEAX0@Z@Z.c)
 *     ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z @ 0x18029DFBC (-RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z.c)
 *     ?SetValue@CInputDllRegKey@@QEAAJPEBG0@Z @ 0x18029E238 (-SetValue@CInputDllRegKey@@QEAAJPEBG0@Z.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::WriteSortOrder(
        struct CInputDllRegKey *this,
        HKEY *a2,
        struct CSortOrder *a3)
{
  struct CSortOrder *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  _QWORD *i; // rbx
  __int64 **v9; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // r14d
  _WORD *AssemblyItems; // rax
  _QWORD *v13; // rdi
  __int64 v14; // r9
  unsigned int v15; // r12d
  _QWORD *v16; // rdi
  int v17; // r14d
  unsigned __int16 *v18; // r9
  DWORD lpData; // [rsp+20h] [rbp-E0h]
  __int64 cbData; // [rsp+28h] [rbp-D8h]
  BYTE Data[8]; // [rsp+40h] [rbp-C0h] BYREF
  void **v22; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h]
  LPOLESTR lpsz; // [rsp+58h] [rbp-A8h] BYREF
  CInputDllRegKey *v25; // [rsp+60h] [rbp-A0h]
  struct CSortOrder *v26; // [rsp+68h] [rbp-98h]
  wchar_t Buffer[12]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t v28[12]; // [rsp+88h] [rbp-78h] BYREF
  wchar_t v29[256]; // [rsp+A0h] [rbp-60h] BYREF

  lpsz = 0LL;
  v25 = this;
  v26 = a3;
  v5 = a3;
  StringFromCLSID(&GUID_TFCAT_TIP_KEYBOARD, &lpsz);
  CInputDllRegKey::RecurseDeleteKey(this, &LocaleName, 0);
  CInputDllRegKey::RecurseDeleteKey((CInputDllRegKey *)a2, &LocaleName, 0);
  CList<SortOrderItem *>::QuickSort((__int64)v5, v6);
  for ( i = (_QWORD *)*((_QWORD *)v5 + 8); i; i = (_QWORD *)*i )
    CList<SortOrderItem *>::QuickSort(i[2] + 8LL, v7);
  v9 = *(__int64 ***)v5;
  v10 = 0;
  while ( v9 )
  {
    v11 = *(unsigned __int16 *)v9[2];
    AssemblyItems = CSortOrder::GetAssemblyItems((__int64)v5, *(_WORD *)v9[2]);
    v13 = AssemblyItems;
    if ( AssemblyItems )
    {
      if ( *((_DWORD *)AssemblyItems + 4) )
      {
        v14 = v10++;
        StringCchPrintfW(Buffer, 9LL, L"%08d", v14);
        v15 = v11;
        StringCchPrintfW(v28, 9LL, L"%08x", v11);
        CInputDllRegKey::SetValue((HKEY *)v25, (const BYTE *)v28, (const WCHAR *)Buffer);
        v16 = (_QWORD *)*v13;
        v17 = 0;
        if ( v16 )
        {
          do
          {
            hKey = 0LL;
            v22 = &CInputDllEnumRegBase::`vftable';
            LODWORD(cbData) = v17++;
            StringCchPrintfW(v29, 256LL, L"0x%08x\\%s\\%08d", v15, lpsz, cbData);
            if ( !(unsigned int)CInputDllRegKey::Create((CInputDllRegKey *)&v22, a2[1], (LPCWSTR)v29, v18, lpData) )
            {
              *(_DWORD *)Data = *(_DWORD *)(v16[2] + 4LL);
              RegSetValueExW(hKey, L"KeyboardLayout", 0, 4u, Data, 4u);
              CInputDllRegKey::SetValue((HKEY *)&v22, (const BYTE *)(v16[2] + 20LL), (const WCHAR *)L"CLSID");
              CInputDllRegKey::SetValue((HKEY *)&v22, (const BYTE *)(v16[2] + 98LL), (const WCHAR *)L"Profile");
            }
            v22 = &CInputDllEnumRegBase::`vftable';
            CInputDllRegKey::Close((CInputDllRegKey *)&v22);
            v16 = (_QWORD *)*v16;
          }
          while ( v16 );
          v5 = v26;
        }
      }
    }
    v9 = (__int64 **)*v9;
  }
}
