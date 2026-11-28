/*
 * XREFs of ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x18008B8B8
 * Callers:
 *     ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x180084C24 (--0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x180089460 (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x18008A44C (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18008E31C (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800873CC (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  HKEY v6; // rdi
  BYTE *lpData; // rbx
  LSTATUS v8; // eax
  unsigned int v9; // esi
  HKEY v10; // rcx
  LSTATUS v11; // eax
  unsigned int v12; // ebx
  HANDLE ProcessHeap; // rax
  int v14; // eax
  int v15; // ecx
  HANDLE v16; // rax
  DWORD Type; // [rsp+30h] [rbp-10h] BYREF
  int v19; // [rsp+34h] [rbp-Ch] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  __int64 cbData; // [rsp+60h] [rbp+20h] BYREF

  cbData = a1;
  v6 = 0LL;
  lpData = 0LL;
  hKey = 0LL;
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 1u, &hKey);
  v9 = v8;
  if ( v8 )
  {
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  else
  {
    v6 = hKey;
    hKey = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  if ( (v9 & 0x80000000) != 0 )
  {
LABEL_26:
    v15 = v9;
LABEL_27:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
  }
  else
  {
    LODWORD(cbData) = 0;
    while ( 1 )
    {
      v10 = 0LL;
      if ( v6 )
        v10 = v6;
      v11 = RegQueryValueExW(v10, a3, 0LL, &Type, lpData, (LPDWORD)&cbData);
      v9 = v11;
      if ( v11 )
      {
        if ( v11 > 0 )
          v9 = (unsigned __int16)v11 | 0x80070000;
        goto LABEL_26;
      }
      if ( lpData )
        break;
      if ( !(_DWORD)cbData )
      {
        v9 = -2147418113;
        goto LABEL_26;
      }
      v12 = cbData;
      ProcessHeap = GetProcessHeap();
      lpData = (BYTE *)HeapAlloc(ProcessHeap, 0, v12);
      if ( !lpData )
      {
        v9 = -2147024882;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024882);
LABEL_23:
        lpData = 0LL;
        goto LABEL_28;
      }
    }
    if ( Type != 1 )
    {
      v9 = -2147024883;
      goto LABEL_26;
    }
    v14 = CRegType<unsigned short *>::Create(lpData, cbData, a4, &v19);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = v14;
      goto LABEL_27;
    }
    if ( v19 )
      goto LABEL_23;
  }
LABEL_28:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( lpData )
  {
    v16 = GetProcessHeap();
    HeapFree(v16, 0, lpData);
  }
  if ( v6 )
    RegCloseKey(v6);
  return v9;
}
