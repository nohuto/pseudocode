/*
 * XREFs of ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x18008D55C
 * Callers:
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x18008BA90 (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x18008C820 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x180093348 (-showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800963B8 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x180096DBC (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18023D7F0 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800863E8 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800898BC (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18008F8E8 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180090428 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _DWORD *a4,
        unsigned int a5)
{
  BYTE *v6; // rbx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // ecx
  BYTE *v11; // rax
  BYTE *lpData; // rcx
  LSTATUS v13; // eax
  int v14; // eax
  int v15; // esi
  DWORD Type; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 cbData; // [rsp+70h] [rbp+20h] BYREF

  cbData = a1;
  v6 = 0LL;
  hKey = 0LL;
  v19[0] = 0LL;
  v8 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(HKEY_LOCAL_MACHINE, a2, (__int64)a3, &hKey);
  a5 = v8;
  v9 = v8;
  if ( v8 >= 0 )
  {
    LODWORD(cbData) = 0;
    v11 = 0LL;
    for ( lpData = 0LL; ; lpData = v6 )
    {
      if ( !v11 )
        lpData = 0LL;
      v13 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, (LPDWORD)&cbData);
      LOBYTE(v14) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v13, (signed int *)&a5);
      if ( !v14 )
      {
        v9 = a5;
        goto LABEL_21;
      }
      if ( v6 )
        break;
      if ( !(_DWORD)cbData )
      {
        v9 = -2147418113;
        goto LABEL_21;
      }
      v6 = (BYTE *)MemoryAlloc((unsigned int)cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(v19);
      v19[0] = v6;
      v11 = v6;
      if ( !v6 )
      {
        v9 = -2147024882;
LABEL_21:
        v10 = v9;
        goto LABEL_22;
      }
    }
    if ( Type != 4 )
    {
      v9 = -2147024883;
      goto LABEL_21;
    }
    v15 = 0;
    if ( (_DWORD)cbData == 4 )
    {
      *a4 = *(_DWORD *)v6;
    }
    else
    {
      v15 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v15);
    v9 = v15;
    if ( v15 < 0 )
    {
      v10 = v15;
      goto LABEL_22;
    }
  }
  else
  {
    v10 = v8;
LABEL_22:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v19);
  if ( hKey )
    RegCloseKey(hKey);
  return v9;
}
