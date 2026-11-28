/*
 * XREFs of ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18007F510
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007E520 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     AuxUlibInitialize @ 0x1800C48A0 (AuxUlibInitialize.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800CDBE0 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     AuxUlibIsDLLSynchronizationHeld @ 0x1800DAE40 (AuxUlibIsDLLSynchronizationHeld.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CShellExecute::_ShouldCreateBackgroundThread(CShellExecute *this)
{
  char v2; // bl
  unsigned int *v3; // rax
  unsigned int *v4; // rsi
  DWORD *v5; // rax
  volatile signed __int32 *Value; // rax
  volatile signed __int32 *v7; // rsi
  const WCHAR *v9; // rcx
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v11; // rdi
  __int64 v12; // rax
  int v13; // ebp
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h] BYREF
  BOOL SynchronizationHeld; // [rsp+30h] [rbp-28h] BYREF

  v2 = 1;
  SynchronizationHeld = 0;
  if ( *((_QWORD *)this + 15) || *((_QWORD *)this + 27) )
    return 0;
  v15 = 0LL;
  v3 = (unsigned int *)Global_WindowsStorage_dwThreadBindCtx();
  v4 = v3;
  if ( *v3 != -1 || (DelayAllocateTLS_AllocateInternal(v3, L"ThreadBindCtx"), *v4 != -1) )
  {
    v5 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    Value = (volatile signed __int32 *)TlsGetValue(*v5);
    v7 = Value;
    if ( Value )
    {
      _InterlockedAdd(Value + 2, 1u);
      v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *, const unsigned __int16 *, __int64 *))(*(_QWORD *)Value + 80LL))(
              Value,
              L"SyncShellExecute",
              &v14);
      if ( v13 >= 0 )
      {
        v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
                v14,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v15);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v13 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        return 0;
      }
    }
  }
  if ( (*((_DWORD *)this + 44) & 0x100) != 0 && !*((_DWORD *)this + 46) )
  {
    v9 = &pszStart;
    if ( *((_QWORD *)this + 70) )
      v9 = (const WCHAR *)*((_QWORD *)this + 70);
    ExtensionW = PathFindExtensionW(v9);
    v11 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v11) )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v11[v12] );
      v11 += v12 + 1;
      if ( !*v11 )
        goto LABEL_7;
    }
    return 0;
  }
LABEL_7:
  if ( AuxUlibInitialize() && AuxUlibIsDLLSynchronizationHeld(&SynchronizationHeld) && SynchronizationHeld )
    return 0;
  return v2;
}
