/*
 * XREFs of ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x18008D6C4
 * Callers:
 *     ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x180087514 (--0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18008B85C (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x18008C820 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18008FA68 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800863E8 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800898BC (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180089900 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18008F8E8 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180090400 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180090428 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _QWORD *a4,
        __int64 a5)
{
  unsigned __int16 *v6; // rbx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // ecx
  unsigned __int16 *v11; // rax
  BYTE *lpData; // rcx
  LSTATUS v13; // eax
  int v14; // eax
  int v15; // r8d
  int v16; // ebx
  int v17; // ecx
  int v18; // eax
  DWORD Type; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 cbData; // [rsp+70h] [rbp+20h] BYREF

  cbData = a1;
  v6 = 0LL;
  hKey = 0LL;
  v22[0] = 0LL;
  v8 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(HKEY_LOCAL_MACHINE, a2, (__int64)a3, &hKey);
  LODWORD(a5) = v8;
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    goto LABEL_27;
  }
  LODWORD(cbData) = 0;
  v11 = 0LL;
  for ( lpData = 0LL; ; lpData = (BYTE *)v6 )
  {
    if ( !v11 )
      lpData = 0LL;
    v13 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, (LPDWORD)&cbData);
    LOBYTE(v14) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v13, (signed int *)&a5);
    if ( !v14 )
    {
      v9 = a5;
      goto LABEL_26;
    }
    if ( v6 )
      break;
    if ( !(_DWORD)cbData )
    {
      v9 = -2147418113;
      goto LABEL_26;
    }
    v6 = (unsigned __int16 *)MemoryAlloc((unsigned int)cbData);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(v22);
    v22[0] = v6;
    v11 = v6;
    if ( !v6 )
    {
      v9 = -2147024882;
LABEL_26:
      v10 = v9;
      goto LABEL_27;
    }
  }
  if ( Type != 1 )
  {
    v9 = -2147024883;
    goto LABEL_26;
  }
  a5 = 0LL;
  if ( !(_DWORD)cbData || (cbData & 1) != 0 || v6[((unsigned int)cbData >> 1) - 1] )
  {
    v16 = -2147024883;
    v17 = -2147024883;
  }
  else
  {
    v18 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v6, (__int64)&a5, v15);
    v16 = v18;
    if ( v18 >= 0 )
    {
      *a4 = a5;
      a5 = 0LL;
      goto LABEL_23;
    }
    v17 = v18;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v17);
LABEL_23:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v16);
  SH<unsigned short *,SH_SSTRING>::Reset(&a5);
  v9 = v16;
  if ( v16 >= 0 )
    goto LABEL_28;
  v10 = v16;
LABEL_27:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
LABEL_28:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v22);
  if ( hKey )
    RegCloseKey(hKey);
  return v9;
}
