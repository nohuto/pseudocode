/*
 * XREFs of ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsAssocHandlerNumberMoreThan(unsigned int a1, struct IEnumAssocHandlers *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0;
  v8 = 0LL;
  do
  {
    if ( ((unsigned int (__fastcall *)(struct IEnumAssocHandlers *, __int64, __int64 *))a2->lpVtbl->Next)(a2, 1LL, &v8) )
    {
      break;
    }
    ++v5;
    v6 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  while ( v5 <= a1 );
  LOBYTE(v4) = v5 > a1;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return v4;
}
