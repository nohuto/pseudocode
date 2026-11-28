/*
 * XREFs of ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C2410
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C1E40 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008C210 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@QEAA@XZ @ 0x1800E54E0 (--1-$unique_any@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@Q.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801487E0 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ??$replace@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAPEAUHKEY__@@AEAV?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@0@@Z @ 0x180159378 (--$replace@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAP.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802BEB90 (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique_for_overwrite@$$BY0A@_W$0A@@utl@@YA?AV?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@0@_K@Z @ 0x1802BF6E8 (--$make_unique_for_overwrite@$$BY0A@_W$0A@@utl@@YA-AV-$unique_ptr@$$BY0A@_WU-$default_delete@$$B.c)
 */

__int64 __fastcall CTpRequestMessage::PopulateOemArguments(CTpRequestMessage *this, CTpArgumentSet **a2)
{
  HKEY *phkResult; // rax
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  bool v6; // cc
  void **unique_for; // rax
  LPWSTR v8; // rbx
  void **v9; // rax
  LPBYTE v10; // rdi
  DWORD i; // esi
  DWORD cbData; // [rsp+60h] [rbp+7h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp+Bh] BYREF
  DWORD Type; // [rsp+68h] [rbp+Fh] BYREF
  HKEY hKey; // [rsp+70h] [rbp+17h] BYREF
  LPBYTE lpData; // [rsp+78h] [rbp+1Fh] BYREF
  LPWSTR lpValueName; // [rsp+80h] [rbp+27h] BYREF
  void *v19[5]; // [rsp+88h] [rbp+2Fh] BYREF
  DWORD cbMaxValueNameLen; // [rsp+C0h] [rbp+67h] BYREF
  int v21; // [rsp+C4h] [rbp+6Bh]
  DWORD cbMaxValueLen; // [rsp+D0h] [rbp+77h] BYREF
  DWORD cValues; // [rsp+D8h] [rbp+7Fh] BYREF

  v21 = HIDWORD(this);
  hKey = 0LL;
  lpValueName = 0LL;
  lpData = 0LL;
  cValues = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  phkResult = tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hKey);
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\TelemetryClient\\OEMInfo", 0, 0x101u, phkResult);
  v5 = v4;
  v6 = v4 <= 0;
  if ( v4
    || (v4 = RegQueryInfoKeyW(
               hKey,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               &cValues,
               &cbMaxValueNameLen,
               &cbMaxValueLen,
               0LL,
               0LL),
        v5 = v4,
        v6 = v4 <= 0,
        v4) )
  {
    if ( !v6 )
      v5 = (unsigned __int16)v4 | 0x80070000;
  }
  else
  {
    if ( cValues )
    {
      unique_for = utl::make_unique_for_overwrite<wchar_t [0],0>(v19, ++cbMaxValueNameLen);
      utl::unique_ptr<wchar_t [0],utl::default_delete<wchar_t [0]>>::operator=((void **)&lpValueName, unique_for);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v19);
      v8 = lpValueName;
      if ( !lpValueName
        || (cbMaxValueLen += (((_BYTE)cbMaxValueLen + 2) & 1) + 2,
            v9 = utl::make_unique_for_overwrite<wchar_t [0],0>(v19, cbMaxValueLen),
            utl::unique_ptr<wchar_t [0],utl::default_delete<wchar_t [0]>>::operator=((void **)&lpData, v9),
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v19),
            (v10 = lpData) == 0LL) )
      {
        v5 = -2147024882;
        goto LABEL_17;
      }
      for ( i = 0; i < cValues; ++i )
      {
        memset_0(v8, 0, 2LL * cbMaxValueNameLen);
        memset_0(v10, 0, cbMaxValueLen);
        cchValueName = cbMaxValueNameLen;
        cbData = cbMaxValueLen;
        if ( !RegEnumValueW(hKey, i, v8, &cchValueName, 0LL, &Type, v10, &cbData)
          && Type == 1
          && (unsigned int)_o__wcsicmp(v8, L"OEMOptionalInfoId") )
        {
          *(_WORD *)&v10[2 * ((unsigned __int64)cbData >> 1) - 2] = 0;
          CTpArgumentSet::SetArgumentString(a2, (const wchar_t *)v8, (const wchar_t *)v10);
        }
      }
    }
    v5 = 0;
  }
LABEL_17:
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpData);
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpValueName);
  tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hKey);
  return v5;
}
