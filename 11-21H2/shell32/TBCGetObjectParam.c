/*
 * XREFs of TBCGetObjectParam @ 0x1800A8FC8
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800A8D2C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800A8EAC (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     TBCContainsObject @ 0x180276CBC (TBCContainsObject.c)
 * Callees:
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BFE8C (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCGetObjectParam(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int *v4; // rax
  unsigned int *v5; // rbx
  DWORD *v6; // rax
  volatile signed __int32 *Value; // rax
  volatile signed __int32 *v8; // rdi
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = (unsigned int *)Global_WindowsStorage_dwThreadBindCtx();
  v5 = v4;
  if ( *v4 == -1 )
  {
    DelayAllocateTLS_AllocateInternal(v4, L"ThreadBindCtx");
    if ( *v5 == -1 )
      return (unsigned int)-2147418113;
  }
  v6 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
  Value = (volatile signed __int32 *)TlsGetValue(*v6);
  if ( (v8 = Value) == 0LL )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    _InterlockedIncrement(Value + 2);
    v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *, const WCHAR *, __int64 *))(*(_QWORD *)Value + 80LL))(
           Value,
           L"SyncShellExecute",
           &v11);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v11)(
             v11,
             &GUID_00000000_0000_0000_c000_000000000046,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v9;
}
