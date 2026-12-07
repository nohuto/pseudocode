/*
 * XREFs of ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z
 * Callers:
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z
 * Callees:
 *     ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPickerController::_InitializePersistenceState(
        CPickerController *this,
        const struct PICKER_CALLER_INFORMATION *a2)
{
  HSTRING v4; // rdi
  __int64 result; // rax
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // rax
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = *(HSTRING *)(*((_QWORD *)this + 32) + 152LL);
  if ( WindowsIsStringEmpty(v4) )
  {
    result = (*(__int64 (__fastcall **)(CPickerController *, unsigned __int16 *, __int64))(*(_QWORD *)this + 224LL))(
               this,
               v8,
               260LL);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
    result = StringCchPrintfW(v8, 260LL, L"App%s", StringRawBuffer);
  }
  if ( (int)result >= 0 )
  {
    v7 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 216LL))(this);
    return CPickerStatePersistence::Initialize((LPVOID *)this + 25, a2, v8, v7);
  }
  return result;
}
