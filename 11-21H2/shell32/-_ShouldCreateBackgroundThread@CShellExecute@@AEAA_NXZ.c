/*
 * XREFs of ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800A8EAC
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800A8754 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     AuxUlibInitialize @ 0x1800813D4 (AuxUlibInitialize.c)
 *     TBCGetObjectParam @ 0x1800A8FC8 (TBCGetObjectParam.c)
 *     AuxUlibIsDLLSynchronizationHeld @ 0x1800E4D68 (AuxUlibIsDLLSynchronizationHeld.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CShellExecute::_ShouldCreateBackgroundThread(CShellExecute *this, __int64 a2)
{
  char v3; // bl
  const WCHAR *v4; // rcx
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v6; // rdi
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  BOOL SynchronizationHeld; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  SynchronizationHeld = 0;
  if ( *((_QWORD *)this + 16) || *((_QWORD *)this + 28) )
    return 0;
  if ( (int)TBCGetObjectParam(this, a2, &v9) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    return 0;
  }
  if ( (*((_DWORD *)this + 46) & 0x100) != 0 && !*((_DWORD *)this + 48) )
  {
    v4 = &pszStart;
    if ( *((_QWORD *)this + 31) )
      v4 = (const WCHAR *)*((_QWORD *)this + 31);
    ExtensionW = PathFindExtensionW(v4);
    v6 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v6) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v6[v7] );
      v6 += v7 + 1;
      if ( !*v6 )
        goto LABEL_13;
    }
    return 0;
  }
LABEL_13:
  if ( AuxUlibInitialize() && AuxUlibIsDLLSynchronizationHeld(&SynchronizationHeld) )
    return !SynchronizationHeld;
  return v3;
}
