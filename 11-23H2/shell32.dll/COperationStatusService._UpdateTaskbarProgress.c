/*
 * XREFs of ?_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall COperationStatusService::_UpdateTaskbarProgress(
        COperationStatusService *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rsi
  HRESULT result; // eax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64, _QWORD); // rbx
  __int64 HWND; // rax
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, __int64, __int64, __int64); // rbx
  __int64 v15; // rax

  v4 = (char *)this + 224;
  if ( *((_QWORD *)this + 28)
    || (result = CoCreateInstance(
                   &CLSID_TaskbarList,
                   0LL,
                   1u,
                   &GUID_ea1afb91_9e28_4b86_90e9_9e9f8a5eefaf,
                   (LPVOID *)this + 28),
        result >= 0) )
  {
    v10 = *(_QWORD *)v4;
    v11 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(**(_QWORD **)v4 + 80LL);
    HWND = DirectUI::NativeHWNDHost::GetHWND((__int64)this);
    result = v11(v10, HWND, a2);
    if ( result >= 0 && (a2 & 0xE) != 0 )
    {
      v13 = *(_QWORD *)v4;
      v14 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(**(_QWORD **)v4 + 72LL);
      v15 = DirectUI::NativeHWNDHost::GetHWND((__int64)this);
      return v14(v13, v15, a3, a4);
    }
  }
  return result;
}
